#include <stdio.h>
#include <stdlib.h>
int satir_toplam_max_bul(int A[3][3]){
int i,j,top1=0,top2=0,top3=0,max;
for(j=0;j<3;j++){
top1+=A[0][j];
}
for(j=0;j<3;j++){
top2+=A[1][j];
}
for(j=0;j<3;j++){
top3+=A[2][j];
}
if(top1>=top2&&top1>=top3){
max=top1;
}else if(top2>=top1&&top2>=top3){
max=top2;
}else{
max=top3;
}
printf("A satir toplamlarinin max degeri:%d",max);
return max;
}
int B_max(int B[3][3]){
int i,j,Bmax;
Bmax=B[0][0];
for(i=0;i<3;i++){
for(j=0;j<3;j++){
if(Bmax<=B[i][j]){
Bmax=B[i][j];
}
}
}
printf("B deki max deger:%d\n",Bmax);
return Bmax;
}
int transpoz_alma(int kaynak[3][3],int A[3][3]){
int i,j,temp;
for(i=0;i<3;i++){
for(j=0;j<3;j++){
kaynak[j][i]=A[i][j];
}
}
for(i=0;i<3;i++){
for(j=0;j<3;j++){
printf("%3d ",kaynak[i][j]);
}
printf("\n");
}
}
int matris_carpimi(int sonuc[3][3],int A[3][3],int B[3][3]){
int i,j,k,temp;
for(i=0;i<3;i++){
for(j=0;j<3;j++){
sonuc[i][j]=0;
for(k=0;k<3;k++){
sonuc[i][j]+=A[i][k]*B[k][j];
}
printf("%3d ",sonuc[i][j]);
}
printf("\n");
}
}
int main(){
int C[3][3];
int A[3][3];
int sonuc[3][3];
printf("A:\n");
int i,j,X,Y;
for(i=0;i<3;i++){
for(j=0;j<3;j++){
scanf("%d",&A[i][j]);
}
}
for(i=0;i<3;i++){
for(j=0;j<3;j++){
printf("%3d ",A[i][j]);
}
printf("\n");
}
int B[3][3];
printf("B:\n");
for(i=0;i<3;i++){
for(j=0;j<3;j++){
scanf("%d",&B[i][j]);
}
}
for(i=0;i<3;i++){
for(j=0;j<3;j++){
printf("%3d ",B[i][j]);
}
printf("\n");
}
X=satir_toplam_max_bul(A);
printf("\n");
Y=B_max(B);
if(X>Y){
printf("\n");
printf("A nin transpozu alinacak\n");
transpoz_alma(C,A);
printf("\n");
printf("matris carpimi");
printf("\n");
matris_carpimi(sonuc,C,B);
}
else{
printf("B nin transpozu alinacak\n");
transpoz_alma(C,B);
printf("\n");
printf("matris carpimi");
printf("\n");
matris_carpimi(sonuc,C,A);
}
return 0;
}
