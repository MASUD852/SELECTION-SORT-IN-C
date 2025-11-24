#include<stdio.h>
#include<stdlib.h>
void selection_sort(int *array, int size){
    for (int i = 0; i < size-1; i++)
    {
        int min=i;
        for(int j=i+1; j<size; j++){
            if(array[min]>array[j]){
                min=j;
            }
        }
        if(min!=i){
            int temp=array[min];
            array[min]=array[i];
            array[i]=temp;
        }
    }
    /**
     * THE TIME COMPLEXITY FOR BOTH SORTED AND UNSORTED ARRAYS IS O(n^2) IN THE ALGORITHM OF THE SELECTION SORT
     * THE SPACE COMPLEXITY OR THE MEMORY COMPLEXITY IN THE ALGORITHM OF THE SELECTION SORT IS O(1)
     */
    
}
void display(int *array, int size){
    for (int i = 0; i < size; i++)
    {
        printf("INDEX[%d]\tELEMENT=>%d\n",i,array[i]);
    }
    printf("\n");
}
int main(){
    int array[]={2,4,3,1,5};
    int size=5;
    //BEFORE SORTING THE ARRAY IS AS FOLLOWS:->
    display(array,size);
    //AFTER SORTING THE ARRAY IS AS FOLLLOWS:->
    selection_sort(array,size);
    display(array,size);
    return 0;
}