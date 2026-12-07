int main() {
    srand(time(NULL));
    int size = sizeof(mynumbers) / sizeof(mynumbers[0]);
    int arr[size];
    for (int i = 0; i < size; i++) {
        arr[i] = mynumbers[i];
    }
    printf ("original array: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
