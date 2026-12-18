#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <string.h>
#include "binary-convertor.h"
#include "icom_structs.h"
#include "shared-memory-map.h"

int main(void)
{
 shared_memory_allocation();
 while (1)
    {
        printf("\n=========================================\n");

        /* ETBU STATUS ARRAYS */
        for (int t_count = 0; t_count < 24; t_count++)
        {
            printf("Car[%02d]\n", t_count + 1);

            printf("ETBU11 = %u\n",
                   i_Passi_PassCarXX_Etbu11[t_count]);

            printf("ETBU12 = %u\n",
                   i_Pass->IEtbuStatus_CarXX_Etbu12[t_count]);

            printf("ETBU21 = %u\n",
                   i_Pass->IEtbuStatus_CarXX_Etbu21[t_count]);

            printf("ETBU22 = %u\n",
                   i_Pass->IEtbuStatus_CarXX_Etbu22[t_count]);
        }

        printf("\nETBU3 CAR01 = %u\n",
               i_Pass->IEtbuStatus_Car01_Etbu3);

        printf("ETBU3 CAR24 = %u\n",
               i_Pass->IEtbuStatus_Car24_Etbu3);

return 0 ;
}
