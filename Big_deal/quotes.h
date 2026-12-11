int mathing_quotes(int Max_size, char char1);

int mathing_quotes(int Max_size, char char1)
{
int i = 0;
int q_open = 0; // Вказує що лапки відкрито
extern char M1[];
while(i < (Max_size -1) && M1[i] != '\0')
{
    if(M1[i] == char1 && q_open == 0)
    {
        q_open = 1;
    }
    else if(M1[i] == char1 && q_open == 1)
    {
        q_open = 0;
    }
    i++;
}
if(q_open == 1)
{
    printf("Error. %c not closed\n", char1);
    return 1;
}
return 0;
}