import sys

tape = [0] * 30000
bfFile = sys.argv[1]

with open(bfFile, 'r') as file:
    program = file.read()

tapePointer = 0
pc = 0

while pc < len(program):
    currentCount = program[pc]
    if currentCount == '>':
        tapePointer += 1
    elif currentCount == '<':
        tapePointer -= 1
    elif currentCount == '+':
        tape[tapePointer] = (tape[tapePointer] + 1) % 256
    elif currentCount == '-':
        tape[tapePointer] = (tape[tapePointer] - 1) % 256
    elif currentCount == '.':
        print(chr(tape[tapePointer]), end='')
    elif currentCount == ',':
        tape[tapePointer] = ord(input()[0])
    elif currentCount == '[': 
        if tape[tapePointer] == 0:
            depth = 1
            while depth > 0:
                pc += 1
                if program[pc] == '[':
                    depth += 1
                if program[pc] == ']':
                    depth -= 1
    elif currentCount == ']': 
       if tape[tapePointer] != 0:
            depth = 1
            while depth > 0:
                pc -=1
                if program[pc] == ']':
                    depth += 1
                if program[pc] == '[':
                    depth -= 1
    elif currentCount not in ' \t\n\r':
        print("ERR: Invalid Character found: ", currentCount)
    pc += 1