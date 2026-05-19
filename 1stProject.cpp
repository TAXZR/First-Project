#include <iostream>
#include <string>
using namespace std;

// Function to print all elements of an integer array separated by a pipe character
void PrintArray(int arr[] , int size)
{
    for (int i = 0; i < size; i++)
    {
        cout<<arr[i]<<" | ";
    }
    cout<<endl;
}

// Function to calculate and return the sum of all elements in an integer array
int TotalArray(int arr[] , int size)
{
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
    }
    cout<<"This is the total of your array = ";
    return sum;    
}

// Function to find and return the minimum value in an integer array
int MinArray(int arr[] , int size)
{
    int Min = arr[0];
    for (int i = 0; i < size; i++)
    {
        if (arr[i] < Min)
        {
            Min = arr[i];
        }
        
    }
    cout<<"This is the smallest number in your array :";
    return Min;
}

// Function to search for a specific target value and return its index, or -1 if not found
int FindValue(int arr[] , int size , int target)
{
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
        
    }
    return -1;
}

// Function to count and return how many times a target character appears in a character array
int Occurrence(char arr[] , int size , int target)
{
    int count = 0;
    for (int i = 0; i < size; i++)
    {
        if (arr[i] == target)
        {
            count++;
        }
        
    }
    return count;
}

// Function to sort an integer array in ascending order using the Bubble Sort algorithm
void BubbleSort(int arr[] , int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - 1; j++)
        {
            if (arr[j] > arr[j + 1])
            {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
            
        }
        
    }
    
}

// Function to return the total number of characters in a string
int CountLetters(string word)
{
    return word.length();
}

// Function to count and return the total number of vowels (both lowercase and uppercase) in a string
int CountVowles(string word)
{
    int TotalCounter =0;
    for (int i = 0; i < word.length(); i++)
    {    
    if (word[i] =='a' || word[i] =='e' || word[i] =='i' || word[i] =='o' || word[i] =='u' || word[i] =='A' || word[i] =='E' || word[i] =='I' || word[i] =='O' || word[i] =='U')
    {
        TotalCounter++;
    }
    }
    return TotalCounter;
}




int main()
{
    // --- Section 1: Integer Array Operations ---
    cout<<"Enter the size of your array :";
    int s;
    cin>>s;
    int T[s];
    cout<<endl;
    cout<<"And now enter the numbers in the array :";
    for (int i = 0; i < s; i++)
    {
        cin>>T[i];
    }
    
    // Print, sum, and find the minimum value of the first array
    PrintArray(T , s);
    cout<<TotalArray(T , s)<<endl;
    cout<<MinArray(T , s)<<endl;
    
    // Search for a specific number in the first array
    cout<<"Now choose a number to check if its in your array :";
    int ds;cin>>ds;
    cout<<FindValue(T , s , ds)<<endl;
    
    // Sort the first array using Bubble Sort and print the sorted result
    BubbleSort(T , s);
    PrintArray(T , s);

    // --- Section 2: Character Array Operations ---
    cout<<"Enter the size of your 2nd array :";
    int si;
    cin>>si;
    char F[si];
    cout<<endl;
    cout<<"And now enter the letters in the array :";
    for (int j = 0; j < si; j++)
    {
        cin>>F[j];
    }
    
    // Count the occurrences of a specific character in the character array
    char K;
    cout<<"Enter the letter you wanna see how many times it occurs :"<<endl;
    cin.ignore();
    cin>>K;
    cout<<"So the letter "<<"\""<<K<<"\""<<" Has occured "<<Occurrence(F , si , K)<<" Times."<<endl;
    
    // --- Section 3: String Operations ---
    // Read a name string and count its total length
    string fah;
    cout<<"Enter your name and this will count how many letters :";
    cin>>fah;
    cout<<CountLetters(fah);

    // Read another name string and count the number of vowels in it
    string name;
    cout<<"Enter your name :"<<endl;
    cin>>name;
    cout<<"There is "<<CountVowles(name)<<" Vowles.";
    
}