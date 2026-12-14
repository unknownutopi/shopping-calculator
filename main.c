
#include <stdio.h>

// 计算商品总价
int calculate_total(int price, int quantity) {
    return price * quantity;
}

int main() {
    int price = 100;
    int quantity = 3;

    int total = calculate_total(price, quantity);

    printf("Shopping Calculator\n");
    printf("Price: %d\n", price);
    printf("Quantity: %d\n", quantity);
    printf("Total: %d\n", total);

    return 0;
}
