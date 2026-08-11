#include <stdio.h>
#include <stdbool.h>
int compute_kmpl(int distance_meters, int fuel_milliliters, double *out_kmpl){
    if(out_kmpl == NULL || distance_meters < 0 || fuel_milliliters <= 0){
        return -1;
    }
    double distance_km = (double)distance_meters/1000.0;
    double fuel_lit = (double)fuel_milliliters/1000.0;
    double kmpl = distance_km/fuel_lit;
    *out_kmpl = kmpl;
    return 0;
}

int main(){
    int distance_meters;
    int fuel_milliliters;
    double kmpl;
    int result;
    printf("Enter distance travelled(meters): ");
    scanf("%d", &distance_meters);
     printf("Enter fuel used(ml): ");
    scanf("%d", &fuel_milliliters);
    result = compute_kmpl(distance_meters, fuel_milliliters, &kmpl);
    if (result == 0){
         printf("Economy is %.2f Km/L", kmpl);
    }
    else{
        printf("Error");
    }
    return 0;


}