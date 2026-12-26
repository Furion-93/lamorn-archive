// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101941110[] __asm__("g_7101941110") __attribute__((aligned(8)));
void Collect(void*, void*, u64, void*) __asm__("Fn_71001FB630");
u64 Fn_7100FC5690(void*, u64) __asm__("Fn_7100FC5690");
void Fn_7101005388(u64, void*, u64) __asm__("Fn_7101005388");
void Free(u64) __asm__("_Z4FreePv");
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");

struct ObjFC5010 {
    u8 mPad00[0x40];
    u64 mUnk40;  // 0x40
};

void InitFC5010(ObjFC5010* self, u8* a1, u8* a2);

// 0x7100FC5010
void InitFC5010(ObjFC5010* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = (u64)(s32)At<u32>(a2, 0);
    u64 v1 = (u64)(s32)At<u32>(a2, 0x4);
    u64 v2 = self->mUnk40;
    u64 t1 = (u64)&((u64*)(At<u64>(At<u64>(v2 + (v0 << 5), 0x8), 0x18)))[v1];
    u8 t2 = __atomic_load_n((u8*)(G_7101941110 + 0x28), __ATOMIC_ACQUIRE);
    if ((((u32)t2 >> 0) & 1) == 0) {
        u64 r0 = Fn___cxa_guard_acquire(G_7101941110 + 0x28);  // cold
        if ((u32)r0 != 0) {  // cold
            At<u64>(G_7101941110, 0) = 0x73DC12161A5D0345;  // cold
            At<u64>(G_7101941110, 0x8) = 0xAA02DC8D4EF43829;  // cold
            At<u64>(G_7101941110, 0x10) = 0x46BCBC62DB4A4711;  // cold
            At<u64>(G_7101941110, 0x18) = 0xD01069E59BDAB47;  // cold
            At<u64>(G_7101941110, 0x20) = 0x183AEDEC7725B6A2;  // cold
            Fn___cxa_guard_release(G_7101941110 + 0x28);  // cold
        }
    }
    u32 v5 = At<u32>(t1, 0);
    At<u32>(loc8, 0) = 0;
    At<u8>(loc8, 0x4) = 0;
    At<u32>(loc8, 0x8) = 0;
    At<u64>(loc8, 0x90) = 0;
    At<u64>(loc8, 0x98) = 0;
    u32 t3 = (u32)(((s32)v5 > (s32)1) ? v5 : 0 + 1);
    At<void*>(loc8, 0xA0) = (loc8 + 0xC);
    u64 t5 = (u64)&((f32*)(G_7101941110))[(u64)(u32)(t3 - 1)];
    Collect(self, (u8*)a1 + 0x38, (u64)At<u32>(t5, 0), loc8);
    u64 v7 = (u64)(s32)At<u32>(loc8, 0);
    if ((u32)v7 != 0) {
        u64 t6 = t1 + 4;
        u64 l0 = At<u64>(loc8, 0xA0);
        u64 l1 = v7 << 2;
        for (;;) {
            u64 r3 = Fn_7100FC5690(a1, (u64)At<u32>(l0, 0));
            if (r3 != 0) {
                Fn_7101005388(r3, a1, (u64)At<u32>(t6, 0));
            }
            u64 t8 = l1 - 4;
            if (l1 == 4) {
                break;
            }
            l0 = (u64)l0 + 0x4;
            l1 = t8;
        }
    }
    Free(At<u64>(loc8, 0x98));
}
