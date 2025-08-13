#include <stdio.h>

#include <libdragon.h>

int main(void)
{
    console_init();

    debug_init_usblog();
    console_set_debug(true);

    while(1) {
        console_clear();
        printf("Hello world!\n");
    }
}