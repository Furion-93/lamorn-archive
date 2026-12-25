// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"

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
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017E5D08[] __asm__("g_71017E5D08");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100564108(void*, void*) __asm__("Fn_7100564108");
Result Fn_710066AA94(u64) __asm__("Fn_710066AA94");
void Fn_7100921468(void*, u64) __asm__("Fn_7100921468");
u64 Fn_ReserveHeapSharedInline81C730(void*, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
u64 Fn_SharedPtrArray81C730_PushMove(void*, void*) __asm__("_ZN20SharedPtrArray81C7308PushMoveEP10TSharedPtrIvE");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9212E8 {
    void* mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u8 mPad10[0x80];
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u32 mUnkA0;  // 0xA0
};

void Fn_71009212E8(Obj9212E8* self, u64 a1) __asm__("Fn_71009212E8");

// 0x71009212E8
void Fn_71009212E8(Obj9212E8* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    Fn_7100921468(self, a1);
    self->mUnk00 = G_71017E5D08;
    u64 v0 = self->mUnk08;
    Fn_7100564108((u8*)self + 0x18, (u8*)v0 + 0x8);
    self->mUnk90 = 0x0;
    self->mUnk98 = 0x0;
    self->mUnkA0 = 0xFFFFFFFF;
    u64 v1 = self->mUnk08;
    u64 v2 = (u64)(s32)At<u32>((void*)v1, 0xE8);
    Fn_ReserveHeapSharedInline81C730((u8*)self + 0x90, v2);
    u64 v3 = self->mUnk08;
    u64 v4 = (u64)(s32)At<u32>((void*)v3, 0xE8);
    if (!((u32)v4 == 0)) {
        u64 v5 = At<u64>((void*)v3, 0xF0);  // cold
        u64 v6 = At<u64>(G_7101822E08, 0);  // cold
        u64 t0 = (u64)(v5 + (v4 << 4));  // cold
        u64 l0 = v5;  // cold
        for (;;) {  // cold
            new ((frame + 0x0)) Result(Fn_710066AA94(l0));
            u32 v7 = (u32)At<u8>(frame, 0x0);
            if (v7 == 0) {
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = v6;  // cold
                __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            } else {
                u64 v8 = At<u64>(frame, 0x8);
                At<u8>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x10) = v8;
                At<u64>(frame, 0x18) = 0x0;
                if (v8 == 0) {
                    At<u64>(frame, 0x18) = v6;  // cold
                    __atomic_add_fetch((u32*)((u8*)v6 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                } else {
                    u64 r4 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r4, 0x8) = 0x1;
                    At<void*>((void*)r4, 0x0) = G_71017C2E50;
                    At<u64>((void*)r4, 0x10) = v8;
                    At<u64>(frame, 0x18) = r4;
                }
            }
            Fn_SharedPtrArray81C730_PushMove((u8*)self + 0x90, (frame + 0x10));
            ReleaseRefAtCold((u8*)frame + 0x18);
            u32 v13 = (u32)At<u8>(frame, 0x0);
            if (v13 != 0) {
                u64 v14 = At<u64>(frame, 0x8);  // cold
                if (!(v14 == 0)) {
                    u64 v15 = At<u64>((void*)v14, 0x0);  // cold
                    u64 v16 = At<u64>((void*)v15, 0x8);  // cold
                    ((u64 (*)(u64))v16)(v14);  // cold
                }
            }
            if ((u64)((u64)l0 + 0x10) != t0) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                break;
            }
        }
    }
}
