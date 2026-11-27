def read_line(prompt):
    try:
        return input(prompt)
    except EOFError:
        return None


def contains_uppercase(text):
    for char in text:
        if "A" <= char <= "Z":
            return True
    return False


def contains_lowercase(text):
    for char in text:
        if "a" <= char <= "z":
            return True
    return False


def contains_digit(text):
    for char in text:
        if "0" <= char <= "9":
            return True
    return False


def validate_password(password):
    broken_rules = []
    if len(password) < 8:
        broken_rules.append("Password must be at least 8 characters long.")
    if not contains_uppercase(password):
        broken_rules.append("Password must contain an uppercase letter.")
    if not contains_lowercase(password):
        broken_rules.append("Password must contain a lowercase letter.")
    if not contains_digit(password):
        broken_rules.append("Password must contain a digit.")
    if broken_rules:
        for message in broken_rules:
            print(message)
    else:
        print("Valid password.")


def main():
    password = read_line("Enter password: ")
    if password is None:
        return
    validate_password(password)


if __name__ == "__main__":
    main()
