#include "MP3_header.h"

int main(int argc, char *argv[])
{
	//argc value is copied to len.

        int len = argc;


        //validate_args() function is called.

        if(validate_args(argc, argv, len) == 1)
        {
                return 0;
        }


        if(argc == 1)
        {
                return 0;
        }


        //if argv[1] is "-v" and argc is 3, then if condition is true.
        //then inside if condition mp3_view() function is called.

        if(strcmp(argv[1], "-v") == 0 && argc == 3)
        {
                mp3_view(argc, argv);
        }


        //if argv[1] is "-e" and argc is 5, then if condition is true.
        //then inside if condition mp3_edit() funtion is called.

        if(strcmp(argv[1], "-e") == 0 && argc == 5)
        {
                mp3_edit(argc, argv);
        }


        return 0;
}
