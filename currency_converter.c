
#include <stdio.h>

// Function Prototypes
void displayMenu();
double getRate(int currency);
const char* getCurrencyName(int currency);
double convertCurrency(double amount, double fromRate, double toRate);

int main()
{
    int from, to;
    double amount, result;
    double fromRate, toRate;
    char choice;

    printf("\n====================================\n");
    printf("       CURRENCY CONVERTER\n");
    printf("====================================\n");

    do
    {
        // Display Currency Menu
        displayMenu();

        // Get Source Currency
        printf("\nEnter source currency (1-5): ");
        if (scanf("%d", &from) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        // Get Target Currency
        printf("Enter target currency (1-5): ");
        if (scanf("%d", &to) != 1)
        {
            printf("Invalid input!\n");
            return 1;
        }

        // Get Amount
        printf("Enter amount: ");
        if (scanf("%lf", &amount) != 1)
        {
            printf("Invalid amount!\n");
            return 1;
        }

        // Validate Input
        if (from < 1 || from > 5 ||
            to < 1 || to > 5 || amount <= 0)
        {
            printf("\nInvalid selection or amount!\n");
        }
        else
        {
            // Get Exchange Rates
            fromRate = getRate(from);
            toRate = getRate(to);

            // Perform Conversion
            result = convertCurrency(amount, fromRate, toRate);

            // Display Result
            printf("\n====================================\n");
            printf("       CONVERSION RESULT\n");
            printf("====================================\n");

            printf("From: %s\n", getCurrencyName(from));
            printf("To: %s\n", getCurrencyName(to));
            printf("Original Amount: %.2lf\n", amount);
            printf("Converted Amount: %.2lf %s\n",
                   result, getCurrencyName(to));

            printf("====================================\n");
        }

        // Repeat Conversion
        printf("\nDo you want to convert again? (Y/N): ");
        scanf(" %c", &choice);

    } while (choice == 'Y' || choice == 'y');

    printf("\nThank you for using Currency Converter!\n");

    return 0;
}

// Function to Display Currency Menu
void displayMenu()
{
    printf("\nSelect Currency:\n");
    printf("1. INR - Indian Rupee\n");
    printf("2. USD - US Dollar\n");
    printf("3. EUR - Euro\n");
    printf("4. GBP - British Pound\n");
    printf("5. JPY - Japanese Yen\n");
}

// Function to Get Exchange Rate
double getRate(int currency)
{
    switch (currency)
    {
        case 1: return 83.33;
        case 2: return 1.00;
        case 3: return 0.92;
        case 4: return 0.79;
        case 5: return 150.00;
        default: return 0;
    }
}

// Function to Get Currency Name
const char* getCurrencyName(int currency)
{
    switch (currency)
    {
        case 1: return "INR";
        case 2: return "USD";
        case 3: return "EUR";
        case 4: return "GBP";
        case 5: return "JPY";
        default: return "Invalid";
    }
}

// Function to Convert Currency
double convertCurrency(double amount, double fromRate, double toRate)
{
    return (amount / fromRate) * toRate;
}
