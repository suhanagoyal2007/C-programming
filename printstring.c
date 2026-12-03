#include <stdio.h>
int main()
{
    char sentence[20];
    printf("enter your name");
    // first method
  //  scanf("%[^\n]" , &sentence);
  // second method
  fgets(sentence, sizeof(sentence) ,stdin);
printf("my name is %s" ,sentence);
}