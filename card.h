#ifndef CARD_H
#define CARD_H

#include <stdbool.h>
// ------------------ CONSTANTS ----------------------
#define NAME_LEN 30
#define PHONE_LEN 14   // Phone number: 13 digits + '\0' , ex +994705103241
#define MAX_BALANCE 50000

// ---------------- ENUMERATIONS ---------------------
// I used prefixes for readability and for compiler (it can give error when you have 2 different ACTIVE for example)
typedef enum { CARD_REGULAR, CARD_STUDENT, CARD_SENIOR } CardType;     // size 4bite
typedef enum { STATUS_ACTIVE, STATUS_BLOCKED, STATUS_LOST } CardStatus;

// ---------------- STRUCTS --------------------------
// The card holder's name
typedef struct 
{
    char first[NAME_LEN];
    char last[NAME_LEN];
} Name;


// Calendar date
// I wanted to write dates with Date struct not like strings (24.11.2003)
// because it is easier to work with dates in such way( I can compare dates, check that date exists or not without parsing and etc)
typedef struct 
{
    int day;
    int month;
    int year;
} Date;  


typedef struct 
{
    int id;
    Name holder;
    char phone[PHONE_LEN];
    CardType type;
    int balance;  // floats are not great to work with because of calculation problems
    Date issueDate;
    CardStatus status;

} Card;

// -----------------FUNCTIONS FOR CARD--------------------
 const char *cardTypeToString(CardType type);
 const char *cardStatusToString(CardStatus status);
 void printMoney(int qepik);
 void printCardHeader();
 void printCardRow(const Card *card);   // passing pointers costs 8 bytes, passing Card costs 100 bytes, everytime) 
 void printCardDetails(const Card *card);
 bool isValidDate(Date d);
 int compareDates(Date a, Date b);

#endif
