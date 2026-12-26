// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_710182EB38[] __asm__("g_710182EB38");
extern u8 G_710182EE38[] __asm__("g_710182EE38");
extern u8 G_710182EE60[] __asm__("g_710182EE60");
void ReserveTaggedShared1A9604(void*,
                               u64) __asm__("_Z25ReserveTaggedShared1A9604P12PolicyVectorI10TSharedPtrIvE12TaggedPolicyEm");
void LockMutex(void*) __asm__("_ZN2nn2os9LockMutexEPNS0_9MutexTypeE");
u64 UnlockMutex(void*) __asm__("_ZN2nn2os11UnlockMutexEPNS0_9MutexTypeE");

struct ObjF6A68 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
};

void InitF6A68(ObjF6A68* self);

// 0x71000F6A68
void InitF6A68(ObjF6A68* self) {
    alignas(16) u8 frame[0x30];
    if (self->mUnk00 == 0) {
        return;
    }
    LockMutex(G_710182EE38);
    u64 t0 = (u64)((u64)G_710182EB38 + ((u64)At<u32>(G_710182EE60, 0) << 8));
    u64 v2 = (u64)(s32)At<u32>((void*)t0, 0x94);
    u64 v3 = (u64)(s32)At<u32>((void*)t0, 0x90);
    u64 m3;
    u64 m4;
    u64 m5;
    if ((u64)((u8*)v3 + 0x1) > v2) {
        At<void*>(frame, 0) = (u8*)t0 + 0x94;
        At<u64>(frame, 0x8) = t0;
        u32 t1 = (u32)((u32)v2 << 1);
        u32 t2 = (u32)((t1 > 1) ? t1 : 0 + 1);
        u64 t3 = (u64)(s32)t2;
        u64 l0 = t3;
        for (;;) {
            u64 t4 = l0 << 1;
            if (l0 < (u64)((u8*)v3 + 0x1)) {
                l0 = t4;
                continue;
            }
            break;
        }
        ReserveTaggedShared1A9604((u8*)t0 + 0x90, l0);
        u32 v6 = At<u32>(At<u8*>(frame, 0), 0);
        u64 v7 = At<u64>(frame, 0x8);
        m3 = (u64)At<u32>((void*)t0, 0x90);
        m4 = (u64)v6;
        m5 = v7;
    } else {
        m3 = v3;
        m4 = v2;
        m5 = t0;
    }
    u64 m10;
    u64 m8;
    u64 m9;
    if ((s32)(u32)m3 >= (s32)(u32)m4) {
        u32 t5 = (u32)((u32)m4 << 1);
        At<void*>(frame, 0x8) = (u8*)t0 + 0x90;
        u32 t6 = (u32)(((u32)m4 == 0) ? 4 : t5);
        u64 t7 = (u64)(s32)t6;
        ReserveTaggedShared1A9604((u8*)t0 + 0x90, t7);
        u64 v8 = At<u64>(frame, 0x8);
        u32 v9 = At<u32>((void*)v8, 0);
        m10 = m5;
        m8 = (u64)v9;
        m9 = v8;
    } else {
        m10 = m5;
        m8 = m3;
        m9 = (u64)(u8*)t0 + 0x90;
    }
    u64 v10 = At<u64>((void*)m10, 0x98);
    u32 t8 = (u32)((u32)m8 + 1);
    At<u32>((void*)m9, 0) = t8;
    u64 v11 = self->mUnk00;
    u8* t9 = (u8*)((u64)(v10 + ((u64)(s32)(u32)m8 << 4)));
    At<u64>(t9, 0) = v11;
    u64 v12 = self->mUnk08;
    At<u64>(t9, 0x8) = v12;
    for (;;) {
        u32 t10 = __atomic_load_n((u32*)((u8*)v12 + 0x8), __ATOMIC_ACQUIRE);
        u32 t11 = (u32)(t10 + 1);
        u32 t12 = t10;
        u32 t13 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v12 + 0x8), &t12, t11, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t13 == 0) {
            break;
        }
    }
    UnlockMutex(G_710182EE38);
}
