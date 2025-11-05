#include <stdio.h>
#include <math.h>

int main() {
    float a, b, c;
    float s, area;
    
    printf("Nhap 3 canh cua tam giac: ");
    scanf("%f %f %f", &a, &b, &c);
    
    // Kiem tra dieu kien tam giac
    if (a + b > c && a + c > b && b + c > a) {
        // Tinh nua chu vi
        s = (a + b + c) / 2.0;
        
        // Tinh dien tich theo cong thuc Heron
        area = sqrt(s * (s - a) * (s - b) * (s - c));
        
        printf("Dien tich tam giac: %.2f\n", area);
    } else {
        printf("Ba canh vua nhap khong tao thanh tam giac hop le!\n");
    }
    
    return 0;
}

