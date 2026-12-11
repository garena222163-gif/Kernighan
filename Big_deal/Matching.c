#include <stdio.h>
#include "my_functions.h"
#include "parentheses.h"
#include "quotes.h"
#define MAX 1000

char M1[MAX];

int main()
{
int K = 0;
    fcopy(M1,MAX); // Копіювання файлу у вказаний масив
    K = K + matching_parentheses(MAX,'(', ')'); // Перевірка на відповідність круглих дужок
    K = K + matching_parentheses(MAX,'{', '}'); // Перевірка на відповідність фігурних дужок
    K = K + matching_parentheses(MAX,'[', ']'); // Перевірка на відповідність квадратних дужок
    K = K + mathing_quotes(MAX, '\''); // Перевірка на відповідність одинарних лапок
    K = K + mathing_quotes(MAX, '\"'); // Перевірка на відповідність подвійних лапок
    if(K == 0)
    {
        printf("Невідповідностей не виявлено\n");
    }
    return 0;
}
