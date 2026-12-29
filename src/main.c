#include "config.h"

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    return puts("hello, world") == EOF ? EXIT_FAILURE : EXIT_SUCCESS;
}
