#include <stdio.h>
#include <stdlib.h>

void execute(int *tape, char *code);

void execute(int *tape, char *code){
  int *ptr2 = tape;
  char *ptr1 = code;
  char input;

  while(*ptr1!='\0'){
    switch(*ptr1){

      case '>' : ptr2++;
                 break;

      case '<' : ptr2--;
                 break;

      case '+' : (*ptr2)++;
                 break;

      case '-' : (*ptr2)--;
                 break;

      case ',' : scanf(" %c", &input);
                 *ptr2 = (int) input;
                 break;

      case '.' : printf("%c", *ptr2);
                 break;

      case '[' : while (!*ptr2&&*ptr1!=']') {ptr1++;}
                 break;

      case ']' : while (*ptr2&&*ptr1!='[') {ptr1--;}
                 break;

    }
    ptr1++;
  }
  printf("\n");
}

int main(int argc, char *argv[]){
  if (!(argc-1)) {
    printf("Enter file name for execution\n");
    return 0;
  }

  char buffer[1024];

  FILE *brainf_file = fopen(argv[1],"r");
  fread(buffer,sizeof(*buffer),1024,brainf_file);

  int n = 20;
  int *tape = calloc(n,sizeof(int));
  char *code = buffer;

  execute(tape,code);

  free(tape);
  return 0;
}
