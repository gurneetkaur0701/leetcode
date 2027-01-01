int main()
{
    int arr[]={1,2,3,4,5,6,7,8,9};
    int n=5;

    int largest=arr[0];
    int second_largest=-1;

    for(int i=1;i<n;i++){

        if(arr[i]>largest){
            second_largest=largest;
            largest=arr[i];
        }

        else if(arr[i]!=largest && arr[i]>second_largest){
            second_largest=arr[i];
        }
    }

    cout<<"Largest element is: "<<largest<<endl;
    cout<<"Second largest element is: "<<second_largest;

    return 0;
}