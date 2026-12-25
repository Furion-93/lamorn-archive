// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

void Fn_TaskGroup_FinishTask(void*, u64) __asm__("_ZN9TaskGroup10FinishTaskEP11TrackedTask");
u64 Fn_TaskGroup_PollTask(void*, u64) __asm__("_ZN9TaskGroup8PollTaskEP11TrackedTask");
void Fn_TaskGroup_RemoveTask(void*, void*) __asm__("_ZN9TaskGroup10RemoveTaskERKP11TrackedTask");
void Fn_nn_os(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
void Fn_nn_os_4(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjBAE150 {
    u32 mUnk00;  // 0x00
};

u32 InitBAE150(ObjBAE150* self, u64 a1);

// 0x7100BAE150
u32 InitBAE150(ObjBAE150* self, u64 a1) {
    alignas(8) u8 loc8[0x8];
    Fn_nn_os((u8*)self + 0xD08);
    u64 v0 = (u64)(s32)self->mUnk00;
    u64 m11;
    u32 m12;
    if ((u32)v0 == 0) {
        m11 = 0x0;
        m12 = 0x1;
    } else {
        u64 t0 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
        u64 m3;
        u64 l0 = a1;
        u64 l1 = 0x0;
        for (;;) {
        cont0:;
            u64 v1 = At<u64>((void*)l0, 0x0);
            u64 l2 = 0x0;
            for (;;) {
                u64 t1 = (u64)((u64)(u64)self + l2);
                u64 v2 = At<u64>((void*)t1, 0x24);
                if (v2 == v1) {
                    u64 v3 = At<u64>((void*)t1, 0x2C);
                    u64 v4 = At<u64>((void*)l0, 0x8);
                    if (v3 != v4) {
                        if (t0 != (u64)((u64)l2 + 0x68)) {
                            l2 = (u64)((u64)l2 + 0x68);
                            continue;
                        } else {
                            m3 = v1;
                            goto brk0;
                        }
                    } else {
                        u64 t2 = (u64)(t1 + 0x14ull);
                        u64 nl0 = t2;
                        u64 nl1 = 0x1;
                        l0 = nl0;
                        l1 = nl1;
                        goto cont0;
                    }
                } else {
                    if (t0 != (u64)((u64)l2 + 0x68)) {
                        l2 = (u64)((u64)l2 + 0x68);
                        continue;
                    } else {
                        m3 = v1;
                        goto brk0;
                    }
                }
            }
        }
        brk0:;
        u64 t3 = (u64)((u64)(s64)(s32)(u32)v0 * (u64)(s64)(s32)0x68u);
        u32 m7;
        u64 l3 = 0x0;
        for (;;) {
            u64 t4 = (u64)((u64)(u64)self + l3);
            u64 v5 = At<u64>((void*)t4, 0x14);
            if (v5 == m3) {
                u64 v6 = At<u64>((void*)t4, 0x1C);
                u64 v7 = At<u64>((void*)l0, 0x8);
                if (v6 != v7) {
                    if (t3 != (u64)((u64)l3 + 0x68)) {
                        l3 = (u64)((u64)l3 + 0x68);
                        continue;
                    } else {
                        m7 = 0x1;
                        break;
                    }
                } else {
                    u64 t5 = (u64)(t4 + 0x8ull);
                    At<u64>(loc8, 0x0) = t5;
                    u64 r1 = Fn_TaskGroup_PollTask(self, t5);
                    if ((((u32)r1 >> 0) & 1) == 0) {
                        Fn_TaskGroup_FinishTask(self, t5);  // cold
                        Fn_TaskGroup_RemoveTask(self, (loc8 + 0x0));  // cold
                        m7 = 0x1;  // cold
                        break;
                    } else {
                        m7 = 0x0;
                        break;
                    }
                }
            } else {
                if (t3 != (u64)((u64)l3 + 0x68)) {
                    l3 = (u64)((u64)l3 + 0x68);
                    continue;
                } else {
                    m7 = 0x1;
                    break;
                }
            }
        }
        m11 = l1;
        m12 = m7;
    }
    u32 t6 = (u32)((u32)m11 ^ 0x1u);
    u32 t7 = (u32)(m12 & t6);
    Fn_nn_os_4((u8*)self + 0xD08);
    return t7;
}
