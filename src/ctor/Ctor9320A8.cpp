// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_71009321B4(void*, u64) __asm__("Fn_71009321B4");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct Obj9320A8 {
    u8 mPad00[0x68];
    u32 mUnk68;  // 0x68
    u32 mUnk6C;  // 0x6C
    u64 mUnk70;  // 0x70
};

u64 Init9320A8(Obj9320A8* self, u8* a1);

// 0x71009320A8
u64 Init9320A8(Obj9320A8* self, u8* a1) {
    LockMutex((u8*)self + 0x78);
    u64 v0 = (u64)(s32)self->mUnk68;
    u64 v1 = (u64)(s32)self->mUnk6C;
    u64 m7;
    u64 m8;
    if ((u64)((u64)v0 + 0x1) > v1) {
        u32 t0 = (u32)v1 << 1;  // cold
        u64 t2 = (u64)(s32)((t0 > 1) ? t0 : 0 + 1);  // cold
        u64 l0 = t2;  // cold
        for (;;) {  // cold
            u64 t3 = l0 << 1;  // cold
            if (l0 < (u64)((u64)v0 + 0x1)) {  // cold
                l0 = t3;  // cold
                continue;
            }
            break;
        }
        Fn_71009321B4((u8*)self + 0x68, l0);  // cold
        u32 v3 = self->mUnk6C;  // cold
        m7 = (u64)self->mUnk68;  // cold
        m8 = (u64)v3;  // cold
    } else {
        m7 = v0;
        m8 = v1;
    }
    u64 m15;
    if ((s32)(u32)m7 >= (s32)(u32)m8) {
        u32 t5 = (u32)(((u32)m8 == 0) ? 4 : ((u32)m8 << 1));  // cold
        u64 t6 = (u64)(s32)t5;  // cold
        Fn_71009321B4((u8*)self + 0x68, t6);  // cold
        m15 = (u64)self->mUnk68;  // cold
    } else {
        m15 = m7;
    }
    u64 v5 = self->mUnk70;
    self->mUnk68 = (u32)m15 + 1;
    u64 t8 = (u64)(s32)(u32)m15;
    u64 t9 = v5 + (u64)(s64)(s32)(u32)m15 * (u64)(s64)(s32)0x28u;
    At<u32>(t9, 0) = At<u32>(a1, 0);
    At<u64>(t9, 0x8) = At<u64>(a1, 0x8);
    u64 v8 = At<u64>(a1, 0x10);
    At<u64>(t9, 0x10) = v8;
    ADD_REF_COUNT(v8);
    u64 t14 = v5 + (u64)(s64)(s32)(u32)t8 * (u64)(s64)(s32)0x28u;
    At<u8>(t14, 0x18) = (u8)At<u8>(a1, 0x18);
    At<u64>(t14, 0x20) = At<u64>(a1, 0x20);
    At<u8>(a1, 0x18) = 0;
    return UnlockMutex((u8*)self + 0x78);
}
