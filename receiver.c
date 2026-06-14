#include <stdio.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <mqueue.h>

int main()
{
    mqd_t mq;
    char buffer[100];

    mq = mq_open("/myqueue", O_RDONLY);

    if (mq == -1)
    {
        perror("mq_open");
        return 1;
    }

    if (mq_receive(mq, buffer, sizeof(buffer), NULL) == -1)
    {
        perror("mq_receive");
        return 1;
    }

    printf("Message Received: %s\n", buffer);

    mq_close(mq);
    mq_unlink("/myqueue");

    return 0;
}
