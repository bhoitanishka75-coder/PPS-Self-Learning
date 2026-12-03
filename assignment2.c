#include <stdio.h>
int main  ()
{
    //Declare variable to store user input
    int rollNo;
    char name[50];
    //---STEP 1: WRETE DATA TO FILE---
    //open a file name "stduent.txt" in write mode ("w")
    FILE*file=fopen("student.txt","w");
    //check if the file opened successfully
    if(file==NULL)
    {
        printf("Error openting file for writing!\n");
        return 1;
    }
    //Get input from the user
    printf("Enter Roll Number:");
    scanf("%d", &rollNo);
    printf("Enter Name:");
    scanf("%s", name);
    // Write the data into student.txt using fprintf
    fprintf(file, "Roll Number:%d\nName:%s\n",rollNo, name);
    //Always close the file after writing to save changes
    fclose(file);
    printf("Data successfully written to'stdunt.txt'!\n\n");
    //---STEP 2: READ DATA BACK FROM THE FILE---
    //Reopen the same file in read mode ("r")
    file=fopen("student.txt","r");
    if(file==NULL)
    {
        printf("Error opening file for reading!\n");
        return 1;
    }
    //Read the contents back and display them on the terminal
    printf("---Reading from stduent.txt---\n");
    char buffer[100];
    while (fgets(buffer,sizeof(buffer),file)!=NULL)
        {
        printf("%s",buffer);
        }
    //close the file again
    fclose(file);
    return 0;
}