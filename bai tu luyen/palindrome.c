
#include <stdio.h>
#include <string.h>
int main()
{
    int n;

    printf("Nhap vao so chuoi la n=: ");
    scanf("%d",&n);
    getchar();
    char danh_sach_chuoi[n][30];
    int socap[n];
    int len[n];
    for(int i=0;i<n;i++){
        socap[i]=0;
        printf("\nNhap vao chuoi thu %d:",i+1);
        fgets(danh_sach_chuoi[i],sizeof(danh_sach_chuoi[i]),stdin);
        danh_sach_chuoi[i][strcspn(danh_sach_chuoi[i], "\n")] = '\0';
    }
    for(int i=0;i<n;i++){
        
        len[i]=strlen(danh_sach_chuoi[i]);
        for(int j=0;j<len[i]/2;j++){
            if(danh_sach_chuoi[i][j]==danh_sach_chuoi[i][len[i]-1-j]){
                socap[i]++;
            }
}
        if(socap[i]==len[i]/2){
        printf("\nChuoi %s la chuoi Palindrome",danh_sach_chuoi[i]);

    }
    
    }
    
        
    }