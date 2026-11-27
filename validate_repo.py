#!/usr/bin/env python3
"""Simple repository validation for programming-fundamentals-level-1.

Checks structure, solution presence, the function progression rules,
Python syntax, and compilation of every C and C++ solution.
"""

import os
import py_compile
import re
import subprocess
import sys
import tempfile

ROOT = os.path.dirname(os.path.abspath(__file__))
PROBLEMS = os.path.join(ROOT, "problems")
REQUIRED_HEADINGS = [
    "## Problem Statement",
    "## Requirements",
    "## Example Execution",
    "## Additional Examples",
    "## Constraints",
    "## Concepts Practiced",
    "## Optional Challenge",
]
LANGUAGES = {"python": "solution.py", "c": "solution.c", "cpp": "solution.cpp"}
FUNC_DEF = re.compile(
    r"^\s*(?:(?:[A-Za-z_]\w*::)*[A-Za-z_]\w*(?:<[^>]*>)?"
    r"(?:\s+[\*&])?\s+)+([A-Za-z_]\w*)\s*\([^;{}]*\)\s*\{",
    re.MULTILINE,
)
CONTROL_KEYWORDS = {
    "if", "for", "while", "switch", "return", "sizeof", "catch", "else",
}

errors = []
warnings = []
counts = {"python": 0, "c": 0, "cpp": 0}


def fail(message):
    errors.append(message)


def warn(message):
    warnings.append(message)


def read(path):
    with open(path, encoding="utf-8") as handle:
        return handle.read()


def has_python_function(text):
    return any(
        re.match(r"^\s*def\s+\w+\s*\(", line)
        for line in text.splitlines()
        if not line.lstrip().startswith("#")
    )


def c_functions(text):
    return [
        name
        for name in FUNC_DEF.findall(text)
        if name not in CONTROL_KEYWORDS
    ]


def check_structure():
    for number in range(1, 61):
        name = "problem-%02d" % number
        folder = os.path.join(PROBLEMS, name)
        statement = os.path.join(folder, "problem.md")
        if not os.path.isdir(folder):
            fail("Missing folder: problems/%s" % name)
            continue
        if not os.path.isfile(statement):
            fail("Missing problems/%s/problem.md" % name)
        else:
            text = read(statement)
            found = re.findall(r"^## .+$", text, re.MULTILINE)
            if found != REQUIRED_HEADINGS:
                fail("Bad headings in problems/%s/problem.md" % name)
            if not re.search(r"^# Problem %02d — " % number, text, re.MULTILINE):
                fail("Bad title in problems/%s/problem.md" % name)

        solutions = os.path.join(folder, "solutions")
        variants = []
        if 11 <= number <= 20:
            variants = [
                os.path.join(solutions, "no-functions"),
                os.path.join(solutions, "with-functions"),
            ]
        else:
            variants = [solutions]

        for variant in variants:
            for language, filename in LANGUAGES.items():
                path = os.path.join(variant, language, filename)
                if not os.path.isfile(path):
                    fail("Missing %s" % os.path.relpath(path, ROOT))
                    continue
                counts[language] += 1
                text = read(path)
                functions = (
                    has_python_function(text)
                    if language == "python"
                    else [n for n in c_functions(text) if n != "main"]
                )
                if number <= 10 or (11 <= number <= 20 and "no-functions" in variant):
                    if functions:
                        fail("User-defined function in %s" % os.path.relpath(path, ROOT))
                elif not functions:
                    fail("No meaningful function in %s" % os.path.relpath(path, ROOT))


def compile_all():
    compilers = {
        "c": ["gcc", "-std=c11", "-Wall", "-Wextra", "-pedantic"],
        "cpp": ["g++", "-std=c++17", "-Wall", "-Wextra", "-pedantic"],
    }
    with tempfile.TemporaryDirectory() as tmp:
        for number in range(1, 61):
            solutions = os.path.join(PROBLEMS, "problem-%02d" % number, "solutions")
            variants = []
            if 11 <= number <= 20:
                variants = [
                    os.path.join(solutions, "no-functions"),
                    os.path.join(solutions, "with-functions"),
                ]
            else:
                variants = [solutions]
            for variant in variants:
                for language, compiler in compilers.items():
                    path = os.path.join(variant, language, LANGUAGES[language])
                    if not os.path.isfile(path):
                        continue
                    output = os.path.join(
                        tmp, "%02d_%s_%s" % (number, os.path.basename(variant), language)
                    )
                    result = subprocess.run(
                        compiler + [path, "-o", output],
                        capture_output=True,
                        text=True,
                    )
                    if result.returncode != 0:
                        fail("Compile failed: %s\n%s" % (os.path.relpath(path, ROOT), result.stderr.strip()))
                    elif result.stderr.strip():
                        warn("Compiler warning in %s:\n%s" % (os.path.relpath(path, ROOT), result.stderr.strip()))


def check_python():
    with tempfile.TemporaryDirectory() as tmp:
        for number in range(1, 61):
            solutions = os.path.join(PROBLEMS, "problem-%02d" % number, "solutions")
            variants = []
            if 11 <= number <= 20:
                variants = [
                    os.path.join(solutions, "no-functions"),
                    os.path.join(solutions, "with-functions"),
                ]
            else:
                variants = [solutions]
            for variant in variants:
                path = os.path.join(variant, "python", "solution.py")
                if not os.path.isfile(path):
                    continue
                cfile = os.path.join(
                    tmp, "%02d_%s.pyc" % (number, os.path.basename(variant))
                )
                try:
                    py_compile.compile(path, cfile=cfile, doraise=True)
                except py_compile.PyCompileError as exc:
                    fail("Python syntax error in %s: %s" % (os.path.relpath(path, ROOT), exc))


def main():
    check_structure()
    check_python()
    compile_all()
    print("Solution files: python=%d c=%d cpp=%d (total %d)" % (
        counts["python"], counts["c"], counts["cpp"], sum(counts.values())
    ))
    print("Errors: %d" % len(errors))
    for error in errors:
        print("  ERROR: %s" % error)
    print("Warnings: %d" % len(warnings))
    for warning in warnings:
        print("  WARN: %s" % warning)
    return 1 if errors else 0


if __name__ == "__main__":
    sys.exit(main())
