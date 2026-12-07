    //bubbleSort
    struct rusage usage;
    getrusage(RUSAGE_SELF, &usage);
    long start_time = usage.ru_utime.tv_sec * 1000000 + usage.ru_utime.tv_usec;
    bubbleSort(arr, size);
    getrusage(RUSAGE_SELF, &usage);
    long end_time = usage.ru_utime.tv_sec * 1000000 + usage.ru_utime.tv_usec;
    printf("Bubble Sort: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("Execution time: %ld microseconds\n", end_time - start_time);
    printf("memory usage: %ld kilobytes\n", usage.ru_maxrss);
