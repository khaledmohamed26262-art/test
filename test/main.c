#include <stdio.h>

typedef struct
{
    char name[4];
    float price;
    unsigned int quantity;
} StoreItem;

StoreItem UpdateItem(StoreItem product,
                     float priceIncrement,
                     unsigned int quantityIncrement);

int main(void)
{
    StoreItem item = {"XYZ", 25.75f, 12U};

    float priceIncrement = 0.0f;
    unsigned int quantityIncrement = 0U;
    float itemValue = 0.0f;

    printf("Input increment values: price increment and quantity increment\n");

    scanf("%f", &priceIncrement);
    scanf("%u", &quantityIncrement);

    item = UpdateItem(item, priceIncrement, quantityIncrement);

    itemValue = item.price * (float)item.quantity;

    printf("\nUpdated values of item\n");
    printf("Name : %s\n", item.name);
    printf("Price : %f\n", item.price);
    printf("Quantity : %u\n", item.quantity);

    printf("\nValue of the item = %f\n", itemValue);

    return 0;
}

StoreItem UpdateItem(StoreItem product,
                     float priceIncrement,
                     unsigned int quantityIncrement)
{
    product.price = product.price + priceIncrement;
    product.quantity = product.quantity + quantityIncrement;

    return product;
}