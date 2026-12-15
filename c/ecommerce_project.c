#include <stdio.h>
#include <string.h>

#define MAX_ORDERS 100

struct Order
{
    int orderID;
    char customerName[100];
    char productName[100];
    int quantity;
    double price;
    char status[30];
};

void clearInput();
int readInt(char message[]);
double readDouble(char message[]);
void readLine(char message[], char str[]);
int checkID(struct Order orders[], int count, int id);
void readStatus(char status[]);

int addOrder(struct Order orders[], int count);
void displayOrders(struct Order orders[], int count);
void searchOrder(struct Order orders[], int count);
void updateOrder(struct Order orders[], int count);

void saveOrders(struct Order orders[], int count);
int loadOrders(struct Order orders[]);


int main()
{
    struct Order orders[MAX_ORDERS];

    int count = 0;
    int choice = -1;

    // Load old orders 
    count = loadOrders(orders);

    printf("\n===== E-COMMERCE ORDER MANAGEMENT =====\n");
    printf("%d previous order(s) loaded.\n", count);

    while (choice != 0)
    {
        printf("\n1. Add New Order\n");
        printf("2. Display All Orders\n");
        printf("3. Search Order\n");
        printf("4. Update Order\n");
        printf("5. Save Orders to File\n");
        printf("0. Exit\n");

        choice = readInt("Enter your choice: ");

        switch (choice)
        {
        case 1:
            count = addOrder(orders, count);
            break;

        case 2:
            displayOrders(orders, count);
            break;

        case 3:
            searchOrder(orders, count);
            break;

        case 4:
            updateOrder(orders, count);
            break;

        case 5:
            saveOrders(orders, count);
            break;

        case 0:
            saveOrders(orders, count);
            printf("\nProgram closed.\n");
            break;

        default:
            printf("\nInvalid choice!\n");
        }
    }

    return 0;
}

// Clear input buffer
void clearInput()
{
    int ch;

    while ((ch = getchar()) != '\n' && ch != EOF)
    {

    }
}

// Take integer input
int readInt(char message[])
{
    int value;

    while (1)
    {
        printf("%s", message);

        if (scanf("%d", &value) == 1)
        {
            clearInput();
            return value;
        }

        printf("Invalid input! Enter a number.\n");
        clearInput();
    }
}

// Take positive price
double readDouble(char message[])
{
    double value;

    while (1)
    {
        printf("%s", message);

        if (scanf("%lf", &value) == 1)
        {
            clearInput();

            if (value > 0)
            {
                return value;
            }
        }
        else
        {
            clearInput();
        }

        printf("Price must be a positive number!\n");
    }
}

// Take string input
void readLine(char message[], char str[])
{
    while (1)
    {
        printf("%s", message);

        if (fgets(str, 100, stdin) != NULL)
        {
            str[strcspn(str, "\n")] = '\0';

            if (strlen(str) > 0)
            {
                return;
            }
        }

        printf("Input cannot be empty!\n");
    }
}

// Check whether Order ID already exists
int checkID(struct Order orders[], int count, int id)
{
   

    for (int i = 0; i < count; i++)
    {
        if (orders[i].orderID == id)
        {
            return 1;
        }
    }

    return 0;
}

// Take valid order status
void readStatus(char status[])
{
    while (1)
    {
        readLine("Enter Status (Pending/Shipped/Delivered/Cancelled): ",
                 status);

        if (strcmp(status, "Pending") == 0 ||
            strcmp(status, "Shipped") == 0 ||
            strcmp(status, "Delivered") == 0 ||
            strcmp(status, "Cancelled") == 0)
        {
            return;
        }

        printf("Invalid status! Try again.\n");
    }
}

// Add a new order
int addOrder(struct Order orders[], int count)
{
    int id;

    if (count == MAX_ORDERS)
    {
        printf("\nOrder list is full!\n");
        return count;
    }

    printf("\n===== ADD NEW ORDER =====\n");

    while (1)
    {
        id = readInt("Enter Order ID: ");

        if (id <= 0)
        {
            printf("ID must be valid!\n");
        }
        else if (checkID(orders, count, id) == 1)
        {
            printf("This ID already exists!\n");
        }
        else
        {
            break;
        }
    }

    orders[count].orderID = id;

    readLine("Enter Customer Name: ", orders[count].customerName);
    readLine("Enter Product Name: ", orders[count].productName);

    while (1)
    {
        orders[count].quantity = readInt("Enter Quantity: ");

        if (orders[count].quantity > 0)
        {
            break;
        }

        printf("Quantity must be greater than zero!\n");
    }

    orders[count].price = readDouble("Enter Price: ");

    readStatus(orders[count].status);

    count++;

    printf("\nOrder added successfully!\n");

    saveOrders(orders, count);

    return count;
}

// Display all orders
void displayOrders(struct Order orders[], int count)
{
    

    if (count == 0)
    {
        printf("\nNo order found!\n");
        return;
    }

    printf("\n===== ALL ORDERS =====\n");

    for (int i = 0; i < count; i++)
    {
        printf("\nOrder ID      : %d\n", orders[i].orderID);
        printf("Customer Name : %s\n", orders[i].customerName);
        printf("Product Name  : %s\n", orders[i].productName);
        printf("Quantity      : %d\n", orders[i].quantity);
        printf("Price         : %.2lf\n", orders[i].price);
        printf("Total Amount  : %.2lf\n",
               orders[i].quantity * orders[i].price);
        printf("Status        : %s\n", orders[i].status);
        printf("-----------------------------\n");
    }
}

// Search order by ID or customer name
void searchOrder(struct Order orders[], int count)
{
    int choice;
    int id;
    int i;
    int found = 0;
    char name[100];

    if (count == 0)
    {
        printf("\nNo order found!\n");
        return;
    }

    printf("\n1. Search by Order ID\n");
    printf("2. Search by Customer Name\n");

    choice = readInt("Enter choice: ");

    if (choice == 1)
    {
        id = readInt("Enter Order ID: ");

        for (i = 0; i < count; i++)
        {
            if (orders[i].orderID == id)
            {
                found = 1;

                printf("\nOrder Found!\n");
                printf("Order ID      : %d\n", orders[i].orderID);
                printf("Customer Name : %s\n", orders[i].customerName);
                printf("Product Name  : %s\n", orders[i].productName);
                printf("Quantity      : %d\n", orders[i].quantity);
                printf("Price         : %.2lf\n", orders[i].price);
                printf("Status        : %s\n", orders[i].status);

                break;
            }
        }
    }
    else if (choice == 2)
    {
        readLine("Enter Customer Name: ", name);

        for (i = 0; i < count; i++)
        {
            if (strcmp(orders[i].customerName, name) == 0)
            {
                found = 1;

                printf("\nOrder Found!\n");
                printf("Order ID      : %d\n", orders[i].orderID);
                printf("Customer Name : %s\n", orders[i].customerName);
                printf("Product Name  : %s\n", orders[i].productName);
                printf("Quantity      : %d\n", orders[i].quantity);
                printf("Price         : %.2lf\n", orders[i].price);
                printf("Status        : %s\n", orders[i].status);
                printf("-----------------------------\n");
            }
        }
    }
    else
    {
        printf("\nInvalid search choice!\n");
        return;
    }

    if (found == 0)
    {
        printf("\nOrder not found!\n");
    }
}

// Update an existing order
void updateOrder(struct Order orders[], int count)
{
    int id;
    int i;
    int found = 0;

    if (count == 0)
    {
        printf("\nNo order found!\n");
        return;
    }

    id = readInt("\nEnter Order ID to update: ");

    for (i = 0; i < count; i++)
    {
        if (orders[i].orderID == id)
        {
            found = 1;

            printf("\nEnter new information:\n");

            readLine("Enter New Customer Name: ",
                     orders[i].customerName);

            readLine("Enter New Product Name: ",
                     orders[i].productName);

            while (1)
            {
                orders[i].quantity = readInt("Enter New Quantity: ");

                if (orders[i].quantity > 0)
                {
                    break;
                }

                printf("Quantity must be greater than zero!\n");
            }

            orders[i].price = readDouble("Enter New Price: ");

            readStatus(orders[i].status);

            printf("\nOrder updated successfully!\n");

            saveOrders(orders, count);
            break;
        }
    }

    if (found == 0)
    {
        printf("\nOrder ID not found!\n");
    }
}

// Save all orders in a file
void saveOrders(struct Order orders[], int count)
{
    int i;
    FILE *fp;

    fp = fopen("orders.txt", "w");

    if (fp == NULL)
    {
        printf("\nFile could not be opened!\n");
        return;
    }

    for (i = 0; i < count; i++)
    {
        fprintf(fp, "%d|%s|%s|%d|%.2lf|%s\n",
                orders[i].orderID,
                orders[i].customerName,
                orders[i].productName,
                orders[i].quantity,
                orders[i].price,
                orders[i].status);
    }

    fclose(fp);

    printf("\nOrders saved successfully!\n");
}

// Load orders from file
int loadOrders(struct Order orders[])
{
    int count = 0;
    FILE *fp;

    fp = fopen("orders.txt", "r");

    if (fp == NULL)
    {
        return 0;
    }

    while (count < MAX_ORDERS &&
           fscanf(fp, "%d|%99[^|]|%99[^|]|%d|%lf|%29[^\n]",
                  &orders[count].orderID,
                  orders[count].customerName,
                  orders[count].productName,
                  &orders[count].quantity,
                  &orders[count].price,
                  orders[count].status) == 6)
    {
        count++;
    }

    fclose(fp);

    return count;
}
