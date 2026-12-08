#include <stdio.h> 
#include <string.h>
int main() {

        int age = 0;
        double gpa = 0.0f;
        char grade[10] = ""; 
        char name[20] = "";

        printf("enter your age old man ;");
        scanf("%d", &age);

        printf("your fuckass gpa pls :\n");
        scanf("%lf", &gpa); 

        printf("what school are u in? :\n"); 
        scanf(" %s", grade);

        printf("your name my gentalman :\n"); 
        getchar();
        if (fgets(name, sizeof(name), stdin) != NULL) {
        name[strcspn(name, "\n")] = '\0';
                        
        }
        printf("%d\n", age); 

        printf("%.2lf\n", gpa);

        printf("%s\n", grade);

        printf("%s\n", name);


        return 0;
}
