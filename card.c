#include "card.h"
#include <stdio.h>

 const char *cardTypeToString(CardType type)
 {
    switch (type)
    {
    case CARD_REGULAR:
        return "Regular";
    case CARD_STUDENT:
        return "Student";
    case CARD_SENIOR:
        return "Senior";
    }
    return "Unknown";  // i didnt write this in defult part of switch, because i want to get an error when I add 4th condition but didnt implement it , not "Unknown" message

 }


const char *cardStatusToString(CardStatus s)
{
    switch (s) {
        case STATUS_ACTIVE:  
            return "Active";
        case STATUS_BLOCKED: 
            return "Blocked";
        case STATUS_LOST:    
            return "Lost";
    }
    return "Unknown";
}

void printMoney(int qepik)
{
    printf("%d.%02d AZN", qepik / 100, qepik % 100);   // you can try to remove 0 in front of 2 to see how ugly the answer is)
}

void printCardHeader(void)
{
    printf("%-6s %-15s %-15s %-13s %-9s %-12s  %-10s  %s\n",
           "ID", "First name", "Last name", "Phone", "Type", "Balance", "Issued", "Status");
}

void printCardRow(const Card *card)
{
    printf("%-6d %-15s %-15s %-13s %-9s %5d.%02d AZN  %02d.%02d.%04d  %s\n",
           card->id, card->holder.first, card->holder.last, card->phone,
           cardTypeToString(card->type),
           card->balance / 100, card->balance % 100,
           card->issueDate.day, card->issueDate.month, card->issueDate.year,
           cardStatusToString(card->status));
}

void printCardDetails(const Card *card)
{
    printf("  ID         : %d\n", card->id);
    printf("  Holder     : %s %s\n", card->holder.first, card->holder.last);
    printf("  Phone      : %s\n", card->phone);
    printf("  Card type  : %s\n", cardTypeToString(card->type));
    printf("  Balance    : ");
    printMoney(card->balance);
    printf("\n");
    printf("  Issue date : %02d.%02d.%04d\n",
           card->issueDate.day, card->issueDate.month, card->issueDate.year);
    printf("  Status     : %s\n", cardStatusToString(card->status));
}

 bool isValidDate(Date d)
 {
    int daysInMonth[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int maxDay;
    bool leap = (d.year % 4 == 0 && (d.year % 100 != 0 || d.year % 400 == 0));

    if(d.year < 2000 || d.year > 2100)
    {
        return false;
    }

    if(d.month < 1 || d.month > 12)
    {
        return false;
    }

        maxDay = daysInMonth[d.month - 1];

    if (d.month == 2 && leap) 
    {
        maxDay = 29;
    }

    return d.day >= 1 && d.day <= maxDay;
 
}

int compareDates(Date a, Date b)
{
    if (a.year != b.year) {
        return a.year - b.year;
    }
    if (a.month != b.month) {
        return a.month - b.month;
    }
    return a.day - b.day;
}
