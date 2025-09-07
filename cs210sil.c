/* cs210sil.c
 * =============================================================
 *    Name: Bethel Akinyemi
 * Section: T 3/4
 * Purpose: Creating a safe input library
 * =============================================================
 */

#include <stdlib.h>
#include <stdio.h>

// Use this function as a template for the others
int getIntegerSafe(){
   int value;
   int scanfReturn = 0;

   // attempt to read an integer value
   scanfReturn = scanf("%d", &value);
   fflush(stdin); // eliminate any excess input

   // quit if unsuccessful
   if(scanfReturn != 1){
      printf("Bad integer input - terminating\n");
      exit(1);
   }
   return value;
}

long getLongSafe(){
   long value;
   int scanfReturn = 0;

   // attempt to read an long value
   scanfReturn = scanf("%ld", &value);
   fflush(stdin); // eliminate any excess input

   // quit if unsuccessful
   if(scanfReturn != 1){
      printf("Bad long input - terminating\n");
      exit(1);
   }
   return value;
}

float getFloatSafe(){
   float value;
   int scanfReturn = 0;

   // attempt to read an float value
   scanfReturn = scanf("%f", &value);
   fflush(stdin); // eliminate any excess input

   // quit if unsuccessful
   if(scanfReturn != 1){
      printf("Bad float input - terminating\n");
      exit(1);
   }
   return value;
}

double getDoubleSafe(){
   double value;
   int scanfReturn = 0;

   // attempt to read an double value
   scanfReturn = scanf("%lf", &value);
   fflush(stdin); // eliminate any excess input

   // quit if unsuccessful
   if(scanfReturn != 1){
      printf("Bad double input - terminating\n");
      exit(1);
   }
   return value;
}

char getCharSafe(){
   char value;
   int scanfReturn = 0;

   // attempt to read an char value
   scanfReturn = scanf("%c", &value);
   fflush(stdin); // eliminate any excess input

   // quit if unsuccessful
   if(scanfReturn != 1){
      printf("Bad char input - terminating\n");
      exit(1);
   }
   return value;
}
