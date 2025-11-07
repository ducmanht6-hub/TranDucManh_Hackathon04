#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main(){
	int i,j,n,currentIndex,min,indexMax,temp,binarySearch,indexDelete;
	int choice;
	int isSorted = 0;
	int numbers[100];
	do{
		printf("\n*********************MENU********************");
		printf("\n1. Nhap so luong phan tu va gia tri tung phan tu cho mang");
		printf("\n2. In ra gia tri cac phan tu trong mang");
		printf("\n3. In cac so lon hon gia tri trung binh cua cac phan tu co trong mang");
		printf("\n4. In ra gia tri nho nhat cua cac phan tu trong mang");
		printf("\n5. Them moi mot phan tu vao dau mang");
		printf("\n6. Xoa phan tu tai mot vi tri cu the");
		printf("\n7. Sap xep mang theo thu tu tang dan (Selection sort)");
		printf("\n8. Kiem tra so ton tai cua phan tu trong mang (Binary search)");
		printf("\n9. In ra cac phan tu xuat hien dung 2 lan trong mang");
		printf("\n10. In so lan xuat hien cua 1 phan tu");
		printf("\n11. Thoat");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
		switch(choice){
			case 1:
				printf("Nhap so luong phan tu cho gia tri: ");
				scanf("%d",&n);
				for(i = 0;i < n;i++){
					printf("numbers[%d]=",currentIndex);
					scanf("%d",&numbers[currentIndex]);
					currentIndex++;
				}
				break;
			case 2:
				printf("Gia tri cac phan tu trong mang la:\n");
				for(i=0; i < currentIndex-1; i++){
					printf("%d\t",numbers[i]);
				}
				break;
			case 3:
				break;
			case 4:
				min = numbers[0];
				for(i = 1;i <currentIndex -1;i++){
					if(min>numbers[i]){
						min = numbers[i];
					}
				}
				printf("Gia tri nho nhat cua cac phan tu trong mang la: %d\n",min);
				break;
			case 5:
				break;
			case 6:
				printf("Nhap gia tri can xoa: ");
				scanf("%d",n-1);
				indexDelete--;
				break;
			case 7:
				for(i=0; i<currentIndex-1; i++){
					indexMax = i;
					for(j=i+1; j<currentIndex; j++){
						if(numbers[indexMax]<numbers[j]){
							indexMax = j;
						}
				    }
					if(indexMax != i){
						temp = numbers[i];
						numbers[i] = numbers[indexMax];
						numbers[indexMax] = temp;
					}
				}
				printf("Mang sau khi sap xep la: \n",indexMax);
				isSorted =1;
				break;
			case 8:
				printf("Nhap gia tri can tim: ");
                scanf("%d", &n);
                if (binarySearch>n){
                    printf("%d ton tai trong mang.\n", n);
                }else{
                    printf("%d khong ton tai trong mang.\n", n);
                }
            break;
				break;
			case 9:
				break;
			case 10:
				break;
			case 11:
				printf("Chuong trinh ket thuc!");
				exit(0);
				break;
			default:
				printf("Vui long chon so tu 0 - 11!");
				break;
		}
	}while(1);
	return 0;
}
