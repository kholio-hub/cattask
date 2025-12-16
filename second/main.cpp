#include <iostream>
#include <string>

using namespace std;

string shortestString(string arr[],int size)
 {
    if(size == 0) 
        return "";
    string shortest=arr[0];

    for(int i=1;i<size;i++)
    {
        if (arr[i].length()<shortest.length()) 
            shortest=arr[i];
    }

    return shortest;
}

int main() {
    int n;
    cout<<"enter number of words";
    cin >> n;

    string* words=new string[n];

    cout<<"enter words \n";
    for(int i=0;i<n;i++) 
        cin >> words[i];

    string result=shortestString(words, n);

    cout<<"shortest word is : "<<result<<endl;

    return 0;
}