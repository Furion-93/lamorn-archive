// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void TaskGroup_FinishTask(void*, u64) __asm__("_ZN9TaskGroup10FinishTaskEP11TrackedTask");
u64 TaskGroup_PollTask(void*, u64) __asm__("_ZN9TaskGroup8PollTaskEP11TrackedTask");
void TaskGroup_RemoveTask(void*, void*) __asm__("_ZN9TaskGroup10RemoveTaskERKP11TrackedTask");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjBAE150 {
    u32 mUnk00;  // 0x00
};

u32 InitBAE150(ObjBAE150* self, u64 a1);

// 0x7100BAE150
u32 InitBAE150(ObjBAE150* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    LockMutex((u8*)self + 0xD08);
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m11;
    u32 m12;
    if ((u32)v0 == 0) {
        m11 = 0;
        m12 = 1;
    } else {
        u64 t0 = (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u;
        u64 m3;
        u64 l0 = a1;
        u64 l1 = 0;
        for (;;) {
        cont0:;
            u64 v1 = At<u64>(l0, 0);
            u64 l2 = 0;
            for (;;) {
                u64 t1 = (u64)self + l2;
                u64 v2 = At<u64>(t1, 0x24);
                if (v2 == v1) {
                    u64 v3 = At<u64>(t1, 0x2C);
                    if (v3 != At<u64>(l0, 0x8)) {
                        if (t0 != (u64)((u64)l2 + 0x68)) {
                            l2 = (u64)((u64)l2 + 0x68);
                            continue;
                        }
                        m3 = v1;
                        goto brk0;
                    } else {
                        u64 t2 = t1 + 0x14ull;
                        l0 = t2;
                        l1 = 1;
                        goto cont0;
                    }
                } else {
                    if (t0 != (u64)((u64)l2 + 0x68)) {
                        l2 = (u64)((u64)l2 + 0x68);
                        continue;
                    }
                    m3 = v1;
                    goto brk0;
                }
            }
        }
        brk0:;
        u64 t3 = (u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u;
        u32 m7;
        u64 l3 = 0;
        for (;;) {
            u64 t4 = (u64)self + l3;
            if (At<u64>(t4, 0x14) == m3) {
                u64 v6 = At<u64>(t4, 0x1C);
                u64 v7 = At<u64>(l0, 0x8);
                if (v6 != v7) {
                    if (t3 != (u64)((u64)l3 + 0x68)) {
                        l3 = (u64)((u64)l3 + 0x68);
                        continue;
                    }
                    m7 = 1;
                    break;
                }
                u64 t5 = t4 + 8;
                At<u64>(loc8, 0) = t5;
                u64 r1 = TaskGroup_PollTask(self, t5);
                if ((((u32)r1 >> 0) & 1) == 0) {
                    TaskGroup_FinishTask(self, t5);  // cold
                    TaskGroup_RemoveTask(self, loc8);  // cold
                    m7 = 1;  // cold
                    break;
                }
                m7 = 0;
                break;
            }
            if (t3 != (u64)((u64)l3 + 0x68)) {
                l3 = (u64)((u64)l3 + 0x68);
                continue;
            }
            m7 = 1;
            break;
        }
        m11 = l1;
        m12 = m7;
    }
    u32 t6 = (u32)m11 ^ 1;
    u32 t7 = m12 & t6;
    UnlockMutex((u8*)self + 0xD08);
    return t7;
}
