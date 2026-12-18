#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/mman.h>
#include <sys/stat.h>
#include <string.h>
#include "shared-memory-map.h"

void shared_memory_allocation()
{
   int fd;

    fd = shm_open("Shared_Data",  O_CREAT | O_RDWR,
              S_IRUSR | S_IWUSR);
    if (fd < 0)
    {
        perror("shm_open");
        return
    }

struct PIS_Status * status = NULL ;
status = mmap(
                NULL,
                sizeof(struct Icom_Pass_Comm),
                PROT_READ | PROT_WRITE,
                MAP_SHARED,
                fd,
                 0);

struct Record_Mode * record = NULL ;
record = mmap(
                NULL,
                sizeof(struct Icom_Pass_Comm),
                PROT_READ | PROT_WRITE,
                MAP_SHARED,
                fd,
                 0);

struct IcomCommunication * i_communication = NULL ;
i_communication  = mmap(
                NULL,
                sizeof(struct Icom_Pass_Comm),
                PROT_READ | PROT_WRITE,
                MAP_SHARED,
                fd,
                 0);

struct IcomPubAddress * i_addr = NULL ;
i_addr  = mmap(
                NULL,
                sizeof(struct Icom_Pass_Comm),
                PROT_READ | PROT_WRITE,
                MAP_SHARED,
                fd,
                 0);

struct Icom_Pass_Comm * i_Pass = NULL ;
i_Pass  = mmap(
                NULL,
                sizeof(struct Icom_Pass_Comm),
                PROT_READ | PROT_WRITE,
                MAP_SHARED,
                fd,
                 0);

struct IcomRoute * route = NULL ;
route  = mmap(
                NULL,
                sizeof(struct Icom_Pass_Comm),
                PROT_READ | PROT_WRITE,
                MAP_SHARED,
                fd,
                 0);
struct IcomSofVer * softwareversion = NULL ;
softwareversion = mmap(
                NULL,
                sizeof(struct Icom_Pass_Comm),
                PROT_READ | PROT_WRITE,
                MAP_SHARED,
                fd,
                 0);
close fd ;
}
