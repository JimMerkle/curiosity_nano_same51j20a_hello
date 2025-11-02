/*******************************************************************************
  Main Source File

  Company:
    Microchip Technology Inc.

  File Name:
    main.c

  Summary:
    This file contains the "main" function for a project.

  Description:
    This file contains the "main" function for a project.  The
    "main" function calls the "SYS_Initialize" function to initialize the state
    machines of all modules in the system
 *******************************************************************************/

// *****************************************************************************
// *****************************************************************************
// Section: Included Files
// *****************************************************************************
// *****************************************************************************

#include <stddef.h>                     // Defines NULL
#include <stdbool.h>                    // Defines true
#include <stdlib.h>                     // Defines EXIT_FAILURE
#include "definitions.h"                // SYS function prototypes


// *****************************************************************************
// *****************************************************************************
// Section: Main Entry Point
// *****************************************************************************
// *****************************************************************************

int main ( void )
{
    /* Initialize all modules */
    SYS_Initialize ( NULL );    // initialization.c
    SYSTICK_TimerStart();       // pblib_systick.c
    const char project[] = {"\nProject: Hello\n"};
    const char hello[]={"Hello from Curiosity Nano\n"};

    SERCOM5_USART_Write(project,sizeof(project)-1); // pblib_sercom5_usart.h - don't print terminating null character
   
    while ( true )
    {
        /* Maintain state machines of all polled MPLAB Harmony modules. */
        //SYS_Tasks ( ); // Currently, this is an empty list
        // Our LED functions, see: plib_port.h
        //LED_AL_PA14_Set();
        //LED_AL_PA14_Clear();
        //LED_AL_PA14_Toggle();
        SERCOM5_USART_Write(hello,sizeof(hello)-1); // pblib_sercom5_usart.h - don't print terminating null character
        
        LED_AL_PA14_Toggle();
        SYSTICK_DelayMs(1000); // pblib_systick.c.  If your delay doesn't function correctly, you forgot SYSTICK_TimerStart() 
    }

    /* Execution should not come here during normal operation */

    return ( EXIT_FAILURE );
}


/*******************************************************************************
 End of File
*/

