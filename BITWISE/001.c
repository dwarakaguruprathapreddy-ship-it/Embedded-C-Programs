// BITWISE LEFT SHIFT OPERATOR
// assignment bitwise.
// #include<stdio.h>
//  int main()
//  {
//     int num,count = 0;
//      printf("Enter a num: ");
//     scanf("%d",&num);

//     int i;
//     for(i = 0 ; i < 32 ; i++)
//     {
//         if(num & 1 << i)
//         {
//             count++;
//         }
//     }
//     printf("Number of set bits=%d\n",count);

//     int mask = 1;
//     if(count & mask)
//     {
//         printf("Bit parity is even\n");
//     }
//     else
//     {
//         printf("Bit parity is Odd\n");
//     }
//     return 0;
// }



// #include<stdio.h>
// int main()
// {
//     int num;
//     printf("Enter the num: ");
//     scanf("%d",&num);

//     int mask = ~1;
//     printf("After clearing the last bit of the no from lsb - %d\n",num&mask);
//     return 0;
// }



// BITWISE RIGHT SHIFT OPERATOR
// #include<stdio.h>
// int main()
// {
//     int x = -95;
//     printf("%#X",x>>2);
//     return 0;
// }

// #include<stdio.h>
// int main()
// {
//     int num,count = 0;
//     printf("Enter a num: ");
//     scanf("%d",&num);

//     int i;
//     for(i = 31 ; i >= 0 ; i--)
//     {
//         if(num >> i & 1)
//         {
//             printf("1");
//         }
//         else
//         {
//             printf("0");
//         }
//     }
//     printf("\n");
// }

// #include<stdio.h>
// int main()
// {
//     int count = 0;
//     unsigned char ch = 0xff;  if we use the int then 00000000 00000000 00000000 11111111
//     for( ; ch!= 0; ch >>= 1)
//     {
//         if(ch & 1)
//         {
//             count++;
//         }
//     }
//     printf("%d\n",count);
//     return 0;       
// }


// WAP PROGRAM TO SET THE LSB of a NUMBER;
// #include<stdio.h>
// int main()
// {
//     int num;
//     printf("Enter the num: ");
//     scanf("%d",&num);

//     int mask = 1;
//     printf("Afte Setting the last bit of the no from lsb ----> %d\n",num|mask);
//     return 0;
// }



// ///   WAP PROGRAM TO SET THE NTH BIT OF A NUMBER FROM LSB;
// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("Enter the num: ");
//     scanf("%d",&num);

//     printf("Enter the n: ");
//     scanf("%d",&n);


//     int mask = 1 << (n-1);  // we can use int mask = 1 << n --------> it starts from 0 index;
//     printf("Afte Setting the last bit of the no from lsb ----> %d\n", num|mask);
//     return 0;
// }



// WAP to set the last n bits of a number
// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("ENter the num: ");
//     scanf("%x",&num);


//     printf("Enter the n:");
//     scanf("%d",&n);
    
//     int mask = ((1<<n)-1);

//     printf("clear the nth bit of a number from lsb---->%#X\n",num|mask);
// }




// 22-07-26
// WAP to clear the nth bit of a number from lsb;
// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("Enter the num: ");
//     scanf("%d",&num);

//     printf("Enter the n:");
//     scanf("%d",&n);
    
//     int mask = ~(1<<n);

//     printf("clear the nth bit of a number from lsb---->%d\n",num&mask);
// }

// WAP to clear the last n bits of a no .from LSB;

// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("ENter the num: ");
//     scanf("%d",&num);


//     printf("Enter the n:");
//     scanf("%d",&n);
    
//     int mask = ~((1<<n)-1);

//     printf("clear the nth bit of a number from lsb---->%d\n",num&mask);
// }
// WAP to toggle the last bit of no from LSB;
// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("ENter the num: ");
//     scanf("%d",&num);
    
//     int mask = 1;

//     printf("clear the nth bit of a number from lsb---->%d\n",num^mask);
//     return 0;
// }

// WAP to toggle the nth bit from LSB;
// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("ENter the num: ");
//     scanf("%d",&num);
    
//     printf("Enter the n: ");
//     scanf("%d",&n);


//     int mask = 1<<n;

//     printf("clear the nth bit of a number from lsb---->%d\n",num^mask);
//     return 0;
// }

// WAP to toggle the last n bits of a no. from lsb
// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("ENter the num: ");
//     scanf("%d",&num);
    
//     printf("Enter the n: ");
//     scanf("%d",&n);


//     int mask = 1<<n;

//     printf("clear the nth bit of a number from lsb---->%d\n",num^mask);
//     return 0;
// }
// WAP to get the LSB of a no.
// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("ENter the num: ");
//     scanf("%d",&num);
    
//     int mask = 1;

//     printf("get the last bit of a number from lsb---->%d\n",num&mask);
//     return 0;
// }

// WAP to get the n bits of a no. from LSB
// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("ENter the num: ");
//     scanf("%d",&num);
    
//     printf("Enter the n: ");
//     scanf("%d",&n);


//     int mask = (1<<n)-1;

//     printf("get the n bits of a number from lsb---->%d\n",num&mask);
//     return 0;
// }

// WAP to get the nTh bit from LSB.

// #include<stdio.h>
// int main()
// {
//     int num,n;
//     printf("Enter the num: ");
//     scanf("%d",&num);

//     printf("Enter the n: ");
//     scanf("%d",&n);
//     int mask = (num >> n) & 1;
//     printf("After getting the nth bit %d\n",mask); 
//     return 0;
// }

// assignment 2:
// #include<stdio.h>
// int main()
// {
//     int num,n,m;
//     printf("Enter the num: ");
//     scanf("%d",&num);

//     printf("Enter the n: ");
//     scanf("%d",&n);

//     printf("Enter the M: ");
//     scanf("%d",&m);

//     if(num & (1<<n)) 
//     {
//         num = num & ~(1<<m);
//     }
//     printf("updated number : %d\n",num);
//     return 0;

// }

