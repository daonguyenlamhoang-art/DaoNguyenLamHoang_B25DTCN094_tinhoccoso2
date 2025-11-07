#include <stdio.h>
int main(){
    int n,i,tong=0;
    printf("Nhap so luong phan tu trong day: ");
    scanf("%d",&n);
    int a[n];
    printf("Nhap cac so: ");
    for(i=0;i<n;i++){
        scanf("%d",&a[i]);
        if(a[i]%2!=0) tong+=a[i];
    }
    printf("Tong cac so le trong day la: %d",tong);
    return 0;
}

