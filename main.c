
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
    printf("Product: Apple\n");
    printf("Total: %d\n", total);

    return 0;
}
