// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern ENGINE_API u8 G_7101784060[] __asm__("g_7101784060");
extern ENGINE_API u8 G_7101784F08[] __asm__("g_7101784F08");
extern u8 G_7101787D80[] __asm__("g_7101787D80");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
void Fn_71000FBD68(u64) __asm__("Fn_71000FBD68");
u64 Fn_71000FBF14(u64) __asm__("Fn_71000FBF14");
u64 Fn_7100155824(void*) __asm__("Fn_7100155824");
u64 Fn_71001558A4(u64, void*) __asm__("Fn_71001558A4");

struct Obj1D5DC4 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x20];
    u64 mUnk28;  // 0x28
    u8 mPad30[0x10];
    u64 mUnk40;  // 0x40
    u8 mPad48[0x10];
    u64 mUnk58;  // 0x58
    u8 mPad60[0x40];
    u64 mUnkA0;  // 0xA0
};

void Fn_71001D5DC4(Obj1D5DC4* self) __asm__("Fn_71001D5DC4");

// 0x71001D5DC4
void Fn_71001D5DC4(Obj1D5DC4* self) {
    self->mUnk00 = G_7101787D80;
    u64 v0 = self->mUnk28;
    if (!(v0 == 0)) {
        Fn_71001558A4(v0, self);
        ReleaseRefAtWarm100((u8*)self + 0x30);
        self->mUnk28 = 0x0;
        At<void*>(self, 0x30) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v5 = self->mUnkA0;
    if (!(v5 == 0)) {
        u32 m17;
        u32 t9 = __atomic_sub_fetch((u32*)((u8*)v5), 0x1u, __ATOMIC_ACQ_REL);
        m17 = t9;
        if ((s32)m17 <= (s32)0x0u) {
            Fn_71000FBD68(v5);  // warm 1
            Fn_71000FBF14(v5);  // warm 1
        }
        self->mUnkA0 = 0x0;
    }
    self->mUnk00 = (G_7101784F08 + 0x10);
    ReleaseRefAtWarm100((u8*)self + 0x58);
    self->mUnk00 = (G_7101784060 + 0x10);
    u64 v10 = self->mUnk28;
    if (v10 != 0) {
        Fn_7100155824(self);  // warm 1
    }
    ReleaseRefAtWarm100((u8*)self + 0x40);
    u64 v15 = At<u64>(self, 0x30);
    u32 m54;
    u32 t21 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m54 = t21;
    if ((s32)m54 <= (s32)0x0u) {
        u64 v16 = At<u64>(self, 0x30);  // warm 10
        u64 v17 = At<u64>((void*)v16, 0x0);  // warm 10
        u64 v18 = At<u64>((void*)v17, 0x8);  // warm 10
        ((void (*)(u64))v18)(v16);  // warm 10
        return;  // warm 10
    } else {
        return;
    }
}
