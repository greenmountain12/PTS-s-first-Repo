#include<stdio.h>
int main(){
    int sodien;
    int giatien;
    scanf("%d",&sodien);
    if((0<sodien)&&(sodien<=50)){
        giatien=sodien*1678;
    }else if((50<sodien)&&(sodien<=100)){
        giatien=50*1678+(sodien-50)*1734;
    }else if((100<sodien)&&(sodien<=200)){
        giatien=50*1678+50*1734+(sodien-100)*2014;

    }else if((200<sodien)&&(sodien<=300)){
        giatien=50*1678+50*1734+100*2014+(sodien-200)*2536;
    }else if(sodien>300){
        giatien=50*1678+50*1734+100*2014+100*2536+(sodien-300)*2834;
    }
    printf("%d",giatien);
}