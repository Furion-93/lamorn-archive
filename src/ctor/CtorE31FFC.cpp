// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C0168[] __asm__("g_71013C0168");
extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
extern u8 G_71017B0E98[] __asm__("g_71017B0E98");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100DBCD20(u64) __asm__("Fn_7100DBCD20");
void Fn_7100E32124(void*, u64) __asm__("Fn_7100E32124");
void Fn_InitE32AA4(void*, void*, void*) __asm__("_Z10InitE32AA4P9ObjE32AA4mm");
void Fn_Obj727868_C2EjPvRK(void*, u64, void*, void*) __asm__("_ZN9Obj727868C2EjPvRK10TSharedPtrIvE");
void Fn_Scales49C730_Init(void*) __asm__("_ZN12Scales49C7304InitEv");

struct ObjE31FFC {
    void* mUnk00;  // 0x00
    u8 mPad8[0x30];
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u8 mPad50[0x178];
    u8 mUnk1C8;  // 0x1C8
    u8 mPad1C9[0x17];
    u64 mUnk1E0;  // 0x1E0
    u64 mUnk1E8;  // 0x1E8
    u8 mUnk1F0;  // 0x1F0
};

void Fn_7100E31FFC(ObjE31FFC* self, u64 a1, u64 a2, u8* a3, u8* a4) __asm__("Fn_7100E31FFC");

// 0x7100E31FFC
void Fn_7100E31FFC(ObjE31FFC* self, u64 a1, u64 a2, u8* a3, u8* a4) {
    alignas(16) u8 frame[0x10];
    u64 v0 = At<u64>(a4, 0x0);
    u64 v1 = At<u64>(a4, 0x8);
    At<u64>(frame, 0x0) = v0;
    At<u64>(frame, 0x8) = v1;
    for (;;) {
        u32 t0 = __atomic_load_n((u32*)((u8*)v1 + 0x8), __ATOMIC_ACQUIRE);
        u32 t1 = (u32)(t0 + 0x1u);
        u32 t2 = t0;
        u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v1 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t3 != 0) {
            continue;
        } else {
            break;
        }
    }
    u64 t4 = (u64)((u64)a2 & 0xFFFFFFFFull);
    Fn_Obj727868_C2EjPvRK(self, t4, a3, (frame + 0x0));
    u64 v2 = At<u64>(frame, 0x8);
    u32 m3;
    for (;;) {
        u32 t5 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t6 = (u32)(t5 - 0x1u);
        u32 t7 = t5;
        u32 t8 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t7, t6, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t8 != 0) {
            continue;
        } else {
            m3 = t6;
            break;
        }
    }
    if ((s32)m3 <= (s32)0x0u) {
        u64 v3 = At<u64>(frame, 0x8);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        ((void (*)(u64))v5)(v3);
    }
    self->mUnk00 = G_71017B0E98;
    u64 v6 = At<u64>(G_71013C2E70, 0);
    u64 v7 = At<u64>(G_71013C2E70, 0x8);
    u64 v8 = At<u64>(G_71013C2E70, 0x10);
    self->mUnk38 = v6;
    self->mUnk40 = v7;
    self->mUnk48 = v8;
    Fn_InitE32AA4((u8*)self + 0x50, G_71013C0168, (u8*)a3 + 0x8);
    Fn_Scales49C730_Init((u8*)self + 0x180);
    u32 v9 = (u32)At<u16>(a3, 0x28);
    u64 r4 = Fn_7100DBCD20((u64)v9);
    u64 v10 = (u64)Got_7101822E08;
    self->mUnk1C8 = (u8)(u32)r4;
    u64 v11 = At<u64>(a3, 0x18);
    u64 v12 = At<u64>(a3, 0x20);
    self->mUnk1E0 = 0x0;
    self->mUnk1E8 = v10;
    At<u64>(self, 0x1CC) = v11;
    At<u64>(self, 0x1D4) = v12;
    bool again;
#pragma nounroll
    do {  // warm
        u32 t9 = __atomic_load_n((u32*)((u8*)v10 + 0x8), __ATOMIC_ACQUIRE);  // warm
        u32 t10 = (u32)(t9 + 0x1u);  // warm
        u32 t11 = t9;  // warm
        u32 t12 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v10 + 0x8), &t11, t10, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);  // warm
        again = t12 != 0;  // warm
    } while (again);  // warm
    u32 v13 = (u32)self->mUnk1F0;
    u32 t13 = (u32)(v13 & 0xFEu);
    self->mUnk1F0 = (u8)t13;
    Fn_7100E32124(self, a1);
}
