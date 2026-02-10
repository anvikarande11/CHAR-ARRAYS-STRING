#include <iostream>
using namespace std;


int getlength(char name[]){
   int count=0;
 for(int i=0;name[i]!='\0';i++){
        count++;
 }
 return count;
}
int main()
{
    char name[7];   // 6 chars + '\0'
        cout << "Enter character:";
        cin >>name;


    //name[6] = '\0';   // null terminator

    cout << "Your name is: ";
        cout << name;

    cout <<"Length : "<< getlength(name)<< endl;
    return 0;
}
