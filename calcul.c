 #include <stdio.h>
 int main ()
 {
    int a,n,p,i;
    printf("Entrer un nombre: ");
    scanf("%d",&a);
    printf("Entrer un autre nombre: ");
    scanf("%d",&n);

    p=1;
    i=1;
    while(i<n)
    {
        p=p*a;
        i=i+1;
    }
    printf("Le resultat est: %d\n",p);
 }