// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101941110[] __asm__("g_7101941110") __attribute__((aligned(8)));
void Fn_71001FB630(void*, void*, u64, void*) __asm__("Fn_71001FB630");
u64 Fn_7100FC5690(void*, u64) __asm__("Fn_7100FC5690");
void Fn_7101005388(u64, void*, u64) __asm__("Fn_7101005388");
void Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjFC5010 {
    u8 mPad0[0x40];
    u64 mUnk40;  // 0x40
};

void InitFC5010(ObjFC5010* self, u8* a1, u8* a2);

// 0x7100FC5010
void InitFC5010(ObjFC5010* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = (u64)(s32)At<u32>(a2, 0x0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0x4);
    u64 v2 = self->mUnk40;
    u64 t0 = (u64)(v2 + (v0 << 5));
    u64 v3 = At<u64>((void*)t0, 0x8);
    u64 v4 = At<u64>((void*)v3, 0x18);
    u64 t1 = (u64)&((u64*)(v4))[v1];
    u8 t2 = __atomic_load_n((u8*)(G_7101941110 + 0x28), __ATOMIC_ACQUIRE);
    if ((((u32)t2 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101941110 + 0x28);  // cold
        if (!((u32)r0 == 0)) {  // cold
            At<u64>(G_7101941110, 0) = 0x73DC12161A5D0345;  // cold
            At<u64>(G_7101941110, 0x8) = 0xAA02DC8D4EF43829;  // cold
            At<u64>(G_7101941110, 0x10) = 0x46BCBC62DB4A4711;  // cold
            At<u64>(G_7101941110, 0x18) = 0xD01069E59BDAB47;  // cold
            At<u64>(G_7101941110, 0x20) = 0x183AEDEC7725B6A2;  // cold
            Fn___cxa_guard_release(G_7101941110 + 0x28);  // cold
        }
    }
    u32 v5 = At<u32>((void*)t1, 0x0);
    At<u32>(loc8, 0x0) = 0x0;
    At<u8>(loc8, 0x4) = 0x0;
    At<u32>(loc8, 0x8) = 0x0;
    At<u64>(loc8, 0x90) = 0x0;
    At<u64>(loc8, 0x98) = 0x0;
    u32 t3 = (u32)(((s32)v5 > (s32)0x1u) ? v5 : 0x0u + 1);
    At<void*>(loc8, 0xA0) = (loc8 + 0xC);
    u32 t4 = (u32)(t3 - 0x1u);
    u64 t5 = (u64)&((f32*)(G_7101941110))[(u64)(u32)t4];
    u32 v6 = At<u32>((void*)t5, 0x0);
    Fn_71001FB630(self, (u8*)a1 + 0x38, (u64)v6, (loc8 + 0x0));
    u64 v7 = (u64)(s32)At<u32>(loc8, 0x0);
    if (!((u32)v7 == 0)) {
        u64 v8 = At<u64>(loc8, 0xA0);
        u64 t6 = (u64)(t1 + 0x4ull);
        u64 t7 = (u64)(v7 << 2);
        u64 l0 = v8;
        u64 l1 = t7;
        for (;;) {
            u32 v9 = At<u32>((void*)l0, 0x0);
            u64 r3 = Fn_7100FC5690(a1, (u64)v9);
            if (!(r3 == 0)) {
                u32 v10 = At<u32>((void*)t6, 0x0);
                Fn_7101005388(r3, a1, (u64)v10);
            }
            u64 t8 = (u64)(l1 - 0x4ull);
            if (l1 != 0x4ull) {
                u64 nl0 = (u64)((u64)l0 + 0x4);
                u64 nl1 = t8;
                l0 = nl0;
                l1 = nl1;
                continue;
            } else {
                break;
            }
        }
    }
    u64 v11 = At<u64>(loc8, 0x98);
    Fn_Free(v11);
}
