// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013B79FA[] __asm__("g_71013B79FA");  // "CCinematicSkip"
extern u8 G_71017B9E80[] __asm__("g_71017B9E80");
extern u8 G_7101882210[] __asm__("g_7101882210");
Result Fn_7100874AD8() __asm__("Fn_7100874AD8");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_InputSystem_C1ERK9Re(u64, void*) __asm__("_ZN11InputSystemC1ERK9ResHandle");
Result Fn_MakeString(void*) __asm__("_Z10MakeStringPKc");
void Fn_TripleHolder929744_C1ERK17O(void*, void*) __asm__("_ZN18TripleHolder929744C1ERK17OwnedTriple929744");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj2CEC3C {
    void* mUnk00;  // 0x00
    u8 mPad8[0x18];
    u32 mUnk20;  // 0x20
    u8 mPad24[0x8];
    u16 mUnk2C;  // 0x2C
    u8 mPad2E[0x2];
    u64 mUnk30;  // 0x30
    u64 mUnk38;  // 0x38
    u64 mUnk40;  // 0x40
};

u64 Fn_71002CEC3C(Obj2CEC3C* self) __asm__("Fn_71002CEC3C");

// 0x71002CEC3C
u64 Fn_71002CEC3C(Obj2CEC3C* self) {
    alignas(8) u8 loc8[0x18];
    new ((loc8 + 0x0)) Result(Fn_MakeString(G_71013B79FA));
    Fn_TripleHolder929744_C1ERK17O(self, (loc8 + 0x0));
    u64 v0 = At<u64>(loc8, 0x8);
    if (v0 != 0) {
        u32 m2;
        for (;;) {
            u32 t0 = __atomic_load_n((u32*)((u8*)v0 + 0x8), __ATOMIC_ACQUIRE);
            u32 t1 = (u32)(t0 - 0x1u);
            u32 t2 = t0;
            u32 t3 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v0 + 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
            if (t3 != 0) {
                continue;
            } else {
                m2 = (u32)(t0 != 0x1u);
                break;
            }
        }
        if (!(m2 != 0)) {
            u64 v1 = At<u64>(loc8, 0x8);
            Fn_Free(v1);
        }
    }
    self->mUnk2C = 0x0;
    self->mUnk20 = 0xFFFFFFFF;
    self->mUnk00 = G_71017B9E80;
    At<u64>(self, 0x24) = 0x3DCCCCCD00000000;
    self->mUnk30 = 0x0;
    self->mUnk38 = 0x3F80000000000000;
    u64 r3 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    new ((loc8 + 0x0)) Result(Fn_7100874AD8());
    u64 r5 = Fn_InputSystem_C1ERK9Re(r3, (loc8 + 0x0));
    u64 v2 = At<u64>(loc8, 0x8);
    self->mUnk40 = r3;
    u32 m8;
    for (;;) {
        u32 t4 = __atomic_load_n((u32*)((u8*)v2 + 0x8), __ATOMIC_ACQUIRE);
        u32 t5 = (u32)(t4 - 0x1u);
        u32 t6 = t4;
        u32 t7 = (u32)!__atomic_compare_exchange_n((u32*)((u8*)v2 + 0x8), &t6, t5, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
        if (t7 != 0) {
            continue;
        } else {
            m8 = t5;
            break;
        }
    }
    u64 m9;
    if ((s32)m8 <= (s32)0x0u) {
        u64 v3 = At<u64>(loc8, 0x8);
        u64 v4 = At<u64>((void*)v3, 0x0);
        u64 v5 = At<u64>((void*)v4, 0x8);
        u64 r6 = ((u64 (*)(u64))v5)(v3);
        m9 = r6;
    } else {
        m9 = r5;
    }
    At<void*>(G_7101882210, 0) = self;
    return m9;
}
