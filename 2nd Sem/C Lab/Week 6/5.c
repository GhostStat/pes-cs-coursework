#include <stdio.h>
#include <string.h>

/* Function to return the hourly rate based on vehicle type */
int get_rate(int type) 
{
    switch(type) 
    {
        case 1: return 20; // Bike
        case 2: return 40; // Car
        case 3: return 60; // SUV
        default: return 0;
    }
}

/* Helper to get vehicle name for display */
const char* get_vehicle_name(int type) 
{
    if (type == 1) return "Bike";
    if (type == 2) return "Car";
    if (type == 3) return "SUV";
    return "Unknown";
}

float calculate_bill(int *hour_ptr, int rate) 
{
    return (float)(*hour_ptr * rate);
}

int main() 
{
    int n, threshold;
    printf("Enter number of vehicles: ");
    scanf("%d", &n);

    int hours[n];
    int types[n];
    int *ptr[n]; // Array of pointers
    float bills[n];
    float total_revenue = 0;
    float max_bill = 0;
    int max_vehicle_idx = 0;
    int above_threshold_count = 0;

    printf("Enter details of each vehicle:\n");
    for (int i = 0; i < n; i++) {
        printf("Vehicle %d type: ", i + 1);
        scanf("%d", &types[i]);
        printf("Vehicle %d hours: ", i + 1);
        scanf("%d", &hours[i]);
        
        // Initializing the array of pointers to point to elements of the hours array
        ptr[i] = &hours[i];
        
        // Calculating the bill for this specific vehicle
        int rate = get_rate(types[i]);
        bills[i] = calculate_bill(ptr[i], rate);
        total_revenue += bills[i];

        // Tracking the maximum bill
        if (bills[i] > max_bill) 
        {
            max_bill = bills[i];
            max_vehicle_idx = i;
        }
    }

    printf("Enter threshold hours: ");
    scanf("%d", &threshold);

    // Final Report Output
    printf("\n----- Parking Bill Report -----\n");
    for (int i = 0; i < n; i++) 
    {
        printf("Vehicle %d (%s): Hours = %d, Bill = %.2f\n", 
                i + 1, get_vehicle_name(types[i]), *ptr[i], bills[i]);
        
        if (*ptr[i] > threshold) 
        {
            above_threshold_count++;
        }
    }

    printf("Total Revenue = %.2f\n", total_revenue);
    printf("Maximum Bill Paid By Vehicle %d (%s) = %.2f\n", 
            max_vehicle_idx + 1, get_vehicle_name(types[max_vehicle_idx]), max_bill);
    printf("Vehicles parked more than %d hours = %d\n", threshold, above_threshold_count);

    return 0;
}