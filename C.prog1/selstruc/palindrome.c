#include <stdio.h>
int main () {

  int size = 100;
  char word[size];
  int length = 0;

    printf ("Enter a Word: ");
    scanf ("%s", &word);

  while (word[length] != '\0') {
    length++;
  }

    printf ("Reverse: ");
      for (int i=length - 1; i>=0; i--) {
        printf ("%c", word[i]);
      }

  int last = length - 1;
  int palindrome = 1;

  for (int i=0; i<last; i++) {
    if(word[i] != word[last]) {
      palindrome = 0;
      break;
    }
    last--;
  }

  if (palindrome == 1) {
    printf ("\nPalindrome");
  }
  else {
    printf ("\nNot a Palindrome");
  }



  return 0;
}