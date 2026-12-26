// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void TaskGroup_FinishTask(void*, u64) __asm__("_ZN9TaskGroup10FinishTaskEP11TrackedTask");
u64 TaskGroup_PollTask(void*, u64) __asm__("_ZN9TaskGroup8PollTaskEP11TrackedTask");
u64 TaskGroup_RemoveTask(void*, void*) __asm__("_ZN9TaskGroup10RemoveTaskERKP11TrackedTask");
void TaskGroup_UpdateWaitingTask(void*, u64) __asm__("_ZN9TaskGroup17UpdateWaitingTaskEP11TrackedTask");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj275A90 {
    u32 mUnk00;  // 0x00
};

u32 Init275A90(Obj275A90* self);

// 0x7100275A90
u32 Init275A90(Obj275A90* self) {
    alignas(16) u8 frame[0x10];
    LockMutex((u8*)self + 0xD08);
    u32 v0 = self->mUnk00;
    At<void*>(frame, 0x8) = (u8*)self + 0x8;
    u64 m14;
    if (v0 == 0) {
        m14 = 0;
    } else {
        u64 m12;
        u64 l0 = (u64)((u64)self + 0x8);
        u64 l1 = 0;
        for (;;) {
            u32 v2 = (u32)At<u8>(At<u8*>((void*)l0, 0), 0x444);
            u64 m9;
            u64 m10;
            if (v2 != 0) {
                u32 v3 = (u32)At<u8>((void*)l0, 0x60);  // cold
                u64 m7;  // cold
                u64 m8;  // cold
                if (v3 == 0) {  // cold
                    u32 v4 = (u32)At<u8>((void*)l0, 0x58);  // cold
                    void* m0;  // cold
                    u64 m1;  // cold
                    if (v4 == 0) {  // cold
                        m0 = (u8*)l0 + 0x68;  // cold
                        m1 = l1;  // cold
                    } else {
                        TaskGroup_UpdateWaitingTask(self, l0);  // warm 1
                        m0 = At<u8*>(frame, 0x8) + 0x68;  // warm 1
                        m1 = 1;  // warm 1
                    }
                    At<void*>(frame, 0x8) = m0;  // warm 2
                    m7 = (u64)m0;  // warm 2
                    m8 = m1;  // warm 2
                } else {
                    u64 r2 = TaskGroup_PollTask(self, l0);  // warm 3
                    u64 m5;  // warm 3
                    u64 m6;  // warm 3
                    if ((((u32)r2 >> 0) & 1) == 0) {  // warm 3
                        TaskGroup_FinishTask(self, l0);  // warm 3
                        u64 r4 = TaskGroup_RemoveTask(self, (frame + 0x8));  // warm 3
                        At<u64>(frame, 0x8) = r4;  // warm 3
                        m5 = r4;  // warm 3
                        m6 = l1;  // warm 3
                    } else {
                        u8* v6 = At<u8*>(frame, 0x8);  // warm 4
                        At<void*>(frame, 0x8) = v6 + 0x68;  // warm 4
                        m5 = (u64)((u64)v6 + 0x68);  // warm 4
                        m6 = 1;  // warm 4
                    }
                    m7 = m5;  // warm 5
                    m8 = m6;  // warm 5
                }
                m9 = m7;  // warm 6
                m10 = m8;  // warm 6
            } else {
                At<void*>(frame, 0x8) = (u8*)l0 + 0x68;
                m9 = (u64)((u64)l0 + 0x68);
                m10 = l1;
            }
            u64 v7 = (u64)(s32)self->mUnk00;
            u64 t0 = (u64)((u64)((u64)self + 0x8) + (u64)(s64)(s32)(u32)v7 * (u64)(s64)(s32)0x68u);
            if (m9 != t0) {
                l0 = m9;
                l1 = m10;
                continue;
            }
            m12 = m10;
            break;
        }
        m14 = m12;
    }
    UnlockMutex((u8*)self + 0xD08);
    u32 t1 = (u32)((u32)m14 & 1);
    return t1;
}
