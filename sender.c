#include <stdio.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <mqueue.h>
#include <string.h>

int main()
{
    struct mq_attr attr;

    attr.mq_flags = 0;
    attr.mq_maxmsg = 10;
    attr.mq_msgsize = 100;
    attr.mq_curmsgs = 0;

    mqd_t mq;

    mq = mq_open("/myqueue", O_CREAT | O_WRONLY, 0666, &attr);

    char message[] = "Hello from Sender";

    mq_send(mq, message, strlen(message)+1, 0);

    printf("Message Sent: %s\n", message);

    mq_close(mq);

    return 0;
}
