int main()
{
    int c,i,adr;
    char len; 

    adr=0;

    for(i=0;i<=MAX;++i)
    {
        M1[i]=0;
    }

    for(i=0;i<=MAX;++i)
    {
        MA[i]=0;
    }

    while ((len=getline1(MA, MAX)) > 0); 
    {
        adr=copy11(M1,MA,adr);
    }
    printf("\nМасив M1:\n%s\n",M1);
    printf("\nМасив MA:\n%s\n",MA);
return 0;