void resetArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        arr[i] = mynumbers[i];
    }
}
void printArray(int arr[], int n){
for (int i = 0; i < n; i++){
printf("%d",arr[i]);
}
printf("\n");
}
int main(){
    srand(time(NULL));
int size = sizeof(mynumbers)
/
sizeof)mynumbers[0]);
int arr[size];
for (int i = 0; i < size; i++){
arr[i] = mynumbers[i];

printf("Original array;");
printArray(arr,size);
//bubbleSort
resetArray(arr,size);
stuct rusage usage;
getrusage(RUSAGE_SELF,&usage);
long start_time = usage.ru_utime.tv_sec
*1000000 + usage.ru_utime.tv_usec;
bubbleSort(arr,size);
getrusage(RUSAGE_SELF, &useage);
long end-time 
usage.ru_utime.tv.usec;
bubbleSort(arr,size);
getrusage(RUSAGE_SELF,&useage);
long end-time =
    usage.ru_utime.tv_sec ) 1000000+
    usage.ru_utime.tv_usec;
printf("Bubble Sort:");
printArray(arr, size);
printf("Execution time: %ld microsec-
onds/n",end_time-strat_time);
printf("memory usage: %id 
    kilobytes/n",usage.ru_maxrss);
//selectionSort
resetArray(arr,size);
getrusage(RUSAGE_SELF,^usage);
start_time = usage.ru_utime.tv_sec * 
1000000+ usage.ru_utime.tv_usec;
selectionSort(arr,size);
getrusage(RUSAGE_SELF,&usage);
end_time = usage.ru_utime.tv_sec *
    1000000 + usage.ru_utime.tv_usec;
printf(Selection Sort:");
    printArray(arr,size);
printf("Execution time: %ld microsec-
    onds/n",end_time-strat_time);
printf("memory usage: %id 
    kilobytes/n",usage.ru_maxrss);
//insertionSort
resetArray(arr,size);
getrusage(RUSAGE_SELF,^usage);
start_time = usage.ru_utime.tv_sec * 
1000000+ usage.ru_utime.tv_usec;
insertionSort(arr,size);
etrusage(RUSAGE_SELF,&usage);
end_time = usage.ru_utime.tv_sec *
    1000000 + usage.ru_utime.tv_usec;
printf("Insertion Sort:");
printArray(arr,size);
printf("Execution time: %ld microsec-
    onds/n",end_time-strat_time);
printf("memory usage: %id 
    kilobytes/n",usage.ru_maxrss);
return 0;
}
