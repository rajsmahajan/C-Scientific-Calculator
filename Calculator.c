#include <stdio.h>
#include <math.h>
#include <string.h>

void addition();
void subtraction();
void multiplication();
void division();
void basic_opration();
void power_and_roots();
void fraction();
void persentage();
void advance_opration();
void square();
void cube();
void square_root();
void power();
void factorial();
void gcd();
void lcm();
void absolute_value();
void trigonometry();
void history();
void clear_history();
void load_history();
void save_history(char text[]);

char records[100][200];
int count = 0;

int main(){
    char choice;
    load_history();
    do{
        printf("\n========== SCIENTIFIC CALCULATOR ==========\n");
        printf("a. Basic Operation\n");
        printf("b. Power and Roots\n");
        printf("c. Fraction\n");
        printf("d. Percentage\n");
        printf("e. Advance Operation\n");
        printf("f. Calculation History\n");
        printf("g. Clear History\n");
        printf("x. Exit\n");
        printf("Enter your choice: ");
        scanf(" %c", &choice);
        if(choice == 'a'){
            basic_opration();
        }else if(choice == 'b'){
            power_and_roots();
        }else if(choice == 'c'){
            fraction();
        }else if(choice == 'd'){
            persentage();
        }else if(choice == 'e'){
            advance_opration();
        }else if(choice == 'f'){
            history();
        }else if(choice == 'g'){
            clear_history();
        }else if(choice != 'x'){
            printf("Invalid choice! Try again.\n");
        }
    }while(choice != 'x');
    printf("Thank you for using calculator!\n");
    return 0;
}

void addition(){
    float x, y;
    char text[200];
    printf("Enter x: ");
    scanf("%f", &x);
    printf("Enter y: ");
    scanf("%f", &y);
    printf("Addition of %.2f + %.2f = %.2f\n", x, y, x+y);
    snprintf(text, sizeof(text), "%.2f + %.2f = %.2f", x, y, x+y);
    save_history(text);
}

void subtraction(){
    float x, y;
    char text[200];
    printf("Enter x: ");
    scanf("%f", &x);
    printf("Enter y: ");
    scanf("%f", &y);
    printf("Subtraction of %.2f - %.2f = %.2f\n", x, y, x-y);
    snprintf(text, sizeof(text), "%.2f - %.2f = %.2f", x, y, x-y);
    save_history(text);
}

void multiplication(){
    float x, y;
    char text[200];
    printf("Enter x: ");
    scanf("%f", &x);
    printf("Enter y: ");
    scanf("%f", &y);
    printf("Multiplication of %.2f * %.2f = %.2f\n", x, y, x*y);
    snprintf(text, sizeof(text), "%.2f * %.2f = %.2f", x, y, x*y);
    save_history(text);
}

void division(){
    float x, y;
    char text[200];
    printf("Enter x: ");
    scanf("%f", &x);
    printf("Enter y: ");
    scanf("%f", &y);
    if(y != 0){
        printf("Division of %.2f / %.2f = %.2f\n", x, y, x/y);
        snprintf(text, sizeof(text), "%.2f / %.2f = %.2f", x, y, x/y);
        save_history(text);
    }else{
        printf("Cannot divide by zero!\n");
    }
}

void basic_opration(){
    int num;
    do{
        printf("\n---------- Basic Operations ----------\n");
        printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Go Back\n");
        printf("Enter your choice: ");
        scanf("%d", &num);
        if(num == 1){
            addition();
        }else if(num == 2){
            subtraction();
        }else if(num == 3){
            multiplication();
        }else if(num == 4){
            division();
        }else if(num != 5){
            printf("Invalid choice! Try again.\n");
        }
    }while(num != 5);
}

void square(){
    float n;
    char text[200];
    printf("Enter number: ");
    scanf("%f", &n);
    printf("Square of %.2f = %.2f\n", n, n*n);
    snprintf(text, sizeof(text), "Square of %.2f = %.2f", n, n*n);
    save_history(text);
}

void cube(){
    float n;
    char text[200];
    printf("Enter number: ");
    scanf("%f", &n);
    printf("Cube of %.2f = %.2f\n", n, n*n*n);
    snprintf(text, sizeof(text), "Cube of %.2f = %.2f", n, n*n*n);
    save_history(text);
}

void square_root(){
    float n;
    char text[200];
    printf("Enter number: ");
    scanf("%f", &n);
    if(n >= 0){
        printf("Square root of %.2f = %.2f\n", n, sqrt(n));
        snprintf(text, sizeof(text), "Square root of %.2f = %.2f", n, sqrt(n));
        save_history(text);
    }else{
        printf("Square root of negative number is not real.\n");
    }
}

void power(){
    double x, y, ans;
    char text[200];
    printf("Enter base: ");
    scanf("%lf", &x);
    printf("Enter exponent: ");
    scanf("%lf", &y);
    ans = pow(x, y);
    if(isfinite(ans)){
        printf("Power = %.2f\n", ans);
        snprintf(text, sizeof(text), "%.2f ^ %.2f = %.2f", x, y, ans);
        save_history(text);
    }else{
        printf("Invalid power or result out of range!\n");
    }
}

void power_and_roots(){
    int select;
    do{
        printf("\n---------- Power and Roots ----------\n");
        printf("1. Square\n2. Cube\n3. Square Root\n4. Power\n5. Go Back\n");
        printf("Enter your choice: ");
        scanf("%d", &select);
        if(select == 1){
            square();
        }else if(select == 2){
            cube();
        }else if(select == 3){
            square_root();
        }else if(select == 4){
            power();
        }else if(select != 5){
            printf("Invalid choice! Try again.\n");
        }
    }while(select != 5);
}

void fraction(){
    int choice, a, b, c, d;
    long long n, m, x, y, temp;
    char text[200], op;
    do{
        printf("\n---------- Fraction ----------\n");
        printf("1. Addition\n2. Subtraction\n3. Multiplication\n4. Division\n5. Go Back\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        if(choice >= 1 && choice <= 4){
            printf("Enter first numerator: ");
            scanf("%d", &a);
            printf("Enter first denominator: ");
            scanf("%d", &b);
            printf("Enter second numerator: ");
            scanf("%d", &c);
            printf("Enter second denominator: ");
            scanf("%d", &d);
            if(b == 0 || d == 0 || (choice == 4 && c == 0)){
                printf("Cannot divide by zero!\n");
                continue;
            }
            if(a < -1000000 || a > 1000000 || b < -1000000 || b > 1000000 || c < -1000000 || c > 1000000 || d < -1000000 || d > 1000000){
                printf("Use values between -1000000 and 1000000.\n");
                continue;
            }
            if(choice == 1){
                n = (long long)a*d + (long long)c*b;
                m = (long long)b*d;
                op = '+';
            }else if(choice == 2){
                n = (long long)a*d - (long long)c*b;
                m = (long long)b*d;
                op = '-';
            }else if(choice == 3){
                n = (long long)a*c;
                m = (long long)b*d;
                op = '*';
            }else{
                n = (long long)a*d;
                m = (long long)b*c;
                op = '/';
            }
            x = n < 0 ? -n : n;
            y = m < 0 ? -m : m;
            while(y != 0){
                temp = x % y;
                x = y;
                y = temp;
            }
            n = n/x;
            m = m/x;
            if(m < 0){
                n = -n;
                m = -m;
            }
            printf("Answer = %lld/%lld\n", n, m);
            snprintf(text, sizeof(text), "(%d/%d) %c (%d/%d) = %lld/%lld", a,b,op,c,d,n,m);
            save_history(text);
        }else if(choice != 5){
            printf("Invalid choice! Try again.\n");
        }
    }while(choice != 5);
}

void persentage(){
    int choice;
    float x, y, ans;
    char text[200];
    do{
        printf("\n---------- Percentage ----------\n");
        printf("1. Percentage of number\n2. Percentage Increase\n3. Percentage Decrease\n5. Go Back\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        if(choice >= 1 && choice <= 3){
            printf("Enter number: ");
            scanf("%f", &x);
            printf("Enter percentage: ");
            scanf("%f", &y);
            if(choice == 1){
                ans = x*y/100;
                snprintf(text, sizeof(text), "%.2f%% of %.2f = %.2f", y,x,ans);
            }else if(choice == 2){
                ans = x + x*y/100;
                snprintf(text, sizeof(text), "%.2f increased by %.2f%% = %.2f", x,y,ans);
            }else{
                ans = x - x*y/100;
                snprintf(text, sizeof(text), "%.2f decreased by %.2f%% = %.2f", x,y,ans);
            }
            printf("%s\n", text);
            save_history(text);
        }else if(choice != 5){
            printf("Invalid choice! Try again.\n");
        }
    }while(choice != 5);
}

void factorial(){
    int n, i;
    long long fact = 1;
    char text[200];
    printf("Enter number (0 to 20): ");
    scanf("%d", &n);
    if(n < 0 || n > 20){
        printf("Invalid number!\n");
        return;
    }
    for(i = 1; i <= n; i++){
        fact = fact*i;
    }
    printf("Factorial of %d = %lld\n", n, fact);
    snprintf(text, sizeof(text), "%d! = %lld", n, fact);
    save_history(text);
}

void gcd(){
    int a, b;
    long long x, y, temp;
    char text[200];
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    x = a; y = b;
    if(x < 0) x = -x;
    if(y < 0) y = -y;
    while(y != 0){
        temp = x%y;
        x = y;
        y = temp;
    }
    printf("GCD = %lld\n", x);
    snprintf(text, sizeof(text), "GCD(%d, %d) = %lld", a,b,x);
    save_history(text);
}

void lcm(){
    int a, b;
    long long x, y, temp, ans;
    char text[200];
    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);
    x = a; y = b;
    if(x < 0) x = -x;
    if(y < 0) y = -y;
    while(y != 0){
        temp = x%y;
        x = y;
        y = temp;
    }
    if(x == 0) ans = 0;
    else ans = ((long long)a*b)/x;
    if(ans < 0) ans = -ans;
    printf("LCM = %lld\n", ans);
    snprintf(text, sizeof(text), "LCM(%d, %d) = %lld", a,b,ans);
    save_history(text);
}

void absolute_value(){
    double n, ans;
    char text[200];
    printf("Enter number: ");
    scanf("%lf", &n);
    ans = fabs(n);
    printf("Absolute value = %.2f\n", ans);
    snprintf(text, sizeof(text), "Absolute value of %.2f = %.2f", n,ans);
    save_history(text);
}

void trigonometry(){
    int choice;
    double n, rad, ans;
    char text[200];
    do{
        printf("\n1. Sine\n2. Cosine\n3. Tangent\n4. Go Back\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        if(choice >= 1 && choice <= 3){
            printf("Enter angle in degrees: ");
            scanf("%lf", &n);
            rad = n*acos(-1.0)/180;
            if(choice == 1){
                ans = sin(rad);
                snprintf(text, sizeof(text), "sin(%.2f) = %.6f", n,ans);
            }else if(choice == 2){
                ans = cos(rad);
                snprintf(text, sizeof(text), "cos(%.2f) = %.6f", n,ans);
            }else{
                if(fabs(cos(rad)) < 0.000000000001){
                    printf("Tangent is undefined or too close to undefined.\n");
                    continue;
                }
                ans = tan(rad);
                snprintf(text, sizeof(text), "tan(%.2f) = %.6f", n,ans);
            }
            printf("%s\n", text);
            save_history(text);
        }else if(choice != 4){
            printf("Invalid choice! Try again.\n");
        }
    }while(choice != 4);
}

void advance_opration(){
    int choice;
    do{
        printf("\n---------- Advance Operations ----------\n");
        printf("1. Factorial\n2. GCD\n3. LCM\n4. Absolute Value\n5. Trigonometry\n6. Go Back\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        if(choice == 1){
            factorial();
        }else if(choice == 2){
            gcd();
        }else if(choice == 3){
            lcm();
        }else if(choice == 4){
            absolute_value();
        }else if(choice == 5){
            trigonometry();
        }else if(choice != 6){
            printf("Invalid choice! Try again.\n");
        }
    }while(choice != 6);
}

void save_history(char text[]){
    FILE *fp;
    int i;
    if(count == 100){
        for(i = 0; i < 99; i++){
            strcpy(records[i], records[i+1]);
        }
        count = 99;
    }
    strcpy(records[count], text);
    count++;
    fp = fopen("history.txt", "a");
    if(fp == NULL){
        printf("Unable to save history file!\n");
    }else{
        fprintf(fp, "%s\n", text);
        fclose(fp);
    }
}

void load_history(){
    FILE *fp;
    char text[200];
    int i;
    fp = fopen("history.txt", "r");
    if(fp == NULL){
        return;
    }
    while(fgets(text, sizeof(text), fp) != NULL){
        text[strcspn(text, "\r\n")] = '\0';
        if(count == 100){
            for(i = 0; i < 99; i++){
                strcpy(records[i], records[i+1]);
            }
            count = 99;
        }
        strcpy(records[count], text);
        count++;
    }
    fclose(fp);
}

void history(){
    int i;
    printf("\n---------- Calculation History ----------\n");
    if(count == 0){
        printf("No calculation history.\n");
    }else{
        for(i = 0; i < count; i++){
            printf("%d. %s\n", i+1, records[i]);
        }
    }
}

void clear_history(){
    FILE *fp;
    fp = fopen("history.txt", "w");
    if(fp == NULL){
        printf("Unable to clear history!\n");
    }else{
        fclose(fp);
        count = 0;
        printf("History cleared successfully!\n");
    }
}


