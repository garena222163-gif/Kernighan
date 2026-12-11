/* binsearch: знаходить x серед v[0] <= v[1] <= ... <= v[n-1] */
int binsearch(int x, int v[], int n)
{
    int low = 0;
    int high = n - 1;
    int mid;

    while (low <= high) {
        mid = (low + high) / 2;
        if (x < v[mid])
            high = mid - 1;
        else
            low = mid + 1;
    }

    /* після циклу high — останній можливий індекс, де може бути x */
    if (high >= 0 && v[high] == x)
        return high;

    return -1; /* збігу немає */
}
