int getline1(char M[], int lim)
{
    int c,i;
    for(i=0;i<lim-1 && (c=getchar())!=EOF && c!='\n';++i)
    {
        M[i]=c;
    }
    M[i]='\0';
        return i;
}