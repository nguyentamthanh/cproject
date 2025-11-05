#include <stdio.h>
#include <math.h>

#define PI 3.14159265359

int main() {
    float r;
    float dien_tich_do, dien_tich_vang;
    float canh_vuong;
    
    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);
    
    // Dien tich vung do (hinh tron)
    dien_tich_do = PI * r * r;
    
    // Canh cua hinh vuong = 2 * ban kinh (vi hinh tron noi tiep)
    canh_vuong = 2 * r;
    
    // Dien tich vung vang = dien tich vuong - dien tich tron
    dien_tich_vang = (canh_vuong * canh_vuong) - dien_tich_do;
    
    printf("Dien tich vung do (hinh tron): %.2f\n", dien_tich_do);
    printf("Dien tich vung vang (vuong - tron): %.2f\n", dien_tich_vang);
    
    return 0;
}

