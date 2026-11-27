QUESTIONS = [
    ("Question 1: What is 7 + 5?", ["A. 10", "B. 11", "C. 12", "D. 13"]),
    ("Question 2: How many days are in a week?", ["A. 5", "B. 6", "C. 7", "D. 8"]),
    ("Question 3: What is the capital of France?",
     ["A. Berlin", "B. Madrid", "C. London", "D. Paris"]),
]
CORRECT_ANSWERS = ["C", "C", "D"]


def read_line(prompt):
    try:
        return input(prompt)
    except EOFError:
        return None


def print_question(index):
    question, options = QUESTIONS[index]
    print(question)
    for option in options:
        print(option)


def read_answer():
    while True:
        line = read_line("Enter answer (A/B/C/D): ")
        if line is None:
            return None
        answer = line.strip()
        if answer in ("A", "B", "C", "D"):
            return answer
        print("Invalid answer.")


def run_quiz():
    score = 0
    for index in range(3):
        print_question(index)
        answer = read_answer()
        if answer is None:
            return
        if answer == CORRECT_ANSWERS[index]:
            print("Correct!")
            score += 1
        else:
            print("Wrong!")
    print("Score: {}/3".format(score))


if __name__ == "__main__":
    run_quiz()
