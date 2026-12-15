
#include <stdio.h>

// 计算商品总价
int calculate_total(int price, int quantity) {
    return price * quantity;
}
int calculateTotal_Discount(int price, int quantity) {
    return (price * quantity)-10;
}

int main() {
    int price = 100;
    int quantity = 3;

    int total = calculate_total(price, quantity);
    int discount_total = calculateTotal_Discount(price, quantity);

    // 订单信息展示
    printf("========== Order Information ==========\n");
    printf("Order ID: 10001\n");
    printf("Product: Apple\n");
    printf("Price: %d\n", price);
    printf("Quantity: %d\n", quantity);
    printf("Total: %d\n", total);
    printf("DiscountTotal: %d\n",discount_total);
    printf("========================================\n");

    return 0;
}
// Remote test
// it is a test for fetch from github
// GitHub rebase test
// Local rebase test
// rebase:Add discount feature
// rebase:Fix discount calculation
// rebase:Fix another discount bug
// rebase:Add discount display
