#include "types.h"
#include "stat.h"
#include "user.h"

// Function to clear screen using ANSI escape codes
void clearScreen() {
    printf(1, "\033[H\033[J");
}

// ASCII image lines
char *img[] = {
"        _.---.__",
"      .'        `-.",
"     /      .--.   |",
"     \\/  / /    |_/",
"      `\\/|/    _(_)",
"   ___  /|_.--'    `.   .",
"   \\  `--' .---.     \\ /|",
"    )   `       \\     //|",
"    | __    __   |   '/||",
"    |/  \\  /  \\      / ||",
"    ||  |  |   \\     \\  |",
"    \\|  |  |   /        |",
"   __\\\\@/  |@ | ___ \\--'",
"  (     /' `--'  __)|",
" __>   (  .  .--' &\"\\",
"/   `--|_/--'     &  |",
"|                 #. |",
"|                 q# |",
" \\              ,ad#'",
"  `.________.ad####'",
"    `#####\"\"\"\"\"\"''",
"     `&#\"",
"      &# \"&",
"      \"#ba\"",
0
};

int
main(int argc, char *argv[])
{
    while (1) {

        clearScreen();

        // print the ASCII art
        for (int i = 0; img[i] != 0; i++) {
            printf(1, "%s\n", img[i]);
        }

        sleep(2);  // sleep for 2 ticks
    }

    exit();
}
