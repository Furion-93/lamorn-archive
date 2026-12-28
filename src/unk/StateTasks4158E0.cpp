// Records a state change of one of two slots: when the state differs, a task with the matching
// handler is appended to the object's task list. Names are guesses.
#include "util/Heap.h"

void TaskHandlerA0(void* arg) __asm__("Fn_7100DEF400");  // 0x7100DEF400
void TaskHandlerA1(void* arg) __asm__("Fn_7100DEF3F0");  // 0x7100DEF3F0
void TaskHandlerB0(void* arg) __asm__("Fn_7100DEF3E0");  // 0x7100DEF3E0
void TaskHandlerB1(void* arg) __asm__("Fn_7100DEF3D0");  // 0x7100DEF3D0

class Task4158E0 {
public:
    Task4158E0(void (*fn)(void*)) : mFn(fn), mNext(nullptr) {}
    virtual ~Task4158E0();

    void (*mFn)(void*);  // 0x08
    Task4158E0* mNext;         // 0x10
    u64 mUnk18;
};

struct Slot {
    u32 unk00;
    s32 mState;  // 0x04
};

struct StateTasks {
    Slot mSlots[2];  // 0x00
    u8 unk10[8];
    Task4158E0* mTasks;    // 0x18

    void SetState(u32 slot, s32 state) __asm__("_ZN16StateTasks4158E08SetStateEji");  // 0x71004158E0
};

// M: the original branches per handler (tail-duplicating the list append); clang selects the handler
// 0x71004158E0
void StateTasks::SetState(u32 slot, s32 state) {
    s32* cur = &mSlots[slot & 1].mState;
    if (*cur == state)
        return;
    Task4158E0* task;
    if (slot & 1) {
        if (state == 1)
            task = new ("NA(0)", nullptr) Task4158E0(TaskHandlerB1);
        else
            task = new ("NA(0)", nullptr) Task4158E0(TaskHandlerB0);
    } else {
        if (state == 1)
            task = new ("NA(0)", nullptr) Task4158E0(TaskHandlerA1);
        else
            task = new ("NA(0)", nullptr) Task4158E0(TaskHandlerA0);
    }
    Task4158E0** link = &mTasks;
    while (*link)
        link = &(*link)->mNext;
    *link = task;
    *cur = state;
}
