
#define SRAM_START                  (0x20000000u)
#define SRAM_SIZE                   (128u * 1024u)
#define RAM_END_ADDR                (0x20020000u)

#define STACK_SIZE_IDLE             (1024u)
#define STACK_SIZE_TASK1            (1024u) /* 1KB*/
#define STACK_SIZE_TASK2            (1024u) /* 1KB*/
#define STACK_SIZE_TASK3            (1024u) /* 1KB*/
#define STACK_SIZE_TASK4            (1024u) /* 1KB*/

#define PSP_IDLE                    (RAM_END_ADDR)
#define PSP_TASK1_INIT              ( (RAM_END_ADDR) - (STACK_SIZE_IDLE) )
#define PSP_TASK2_INIT              ( (PSP_TASK1_INIT) - (STACK_SIZE_TASK1) )
#define PSP_TASK3_INIT              ( (PSP_TASK2_INIT) - (STACK_SIZE_TASK2) )
#define PSP_TASK4_INIT              ( (PSP_TASK3_INIT) - (STACK_SIZE_TASK3) )

#define DUMMY_XPSR_INIT             (0x01000000)

#define IDLE_TASK                   (0u)
#define TASK1                       (1u)
#define TASK2                       (2u)
#define TASK3                       (3u)
#define TASK4                       (4u)


#define TASK_RUNNING                (1u)
#define TASK_SUSPENDED              (2u)
#define TASK_READY                  (3u)
#define TASK_WAITING                (4u)
