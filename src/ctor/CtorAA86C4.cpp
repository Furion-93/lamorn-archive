// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101807110[] __asm__("g_7101807110");
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");
extern u8 G_71018745E8[] __asm__("g_71018745E8") __attribute__((aligned(8)));
void Fn_71001558A4(u64, u64) __asm__("Fn_71001558A4");
u64 Fn_7100CA42D8(void*) __asm__("Fn_7100CA42D8");
void Fn_DeferredReleaseList_Add(u64, u64) __asm__("_ZN19DeferredReleaseList3AddEP11IReleasable");

struct ObjAA86C4 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x30];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
};

void Fn_7100AA86C4(ObjAA86C4* self) __asm__("Fn_7100AA86C4");

// 0x7100AA86C4
void Fn_7100AA86C4(ObjAA86C4* self) {
    u64 v0 = self->mUnk40;
    self->mUnk00 = G_7101807110;
    if (!(v0 == 0)) {
        self->mUnk40 = 0x0;
        u64 v1 = At<u64>((void*)v0, 0x28);
        if (!(v1 == 0)) {
            Fn_71001558A4(v1, v0);
            ReleaseRefAtWarm100((u8*)v0 + 0x30);
            At<u64>((void*)v0, 0x28) = 0x0;
            At<void*>((void*)v0, 0x30) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v6 = At<u64>(G_71018745E8, 0);
        if (v6 == 0) {
            u64 v7 = At<u64>((void*)v0, 0x0);  // cold
            u64 v8 = At<u64>((void*)v7, 0x8);  // cold
            ((void (*)(u64))v8)(v0);  // cold
        } else {
            u64 v9 = At<u64>((void*)v6, 0x8);
            Fn_DeferredReleaseList_Add(v9, v0);
        }
    }
    u64 v10 = self->mUnk48;
    if (!(v10 == 0)) {
        self->mUnk48 = 0x0;
        u64 v11 = At<u64>((void*)v10, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x8);
        ((void (*)(u64))v12)(v10);
    }
    u64 v13 = self->mUnk08;
    if (!(v13 == 0)) {
        ReleaseRefAtWarm100((u8*)self + 0x10);
        self->mUnk08 = 0x0;
        At<void*>(self, 0x10) = G_7101825338;
        __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    }
    u64 v18 = self->mUnk48;
    if (!(v18 == 0)) {
        self->mUnk48 = 0x0;
        u64 v19 = At<u64>((void*)v18, 0x0);
        u64 v20 = At<u64>((void*)v19, 0x8);
        ((void (*)(u64))v20)(v18);
    }
    u64 v21 = self->mUnk40;
    if (!(v21 == 0)) {
        self->mUnk40 = 0x0;
        u64 v22 = At<u64>((void*)v21, 0x28);
        if (!(v22 == 0)) {
            Fn_71001558A4(v22, v21);
            ReleaseRefAtWarm100((u8*)v21 + 0x30);
            At<u64>((void*)v21, 0x28) = 0x0;
            At<void*>((void*)v21, 0x30) = G_7101825338;
            __atomic_add_fetch((u32*)(G_7101825338 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
        }
        u64 v27 = At<u64>(G_71018745E8, 0);
        if (v27 == 0) {
            u64 v28 = At<u64>((void*)v21, 0x0);  // warm 4
            u64 v29 = At<u64>((void*)v28, 0x8);  // warm 4
            ((void (*)(u64))v29)(v21);  // warm 4
        } else {
            u64 v30 = At<u64>((void*)v27, 0x8);
            Fn_DeferredReleaseList_Add(v30, v21);
        }
    }
    Fn_7100CA42D8((u8*)self + 0x30);
    u64 v31 = At<u64>(self, 0x10);
    u32 m87;
    u32 t25 = __atomic_sub_fetch((u32*)((u8*)v31 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    m87 = t25;
    if ((s32)m87 <= (s32)0x0u) {
        u64 v32 = At<u64>(self, 0x10);  // warm 300
        u64 v33 = At<u64>((void*)v32, 0x0);  // warm 300
        u64 v34 = At<u64>((void*)v33, 0x8);  // warm 300
        ((void (*)(u64))v34)(v32);  // warm 300
        return;  // warm 300
    } else {
        return;
    }
}
