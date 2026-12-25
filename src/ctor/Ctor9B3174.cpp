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

extern u8 G_7100F5ACFC[] __asm__("g_7100F5ACFC");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017CABB0[] __asm__("g_71017CABB0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_71007BC9F8(void*) __asm__("Fn_71007BC9F8");
Result Fn_71009B333C(u64) __asm__("Fn_71009B333C");
u64 Fn_ReserveHeapSharedInline81C730(void*, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
u64 Fn_SharedPtrArray81C730_PushMove(void*, void*) __asm__("_ZN20SharedPtrArray81C7308PushMoveEP10TSharedPtrIvE");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9B3174 {
    void* mUnk00;  // 0x00
    u8 mPad8[0x28];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x8];
    u64 mUnk40;  // 0x40
    u64 mUnk48;  // 0x48
    u64 mUnk50;  // 0x50
    u64 mUnk58;  // 0x58
    u64 mUnk60;  // 0x60
    void* mUnk68;  // 0x68
    void* mUnk70;  // 0x70
    u64 mUnk78;  // 0x78
    u64 mUnk80;  // 0x80
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x14];
    u64 mUnkA0;  // 0xA0
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u64 mUnkC0;  // 0xC0
    u8 mUnkC8;  // 0xC8
};

u64 Fn_71009B3174(Obj9B3174* self, u64 a1) __asm__("Fn_71009B3174");

// 0x71009B3174
u64 Fn_71009B3174(Obj9B3174* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    Fn_7100283BC0(self, a1);
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017CABB0;
    self->mUnk78 = 0x0;
    self->mUnk80 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk88 = 0xFFFFFFFF;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk70 = G_7100F5ACFC;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    new ((u8*)self + 0x90) Result(Fn_71007BC9F8((u8*)v0 + 0x28));
    self->mUnkA0 = 0x0;
    u64 v1 = (u64)Got_7101822E08;
    self->mUnkA8 = 0x0;
    self->mUnkB0 = 0x0;
    self->mUnkB8 = 0x0;
    self->mUnkC0 = v1;
    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v2 = self->mUnk30;
    u32 v3 = (u32)At<u8>((void*)v2, 0x38);
    self->mUnkC8 = (u8)v3;
    u64 v4 = (u64)(s32)At<u32>((void*)v2, 0x18);
    u64 r2 = Fn_ReserveHeapSharedInline81C730((u8*)self + 0xA0, v4);
    u64 v5 = self->mUnk30;
    u64 v6 = (u64)(s32)At<u32>((void*)v5, 0x18);
    u64 m36;
    if ((u32)v6 == 0) {
        m36 = r2;
    } else {
        u64 v7 = At<u64>((void*)v5, 0x20);
        u64 t4 = (u64)(v7 + (v6 << 4));
        u64 m30;
        u64 l0 = v7;
        for (;;) {
            new ((frame + 0x0)) Result(Fn_71009B333C(l0));
            u32 v8 = (u32)At<u8>(frame, 0x0);
            if (v8 == 0) {
                At<u64>(frame, 0x10) = 0x0;  // cold
                At<u64>(frame, 0x18) = v1;  // cold
                __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
            } else {
                u64 v9 = At<u64>(frame, 0x8);
                At<u8>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x10) = v9;
                At<u64>(frame, 0x18) = 0x0;
                if (v9 == 0) {
                    At<u64>(frame, 0x18) = v1;
                    __atomic_add_fetch((u32*)((u8*)v1 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    u64 r4 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r4, 0x8) = 0x1;
                    At<void*>((void*)r4, 0x0) = G_71017C2E50;
                    At<u64>((void*)r4, 0x10) = v9;
                    At<u64>(frame, 0x18) = r4;
                }
            }
            u64 r5 = Fn_SharedPtrArray81C730_PushMove((u8*)self + 0xA0, (frame + 0x10));
            u64 v10 = At<u64>(frame, 0x18);
            u32 m7;
            u32 t14 = __atomic_sub_fetch((u32*)((u8*)v10 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m7 = t14;
            u64 m12;
            if ((s32)m7 <= (s32)0x0u) {
                u64 v11 = At<u64>(frame, 0x18);  // cold
                u64 v12 = At<u64>((void*)v11, 0x0);  // cold
                u64 v13 = At<u64>((void*)v12, 0x8);  // cold
                u64 r6 = ((u64 (*)(u64))v13)(v11);  // cold
                m12 = r6;  // cold
            } else {
                m12 = r5;
            }
            u32 v14 = (u32)At<u8>(frame, 0x0);
            u64 m24;
            if (v14 != 0) {
                u64 v15 = At<u64>(frame, 0x8);  // cold
                u64 m18;  // cold
                if (v15 == 0) {  // cold
                    m18 = v15;  // cold
                } else {
                    u64 v16 = At<u64>((void*)v15, 0x0);  // cold
                    u64 v17 = At<u64>((void*)v16, 0x8);  // cold
                    u64 r7 = ((u64 (*)(u64))v17)(v15);  // cold
                    m18 = r7;  // cold
                }
                m24 = m18;  // cold
            } else {
                m24 = m12;
            }
            if ((u8*)((u64)l0 + 0x10) != (u8*)t4) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                m30 = m24;
                break;
            }
        }
        m36 = m30;
    }
    return m36;
}
