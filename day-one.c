#include <stdio.h>
int main(){
    //输入一个月工资，输出五险一金，应纳所得税，税率，速算扣除数，个税，税后工资
    //all=shui*shuilv-sukou
    int p=0,begin=3500,sukou;
    double salary,shuilv,wujin,all,shui;
    printf("请选择个人缴纳或单位缴纳\n1.个人\n2.单位\n");
    scanf("%d",&p);
    if(p==1){
        printf("请输入您的个人工资：\n");
        scanf("%lf",&salary);
        if(salary<7662&&salary>3500){
            wujin=salary*0.1;
            shui=salary-wujin-3500;
        }else if(salary>7662){
            wujin=7662*0.1;
        } else{
            printf("您的工资未达到税收标准！");
            return 0;
        }
        if(shui<=1500){
            all=(shui*0.03)-0;
        } else if(shui>1500&&shui<=4500){
            all=(shui*0.1)-105;
        }else if(shui>4500&&shui<=9000){
            all=(shui*0.2)-555;
        }else if(shui>9000&&shui<=35000){
            all=(shui*0.25)-1005;
        }else if(shui>35000&&shui<=55000){
            all=(shui*0.3)-2755;
        }else if(shui>55000&&shui<=80000){
            all=(shui*0.35)-5505;
        }else if(shui>80000){
            all=(shui*0.45)-13505;
        }
        printf("您的个人所得税为%.2lf,\n其中三险一金为：%.2lf\n应纳税额为：%.2lf\n",all,wujin,shui);


    } else if(p==2){
        printf("单位只显示所需缴纳的五险一金\n请输入您的单位工资：\n");
        scanf("%lf",&salary);
        if(salary<7662){
            wujin=salary*0.2;
            printf("需要缴纳的五险一金为：%.2lf",wujin);
        }else{
            wujin=7662*0.2;
            printf("需要缴纳的五险一金为：%.2lf",wujin);

        }


    }else
        printf("输入不合法，请重新选择");

}