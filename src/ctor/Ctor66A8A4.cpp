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

extern u8 G_7100F875E4[] __asm__("g_7100F875E4");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017CCBC8[] __asm__("g_71017CCBC8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_710066AA94(u64) __asm__("Fn_710066AA94") NOCAPTURE;
Result Fn_71007BC9F8(void*) __asm__("Fn_71007BC9F8") NOCAPTURE;
u64 Fn_ReserveHeapSharedInline81C730(void*, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
u64 Fn_SharedPtrArray66AAB8_EmplaceBack(void*, void*) __asm__("_ZN20SharedPtrArray66AAB811EmplaceBackEP10TSharedPtrIvE") NOCAPTURE;
void Fn_SharedRaw7BCA1C_C2EPv(void*, u64) __asm__("_ZN15SharedRaw7BCA1CC2EPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj66A8A4 {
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
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u64 mUnk98;  // 0x98
    u64 mUnkA0;  // 0xA0
    u32 mUnkA8;  // 0xA8
    u8 mPadAC[0x14];
    u64 mUnkC0;  // 0xC0
    u64 mUnkC8;  // 0xC8
    u8 mPadD0[0xC];
    u8 mUnkDC;  // 0xDC
    u8 mPadDD[0x3];
    u64 mUnkE0;  // 0xE0
    u8 mUnkE8;  // 0xE8
};

u64 Fn_710066A8A4(Obj66A8A4* self, u64 a1) __asm__("Fn_710066A8A4");

// 0x710066A8A4
u64 Fn_710066A8A4(Obj66A8A4* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    Fn_7100283BC0(self, a1);
    self->mUnk80 = 0x0;
    self->mUnk88 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = 0xFFFFFFFF;
    u64 v0 = self->mUnk30;
    self->mUnk00 = G_71017CCBC8;
    self->mUnk70 = G_7100F875E4;
    self->mUnk78 = 0x0;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    new ((frame + 0x10)) Result(Fn_71007BC9F8((u8*)v0 + 0x28));
    u32 v1 = (u32)At<u8>(frame, 0x10);
    u64 m0;
    if (v1 == 0) {
        m0 = 0x0;
    } else {
        u64 v2 = At<u64>(frame, 0x18);
        At<u8>(frame, 0x10) = 0x0;
        m0 = v2;
    }
    Fn_SharedRaw7BCA1C_C2EPv((u8*)self + 0xB0, m0);
    u32 v3 = (u32)At<u8>(frame, 0x10);
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x18);  // cold
        if (!(v4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
        }
    }
    self->mUnkC0 = 0x0;
    self->mUnkC8 = 0x0;
    self->mUnkE0 = 0xFFFFFFFF7F7FFFFF;
    u64 v7 = self->mUnk30;
    self->mUnkDC = 0x0;
    self->mUnkE8 = 0x0;
    u64 v8 = (u64)(s32)At<u32>((void*)v7, 0x18);
    u64 r4 = Fn_ReserveHeapSharedInline81C730((u8*)self + 0xC0, v8);
    u64 v9 = self->mUnk30;
    u64 v10 = (u64)(s32)At<u32>((void*)v9, 0x18);
    u64 m27;
    if ((u32)v10 == 0) {
        m27 = r4;
    } else {
        u64 v11 = At<u64>((void*)v9, 0x20);
        u64 v12 = At<u64>(G_7101822E08, 0);
        u64 t0 = (u64)(v11 + (v10 << 4));
        u64 m25;
        u64 l0 = v11;
        for (;;) {
            new ((frame + 0x0)) Result(Fn_710066AA94(l0));
            u32 v13 = (u32)At<u8>(frame, 0x0);
            if (v13 == 0) {
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = v12;
                __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            } else {
                u64 v14 = At<u64>(frame, 0x8);
                At<u8>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x10) = v14;
                At<u64>(frame, 0x18) = 0x0;
                if (v14 == 0) {
                    At<u64>(frame, 0x18) = v12;
                    __atomic_add_fetch((u32*)((u8*)v12 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    u64 r6 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r6, 0x8) = 0x1;
                    At<void*>((void*)r6, 0x0) = G_71017C2E50;
                    At<u64>((void*)r6, 0x10) = v14;
                    At<u64>(frame, 0x18) = r6;
                }
            }
            u64 r7 = Fn_SharedPtrArray66AAB8_EmplaceBack((u8*)self + 0xC0, (frame + 0x10));
            u64 v15 = At<u64>(frame, 0x18);
            u32 m18;
            u32 t10 = __atomic_sub_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m18 = t10;
            u64 m19;
            if ((s32)m18 <= (s32)0x0u) {
                u64 v16 = At<u64>(frame, 0x18);  // cold
                u64 v17 = At<u64>((void*)v16, 0x0);  // cold
                u64 v18 = At<u64>((void*)v17, 0x8);  // cold
                u64 r8 = ((u64 (*)(u64))v18)(v16);  // cold
                m19 = r8;  // cold
            } else {
                m19 = r7;
            }
            u32 v19 = (u32)At<u8>(frame, 0x0);
            u64 m23;
            if (v19 != 0) {
                u64 v20 = At<u64>(frame, 0x8);  // cold
                u64 m21;  // cold
                if (v20 == 0) {  // cold
                    m21 = v20;  // cold
                } else {
                    u64 v21 = At<u64>((void*)v20, 0x0);  // cold
                    u64 v22 = At<u64>((void*)v21, 0x8);  // cold
                    u64 r9 = ((u64 (*)(u64))v22)(v20);  // cold
                    m21 = r9;  // cold
                }
                m23 = m21;  // cold
            } else {
                m23 = m19;
            }
            if ((u8*)((u64)l0 + 0x10) != (u8*)t0) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                m25 = m23;
                break;
            }
        }
        m27 = m25;
    }
    return m27;
}
