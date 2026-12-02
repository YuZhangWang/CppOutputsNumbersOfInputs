/*
 * @author: YuZhangWang
 * @date: 2022-06-18 11:27:20
 * @link: https://yuzhang.wang/
 */

#include <stdio.h>

void Input(int* P, int N);

void Output(int* P, int N);

void Process(int* P, int N);

int main()
{
    int A[10];
    int* P = A;
    printf("Please put 10 numbers:");
    Input(P, 10);
    Process(P, 10);
    Output(P, 10);
    return 0;
}

void Input(int* P, int N)
{
    int I;
    for (I = 0; I < N; I++, P++)
    {
        scanf("%d", P);
    }
}

void Output(int* P, int N)
{
    int I;
    for (I = 0; I < N; I++, P++)
    {
        printf("%d ", *P);
    }
    printf("\n");
}

void Process(int* P, int N)
{
    int Min = *P, ResourceMaximum = *P;
    int* Q = P;
    int M = 0, K = 0;
    int Temp, I;
    for (I = 0; I < N; I++, P++)
    {
        if (*P < Min)
        {
            Min = *P;
            M = I;
        }

        if (*P > ResourceMaximum)
        {
            ResourceMaximum = *P;
            K = I;
        }
    }

    if (M == 9 && K == 0)
    {
        Temp = *(Q + 9);
        *(Q + 9) = *Q;
        *Q = Temp;
    }

    else if (M == 0)
    {
        Temp = *Q;
        *Q = *(Q + M);
        *(Q + M) = Temp;

        Temp = *(Q + 9);
        *(Q + 9) = *(Q + K);
        *(Q + K) = Temp;
    }

    else if (K == 0)
    {
        Temp = *(Q + 9);
        *(Q + 9) = *(Q + K);
        *(Q + K) = Temp;

        Temp = *Q;
        *Q = *(Q + M);
        *(Q + M) = Temp;
    }

    else
    {
        Temp = *Q;
        *Q = *(Q + M);
        *(Q + M) = Temp;

        Temp = *(Q + 9);
        *(Q + 9) = *(Q + K);
        *(Q + K) = Temp;
    }
}