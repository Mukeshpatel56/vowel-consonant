
/* wap to check vowel or consonant */
# include <stdio.h>
int main(){
    char ch;
    printf("Enter a vowel:-");
    scanf("%c",&ch);
    if(ch == 'a' ||ch == 'e'|| ch == 'i'||ch == 'o'||ch == 'u'
        ||ch == 'A' ||ch == 'E'|| ch == 'I'||ch == 'O'||ch == 'U'){
            printf("charector is vowel");
        }
        else
        {
            printf("consonant");
        }
    return 0;

}
/* wap to check vowel or consonant switch statement*/ 

# include<stdio.h>
int main(){
    char ch;
    printf("Enter a charector:-");
    scanf("%c",&ch);
    switch(ch){
        case'a':
        case'e':
        case'i':
        case'o':
        case'u':
        case'A':
        case'E':
        case'I':
        case'O':
        case'U':
    
    printf("vowel");
    break;
    default:
    printf("consonant");
    }
    return 0;
}





















