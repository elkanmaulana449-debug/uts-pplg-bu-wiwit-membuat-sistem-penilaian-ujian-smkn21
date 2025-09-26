#include <stdio.h>

int main(){
   char nama[100];
  float uts,uas,nilai_akhir;
  int kkm = 60;
  int status_lulus;

   printf("masukan nama siswa = ");
   scanf("%s",nama);
   printf("masukan nilai uts (nilai 0-100) = ");
   scanf("%f", &uts);
   printf("masukan nilai uas (nilai 0-100) =  ");
   scanf("%f", &uas);

nilai_akhir = 0.0f;
nilai_akhir += (0.4f * uts);
nilai_akhir += (0.6f * uas);

status_lulus = (nilai_akhir >= kkm) && (uts >= 40 ) && (uas >= 40);

printf("====HASIL PENILAIAN SISWA SMKN21 JKT====");
printf("\nKKM (KRITERIA KETUNTASAN MINIMAL)= %d",kkm);
printf("\nnama lengkap siswa = %s",nama);
printf("\nnila uts = %.2f ",uts);
printf("\nnilai uas = %.2f",uas);
printf("\nnilai akhir semester = %.2f",nilai_akhir);
if (status_lulus)
{printf("\nstatus = lulus");}
else { printf("\n status = gagal");}

   return 0;}

