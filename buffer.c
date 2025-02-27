#include<stdio.h>

int main() {

char sample[]="example_input"; //variable name with 14 bytes include '\0'

char s_name[10];     //user input varuable S_name with 10 bytes include '\0'

printf("Enter your name:");

scanf("%s",s_name); //leads to overflow , not limit the user input like "%10s"

printf("sample            : %s\n",sample);
printf("Address of sample : %p\n\n",sample); //address of the variable sample
printf("s_name            : %s\n",s_name);
printf("Address of s_name : %p\n\n",s_name); //address of the variable s_name

printf("Size of sample include '\\0' : %ld \n",sizeof(sample)-1); //size of variable sample
printf("Size of s_name include '\\0' : %ld \n",sizeof(s_name)-1); //size of variable s_name

}