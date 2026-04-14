#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>

// --------------  TEMPERATURE CONVERTER   --------------

// 1) Celcius To Farheneit
float cel_to_far(float C){
    return ((C*9)/5) + 32;
}

// 2) Farheneit To Celcius
float far_to_cel(float F){
    return ((5/9.0)*(F - 32));
}

// 3) Celcius To Kelvin
float cel_to_kel(float C){
    return C + 273.15;
}

// 4) Kelvin To Celcius
float kel_to_cel(float K){
    return K - 273.15;
}

// 5) Farheneit To Kelvin
float far_to_kel(float F){
    return ((F - 32)*5/9.0)+ 273.15 ;
}

// 6) Kelvin To Farheneit
float kel_to_far(float K){
    return ((K - 273.15)*9/5.0) + 32; 
}

// --------------  DIMENSIONS CONVERTER    --------------

// 1) mm to cm
float mm_to_cm(float mm){
    return mm/10.0 ; 
}

// 2) cm to mm
float cm_to_mm(float cm){
    return cm*10.0 ;
}

// 3) metre to cm
float m_to_cm(float m){
    return m*100.0 ;
}

// 4) metre to mm
float m_to_mm(float m){
    return m*1000.0 ;
}

// 5) cm to m
float cm_to_m(float cm){
    return cm/100.0 ;
}

// 6) mm to m
float mm_to_m(float mm){
    return mm/1000.0 ;
}

// --------------   TIME CONVERTER  --------------

// 1) Hours To Minutes
float hrs_to_mins(float hrs){
    return hrs*60.0 ;
}

// 2) Hours To Seconds
float hrs_to_sec(float hrs){
    return hrs*3600.0 ;
}

// 3) Minutes To Hours
float mins_to_hrs(float min){
    return min/60.0 ;
}

// 4) Minutes To Seconds
float mins_to_sec(float min){
    return min*60.0 ; 
}

// 5) Seconds To Hours
float sec_to_hrs(float sec){
    return sec/3600.0 ;
}

// 6) Seconds To Minutes
float sec_to_mins(float sec){
    return sec/60.0 ;
}

// --------------   SPEED CONVERTER --------------

// 1) km/h to m/s
float km_per_h_to_m_per_s(float km_per_h){
    return km_per_h/3.6 ;
}

// 2) m/s to km/h 
float m_per_s_to_km_per_h(float m_per_s){
    return m_per_s*3.6 ;
}

int main (){
    int choice1, choice_temp, choice_dim, choice_time, choice_speed ;
    float C, F, K, mm, cm, m, hrs, min, sec, km_per_h, m_per_s; 

    while(1){
        printf("\n\n----    UNIT CONVERTER  ----\n");
        printf("\nMENU : \n");
        printf("1) Temperature Converter\n");
        printf("2) Dimensions Converter\n");
        printf("3) Time Converter\n");
        printf("4) Speed Converter\n");
        printf("5) Exit\n");
        
        printf("\nEnter Your Choice : ");
        scanf("%d",&choice1);

        switch(choice1){
            case 1: printf("\n----  Temperature Converter   ----\n");
            
                    printf("\n1) Celcius To Farheneit");
                    printf("\n2) Celcius To Kelvin");
                    printf("\n3) Farheneit To Celcius");
                    printf("\n4) Farheneit To Kelvin");
                    printf("\n5) Kelvin To Celcius");
                    printf("\n6) Kelvin To Farheneit\n");

                    printf("\nEnter Your Choice : ");
                    scanf("%d",&choice_temp);

                    switch(choice_temp){
                        case 1: 
                        printf("\nEnter Temperature In Celcius : ");
                        scanf("%f", &C);
                        
                        printf("Temperature In Farheneit : %.2f",cel_to_far(C));
                        sleep(1.5);
                        break;

                        case 2: 
                        printf("\nEnter Temperature In Celcius : ");
                        scanf("%f", &C);
                        
                        printf("Temperature In Kelvin : %.2f",cel_to_kel(C));
                        sleep(1.5);
                        break;

                        case 3: 
                        printf("\nEnter Temperature In Farheneit : ");
                        scanf("%f", &F);
                        
                        printf("Temperature In Celcius : %.2f",far_to_cel(F));
                        sleep(1.5);
                        break;

                        case 4: 
                        printf("\nEnter Temperature In Farheneit : ");
                        scanf("%f", &F);
                        
                        printf("Temperature In Kelvin : %.2f",far_to_kel(F));
                        sleep(1.5);
                        break;

                        case 5:
                        printf("\nEnter Temperature In Kelvin : ");
                        scanf("%f", &K);
                        
                        printf("Temperature In Celcius : %.2f",kel_to_cel(K));
                        sleep(1.5);
                        break;

                        case 6:
                        printf("\nEnter Temperature In Kelvin : ");
                        scanf("%f", &K);
                        
                        printf("Temperature In Farheneit : %.2f",kel_to_far(K));
                        sleep(1.5);
                        break;

                        default: printf("\nInvalid Choice!");
                        sleep(1.5);
                    }
            break;

            case 2: printf("\n----  Dimensions Converter   ----\n");
            
                    printf("\n1) Meter To Centimeter");
                    printf("\n2) Meter To Millimeter");
                    printf("\n3) Centimeter To Meter");
                    printf("\n4) Centimeter To Millimeter");
                    printf("\n5) Millimeter To Meter");
                    printf("\n6) Millimeter To Centimeter\n");
                    
                    printf("\nEnter Your Choice : ");
                    scanf("%d",&choice_dim);

                    switch(choice_dim){
                        case 1:
                        printf("\nEnter Dimension In Meter : ");
                        scanf("%f", &m);

                        printf("Dimension In Centimeter : %.2f",m_to_cm(m));
                        sleep(1.5);
                        break;
                        
                        case 2: 
                        printf("\nEnter Dimension In Meter : ");
                        scanf("%f", &m);

                        printf("Dimension In Millimeter : %.2f",m_to_mm(m));
                        sleep(1.5);
                        break;

                        case 3: 
                        printf("\nEnter Dimension In Centimeter : ");
                        scanf("%f", &cm);

                        printf("Dimension In Meter : %.2f",cm_to_m(cm));
                        sleep(1.5);
                        break;

                        case 4: 
                        printf("\nEnter Dimension In Centimeter : ");
                        scanf("%f", &cm);

                        printf("Dimension In Millimeter : %.2f",cm_to_mm(cm));
                        sleep(1.5);
                        break;

                        case 5: 
                        printf("\nEnter Dimension In Millimeter : ");
                        scanf("%f", &mm);

                        printf("Dimension In Meter : %.2f",mm_to_m(mm));
                        sleep(1.5);
                        break;

                        case 6: 
                        printf("\nEnter Dimension In Millimeter : ");
                        scanf("%f", &mm);

                        printf("Dimension In Centimeter : %.2f",mm_to_cm(mm));
                        sleep(1.5);
                        break;

                        default: printf("\nInvalid Choice!");
                        sleep(1.5);
                    }
            break;

            case 3: printf("\n----  Time Converter   ----\n");
            
                    printf("\n1) Hours To Minutes");
                    printf("\n2) Hours To Seconds");
                    printf("\n3) Minutes To Hours");
                    printf("\n4) Minutes To Seconds");
                    printf("\n5) Seconds To Hours");
                    printf("\n6) Seconds To Minutes\n");

                    printf("\nEnter Your Choice : ");
                    scanf("%d",&choice_time);

                    switch(choice_time){
                        case 1: 
                        printf("\nEnter Time In Hours : ");
                        scanf("%f", &hrs);

                        printf("Time In Minutes : %.2f",hrs_to_mins(hrs));
                        sleep(1.5);
                        break;

                        case 2: 
                        printf("\nEnter Time In Hours : ");
                        scanf("%f", &hrs);

                        printf("Time In Seconds : %.2f",hrs_to_sec(hrs));
                        sleep(1.5);
                        break;

                        case 3: 
                        printf("\nEnter Time In Minutes : ");
                        scanf("%f", &min);

                        printf("Time In Hours : %.2f",mins_to_hrs(min));
                        sleep(1.5);
                        break;

                        case 4: 
                        printf("\nEnter Time In Minutes : ");
                        scanf("%f", &min);

                        printf("Time In Seconds : %.2f",mins_to_sec(min));
                        sleep(1.5);
                        break;

                        case 5:
                        printf("\nEnter Time In Seconds : ");
                        scanf("%f", &sec);

                        printf("Time In Hours : %.2f",sec_to_hrs(sec));
                        sleep(1.5);
                        break;

                        case 6:
                        printf("\nEnter Time In Seconds : ");
                        scanf("%f", &sec);

                        printf("Time In Minutes : %.2f",sec_to_mins(sec));
                        sleep(1.5);
                        break;

                        default: printf("\nInvalid Choice!");
                        sleep(1.5);    
                    }
            break;

            case 4: printf("\n----  Speed Converter   ----\n");
            
                    printf("\n1) km/h to m/s");
                    printf("\n2) m/s to km/h\n");

                    printf("\nEnter Your Choice : ");
                    scanf("%d",&choice_speed);

                    switch(choice_speed){
                        case 1: 
                        printf("\nEnter Speed In km/h : ");
                        scanf("%f", &km_per_h);

                        printf("Speed In m/s : %.2f",km_per_h_to_m_per_s(km_per_h));
                        sleep(1.5);
                        break;

                        case 2: 
                        printf("\nEnter Speed In m/s : ");
                        scanf("%f", &m_per_s);

                        printf("Speed In km/h : %.2f",m_per_s_to_km_per_h(m_per_s));
                        sleep(1.5);
                        break;

                        default: printf("\nInvalid Choice!");
                        sleep(1.5);
                    }
            break;

            case 5: exit(0);
            sleep(1.5);
            break;

            default: printf("\nInvalid Choice!");
            sleep(1.5);
        }
    }
    return 0;
}