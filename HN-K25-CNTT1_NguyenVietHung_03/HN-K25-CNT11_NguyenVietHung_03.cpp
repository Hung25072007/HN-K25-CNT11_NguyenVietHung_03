#include<stdio.h>

int main(){
	int numbers[100];
	int choice, currentIndex = 0;
	int n, i, j;
	int sum, indexDelete, size =  sizeof(numbers)/sizeof(int);
	int temp, isSwap = 0, isSorted=0;
	int valueSearch;
	int left, mid, right;
	
	do{
	printf("\n***************MENU*************");
	printf("\n1.Nhap so luong phan tu va gia tri tung phan tu cho mang");
	printf("\n2.In ra gia tri cac phan tu trong mang");
	printf("\n3.In ra cac so la so chinh phuong trong mang");
	printf("\n4.Tinh va in gia tri trung binh cua cac phan tu trong mang");
	printf("\n5.Them moi mot phan tu vao cuoi mang");
	printf("\n6.Xoa phan tu tai mot vi tri cu the");
	printf("\n7.Sap xep mang theo thu tu giam dan");
	printf("\n8.Tim kiem va hien thi vi tri cua 1 phan tu");
	printf("\n9.In ra cac phan tu chi xuat hien 1 lan trong mang");
	printf("\n10.Sap xep mang theo thu tu nguoc lai");
	printf("\nNhap vao lua chon cua ban: ");
	scanf("%d", &choice);
	switch(choice){
		case 1:
			printf("Nhap so phan tu can nhap gia tri: ");
			scanf("%d", &n);
			for(i=0; i<n; i++){
				printf("numbers[%d]= ", currentIndex);
				scanf("%d", &numbers[currentIndex]);
				currentIndex++;	
			}
			break;
		case 2:
			printf("Gia tri cac phan tu trong mang la: ");
			for(i=0; i<currentIndex; i++){
				printf("%d\t", numbers[i]);
			}
			printf("\n"); 
			break;
		case 3:
			break;
		case 4:
			sum = 0;
			for(i=0; i<currentIndex; i++){
				sum+=numbers[i];
			}
			printf("Trung binh cong cua cac phan tu trong mang la: %d\n", sum/currentIndex); 	
			break;
		case 5:
			break;
		case 6:
			printf("Nhap vao chi so phan tu can xoa:");
		    scanf("%d",&indexDelete);
		    if(indexDelete>=0 && indexDelete<size){
			break;
		}
		printf("Chi so phan tu xoa phai nam trong khoan 0 - %d, vui long nhap lai:",size-1);
		break;
		case 7:
			for(i=0; i<size-1; i++){
				for(j=0; j<size-1-i; j++){
					if(numbers[j]>numbers[j+1]){
						temp = numbers[j];
						numbers[j] = numbers[j+1];
				        numbers[j+1] = temp;
				        isSwap = 1;
					}
				}
				if(!isSwap){
					break;
				}
			}
			printf("Mang sau khi sap xep la:\n");
			for(i=0; i<size; i++){
		    printf("%d\t",numbers[i]);
			break;
		}
		case 8:
			printf("Nhap vao gia tri can tim: ");
			scanf("%d", &valueSearch);
			if(isSorted){
				left = 0;
				right = currentIndex - 1;
				do{
					mid = left + (right-left)/2;
				}while(numbers[mid] != valueSearch && left != right);
			}else{
				printf("Gia tri khong ton tai");
			}
			break;
		case 9:
			break;
		case 10:
			break;
		default:
			printf("Vui long nhap tu 1 den 10");
	   }
   }while(1);
}


