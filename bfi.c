#include <stdio.h>
#include <string.h>

char tape[30000] = {0};
char program[30000];
int
main(int argc, char *argv[]) {

FILE *fptr;
if (argc == 2){
fptr = fopen(argv[1], "r");
char fileContent[100];
if(fptr != NULL) {



  while(fgets(fileContent, 100, fptr)) {
     strcat(program,fileContent);
    }
  }else{
    printf("%s Does not exist, please provide a valid filename", argv[1]);
    return -1;}
fclose(fptr);
  
}else{
    printf("Please run ./bfi <filename.bf> \n %d Arguments were provided - 2 are needed", argc);
    return -1;
}
int tapePointer = 0;
int pc = 0;
while (program[pc] != '\0'){
    switch(program[pc])
    {
        case '>':
           tapePointer++;
           break;
        case '<':
            tapePointer--;
            break;
        case '+':
            tape[tapePointer]++;
            break;
        case '-':
            tape[tapePointer]--;
            break;
        case '.':
            putchar(tape[tapePointer]);
            break;
        case ',':
            tape[tapePointer] = getchar();
            break;
        case '[':
            if (tape[tapePointer] == 0){
                while(program[pc] != ']'){
                    if (program[pc] == '\0'){
                        return -1;
                    }
                    pc++;
                }
                break;
            }
        case ']':
        if (tape[tapePointer] != 0){
           while(program[pc] != '['){
                    pc--; 
        }
        break;
    }
    }
    pc++;
}



return 0;


}