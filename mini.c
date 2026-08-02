#include <stdio.h>

int main()
{
    int choice, qty;
    int applejuice = 0, orangejuice = 0, bananajuice = 0, pineapplejuice = 0;
    int grapejuice = 0, kiwijuice = 0, watermelonjuice = 0;
    int mangojuice = 0, strawberryjuice = 0;

    int subtotal = 0;
    float gst, total;

    while (1)
    {
        printf("---------------------------");
        printf("\n    Welcome to AJ juice centre \n");
        printf("---------------------------\n");
        printf("    juice            Rs/-\n\n");
        printf("1. apple juice        80\n");
        printf("2. orange juice       70\n");
        printf("3. banana juice         60\n");
        printf("4. pineapple juice      50\n");
        printf("5. grape juice      70\n");
        printf("6. kiwi juice        90\n");
        printf("7. watermelon juice      50\n");
        printf("8. mango juice   70\n");
        printf("9. strawberry juice   120\n");
        printf("10. Exit\n");

        printf("Enter your juice : ");
        scanf("%d", &choice);

        if(choice == 10)
            break;

        if(choice < 1 || choice > 10)
        {
            printf("Invalid juice!\n");
            continue;
        }

        printf("Quantity : ");
        scanf("%d", &qty);

        switch(choice)
        {
            case 1:
                applejuice += qty;
                break;

            case 2:
                orangejuice += qty;
                break;

            case 3:
                bananajuice += qty;
                break;

            case 4:
                pineapplejuice += qty;
                break;

            case 5:
                grapejuice += qty;
                break;

            case 6:
                kiwijuice += qty;
                break;

            case 7:
                watermelonjuice += qty;
                break;

            case 8:
                mangojuice += qty;
                break;

            case 9:
                strawberryjuice += qty;
                break;
        }
    }

    printf("\n=========BILL=========\n");
    printf("juice                  Qty   Price\n");
    printf("---------------------------------\n");

    if(applejuice > 0)
    {
        printf("applejuice           %d    %d\n", applejuice, applejuice*80);
        subtotal += applejuice*80;
    }

    if(orangejuice > 0)
    {
        printf("orangejuice          %d    %d\n", orangejuice , orangejuice*70);
        subtotal += orangejuice*70;
    }

    if(bananajuice > 0)
    {
        printf("bananajuice           %d    %d\n", bananajuice, bananajuice*60);
        subtotal += bananajuice*60;
    }

    if(pineapplejuice > 0)
    {
        printf("pineapplejuice          %d    %d\n", pineapplejuice, pineapplejuice*50);
        subtotal += pineapplejuice*50;
    }

    if(grapejuice > 0)
    {
        printf("grapejuice         %d    %d\n", grapejuice, grapejuice*70);
        subtotal += grapejuice*70;
    }

    if(kiwijuice > 0)
    {
        printf("kiwijuice           %d    %d\n", kiwijuice, kiwijuice*90);
        subtotal += kiwijuice*90;
    }

    if(watermelonjuice > 0)
    {
        printf("watermelonjuice            %d    %d\n", watermelonjuice, watermelonjuice*50);
        subtotal += watermelonjuice*50;
    }

    if(mangojuice > 0)
    {
        printf("mangojuice       %d    %d\n", mangojuice, mangojuice*70);
        subtotal += mangojuice*70;
    }

    if(strawberryjuice > 0)
    {
        printf("strawberryjuice       %d    %d\n", strawberryjuice, strawberryjuice*120);
        subtotal += strawberryjuice*120;
    }

    gst = subtotal * 18.0 / 100;
    total = subtotal + gst;

    printf("---------------------------------\n");
    printf("Sub Total : %.2f\n", (float)subtotal);
    printf("GST (18%%) : %.2f\n", gst);
    printf("Grand Total : %.2f\n", total);
    printf("---------------------------------\n");
    printf("Thank You! Visit Again\n");

    return 0;
}