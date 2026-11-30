// #include <stdio.h>
// #include <stdarg.h>

// int sum(int, ...);
// double dsum(int, ...);

// int main()
// {
//     printf("The sum is %d\n", sum(4, 10, 20, 30, 40));

//     printf("The sum is %d\n", sum(5, 1, 2, 3, 4, 5));

//     printf("Double sum is %f\n", dsum(5, 15.0, 45.0, 55.0, 10.0, 99.0));

//     return 0;
// }

// int sum(int count, ...)
// {
//     int add = 0;
//     va_list ap;

//     va_start(ap, count);

//     for (int i = 0; i < count; i++)
//     {
//         add = add + va_arg(ap, int);
//     }

//     va_end(ap);

//     return add;
// }

// double dsum(int count, ...)
// {
//     double add = 0.0;
//     va_list ap;

//     va_start(ap, count);

//     for (int i = 0; i < count; i++)
//     {
//         add = add + va_arg(ap, double);
//     }

//     va_end(ap);

//     return add;
// }