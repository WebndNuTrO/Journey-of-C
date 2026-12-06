#include <stdio.h>

int main(){
    int income;
    int tax;
    printf("Enter income: \n");
    scanf("%d",&income);
    if(income<=250000){
        tax=0;
    }
    if(income>250000 && income<=500000){
        tax=0.05*(income-250000);
    }
    else if(income>500000 && income<=1000000){
        tax=0.05*(500000-250000)+0.2*(income-500000);
    }
    else
    {
        tax=0.05*(500000-250000)+0.2*(1000000-500000)+0.3*(income-1000000);
    }
    printf("The total tax you need to pay is %d",tax);
    return 0;
}

/*
understanding purpose chatgpt explaination:
Absolutely! Let's forget the complicated C calculations for a moment. Imagine I'm teaching you how income tax works using a simple example. 😊

The main thing you need to understand is tax slabs.
1. First, understand the tax slabs
Imagine the government says:
Income range	Tax
₹0 – ₹2,50,000	0%
₹2,50,001 – ₹5,00,000	5%
₹5,00,001 – ₹10,00,000	20%
Above ₹10,00,000	30%

Important: Tax is calculated separately for each slab, not on your entire income.

Let's understand with an example.
2. Imagine your income is ₹4,00,000
The first ₹2,50,000 has no tax.

Your remaining income is:

₹4,00,000 − ₹2,50,000 = ₹1,50,000

You pay 5% tax on this ₹1,50,000.

So:
\[
150000 \times \frac{5}{100}=7500
\]

Total tax = ₹7,500
Now let's connect this to your code.
tax=0.05*(income-250000);


Let's break it down:
- income = ₹4,00,000
- income - 250000 = ₹1,50,000
- 0.05 = 5% (because 5/100 = 0.05)
Therefore:
tax = 0.05 * 150000;


Answer = ₹7,500.

That's all this line does!
3. Now imagine your income is ₹7,00,000
This is where things become interesting.

Your income crosses two tax slabs.

We need to divide your income into three parts.
Your total income: ₹7,00,000
First slab

0% tax



₹2,50,000 × 0% = ₹0

Second slab

5% tax



₹2,50,000 × 5% = ₹12,500

Third slab

20% tax



₹2,00,000 × 20% = ₹40,000


Total tax
₹52,500


Now look at your code:
tax=0.05*(500000-250000)+0.2*(income-500000);


Let's divide this into two calculations.

First calculation:
0.05*(500000-250000)


Why 500000 minus 250000?

Because the second slab starts at ₹2,50,000 and ends at ₹5,00,000.

So:
- ₹5,00,000 − ₹2,50,000 = ₹2,50,000
- ₹2,50,000 × 5% = ₹12,500
Second calculation:
0.2*(income-500000)


Why subtract ₹5,00,000?

Because you've already calculated the tax up to ₹5,00,000.

Your income is ₹7,00,000.

So:
- ₹7,00,000 − ₹5,00,000 = ₹2,00,000
- ₹2,00,000 × 20% = ₹40,000
Add both:

₹12,500 + ₹40,000 = ₹52,500.

That's exactly what your code is doing!
4. What about the last ELSE condition?
tax=0.05*(500000-250000)
    +0.2*(1000000-500000)
    +0.3*(income-1000000);


This is for income above ₹10,00,000.

Let's say your income is ₹12,00,000.

You calculate:
Slab	Calculation	Tax
First ₹2.5 lakh	0 × 0%	₹0
Next ₹2.5 lakh	250000 × 5%	₹12,500
Next ₹5 lakh	500000 × 20%	₹1,00,000
Remaining ₹2 lakh	200000 × 30%	₹60,000
Total		₹1,72,500

Notice something?

You are calculating tax for every slab separately and adding them together.

5. The one thing I want you to remember
Think of income as a chocolate bar divided into pieces.
- First piece: No tax.
- Second piece: 5% tax.
- Third piece: 20% tax.
- Fourth piece: 30% tax.
You calculate the tax on each piece and add them together.

You never apply the highest tax percentage to your entire income.
*/