#include <stdio.h>
#include <syslog.h>
#include <errno.h>
#include <string.h>
int main(int argc, char const *argv[])
{
    openlog(NULL,LOG_PID|LOG_CONS,LOG_USER );

    /* code */
    
    if(argc != 3){
        syslog(LOG_ERR,"arguments not specified");
        return 1;
    }

    const char *file_path = argv[1];
    const char *text = argv[2];
    FILE *file = fopen(file_path ,"w");
    if(file == NULL){
        syslog(LOG_ERR,"Error open file %s: %s",file_path,strerror(errno));
        return 1;
    }

    syslog(LOG_DEBUG,"Writing %s to %s",text,file_path);
    int return_code = fprintf(file,"%s",text);
    if(return_code < 0){
        syslog(LOG_ERR,"Cannot write %s to %s",text,file_path);
        closelog();
        fclose(file);
        return 1;
    }
    closelog();
    fclose(file);
    return 0;
}
