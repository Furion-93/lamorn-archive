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

extern u8 G_7100F63880[] __asm__("g_7100F63880");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017C2E50[] __asm__("g_71017C2E50");
extern u8 G_71017CB2A0[] __asm__("g_71017CB2A0");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
void Fn_7100283BC0(void*, u64) __asm__("Fn_7100283BC0");
Result Fn_710058BBB4(u64) __asm__("Fn_710058BBB4") NOCAPTURE;
Result Fn_710066AA94(u64) __asm__("Fn_710066AA94") NOCAPTURE;
Result Fn_71007BC9F8(void*) __asm__("Fn_71007BC9F8") NOCAPTURE;
u64 Fn_7100816A5C(void*, void*) __asm__("Fn_7100816A5C") NOCAPTURE;
u64 Fn_ReserveHeapMaybeOwned816AD0(void*, u64) __asm__("_Z27ReserveHeapMaybeOwned816AD0P21MaybeOwnedArray88F0D4m");
void Fn_ReserveHeapSharedInline81C730(void*, u64) __asm__("_Z29ReserveHeapSharedInline81C730P12PolicyVectorI10TSharedPtrIvE16HeapInlinePolicyEm");
void Fn_SharedPtrArray66AAB8_EmplaceBack(void*, void*) __asm__("_ZN20SharedPtrArray66AAB811EmplaceBackEP10TSharedPtrIvE") NOCAPTURE;
void Fn_SharedRaw7BCA1C_C2EPv(void*, u64) __asm__("_ZN15SharedRaw7BCA1CC2EPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj93EA14 {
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
    u64 mUnkA8;  // 0xA8
    u64 mUnkB0;  // 0xB0
    u64 mUnkB8;  // 0xB8
    u8 mPadC0[0x10];
    u64 mUnkD0;  // 0xD0
    u64 mUnkD8;  // 0xD8
    u64 mUnkE0;  // 0xE0
    u64 mUnkE8;  // 0xE8
    u64 mUnkF0;  // 0xF0
    u64 mUnkF8;  // 0xF8
    u8 mPad100[0x2A8];
    u8 mUnk3A8;  // 0x3A8
    u8 mPad3A9[0x1B];
    u8 mUnk3C4;  // 0x3C4
    u8 mPad3C5[0x3];
    u64 mUnk3C8;  // 0x3C8
    u64 mUnk3D0;  // 0x3D0
    u64 mUnk3D8;  // 0x3D8
    u64 mUnk3E0;  // 0x3E0
    u64 mUnk3E8;  // 0x3E8
    u64 mUnk3F0;  // 0x3F0
    u8 mUnk3F8;  // 0x3F8
    u8 mPad3F9[0x7];
    u32 mUnk400;  // 0x400
};

void Fn_710093EA14(Obj93EA14* self, u64 a1) __asm__("Fn_710093EA14");

// 0x710093EA14
void Fn_710093EA14(Obj93EA14* self, u64 a1) {
    alignas(16) u8 frame[0x20];
    Fn_7100283BC0(self, a1);
    self->mUnk00 = G_71017CB2A0;
    self->mUnk70 = G_7100F63880;
    self->mUnk78 = 0x0;
    self->mUnk90 = 0xFFFFFFFFFFFFFFFF;
    self->mUnk98 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkA8 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkB0 = 0xFFFFFFFFFFFFFFFF;
    self->mUnkB8 = 0xFFFFFFFFFFFFFFFF;
    u64 v0 = self->mUnk30;
    self->mUnk40 = 0x0;
    self->mUnk48 = 0x0;
    self->mUnk50 = 0x0;
    self->mUnk58 = 0x0;
    self->mUnk60 = 0x0;
    self->mUnk68 = self;
    self->mUnk80 = 0x0;
    self->mUnk88 = 0x0;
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
    Fn_SharedRaw7BCA1C_C2EPv((u8*)self + 0xC0, m0);
    u32 v3 = (u32)At<u8>(frame, 0x10);
    if (v3 != 0) {
        u64 v4 = At<u64>(frame, 0x18);  // cold
        if (!(v4 == 0)) {  // cold
            u64 v5 = At<u64>((void*)v4, 0x0);  // cold
            u64 v6 = At<u64>((void*)v5, 0x8);  // cold
            ((void (*)(u64))v6)(v4);  // cold
        }
    }
    self->mUnkD0 = 0x0;
    self->mUnkE8 = 0x0;
    self->mUnkF0 = 0x0;
    self->mUnkE0 = 0x0;
    self->mUnkD8 = 0x0;
    u64 v7 = (u64)Got_7101822E08;
    self->mUnkF8 = v7;
    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
    u64 v8 = self->mUnk30;
    self->mUnk3A8 = 0x0;
    self->mUnk3C4 = 0x0;
    self->mUnk3C8 = 0x0;
    self->mUnk3D0 = 0x0;
    self->mUnk3D8 = 0x0;
    self->mUnk3E0 = 0x0;
    self->mUnk3E8 = 0x0;
    self->mUnk3F0 = 0x0;
    u32 v9 = (u32)At<u8>((void*)v8, 0x98);
    self->mUnk3F8 = (u8)v9;
    At<u32>(self, 0x3F9) = 0x1010000;
    At<u16>(self, 0x3FD) = 0x0;
    self->mUnk400 = 0xFFFFFFFF;
    u64 v10 = (u64)(s32)At<u32>((void*)v8, 0x18);
    Fn_ReserveHeapSharedInline81C730((u8*)self + 0xD0, v10);
    u64 v11 = self->mUnk30;
    u64 v12 = (u64)(s32)At<u32>((void*)v11, 0x18);
    u64 m31;
    if ((u32)v12 == 0) {
        m31 = v11;
    } else {
        u64 v13 = At<u64>((void*)v11, 0x20);
        u64 t4 = (u64)(v13 + (v12 << 4));
        u64 l0 = v13;
        for (;;) {
            new ((frame + 0x0)) Result(Fn_710066AA94(l0));
            u32 v14 = (u32)At<u8>(frame, 0x0);
            if (v14 == 0) {
                At<u64>(frame, 0x10) = 0x0;
                At<u64>(frame, 0x18) = v7;
                __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            } else {
                u64 v15 = At<u64>(frame, 0x8);
                At<u8>(frame, 0x0) = 0x0;
                At<u64>(frame, 0x10) = v15;
                At<u64>(frame, 0x18) = 0x0;
                if (v15 == 0) {
                    At<u64>(frame, 0x18) = v7;
                    __atomic_add_fetch((u32*)((u8*)v7 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                } else {
                    u64 r6 = Fn__ZnwmPKcPv(0x18, G_71013B3A56, 0x0);
                    At<u32>((void*)r6, 0x8) = 0x1;
                    At<void*>((void*)r6, 0x0) = G_71017C2E50;
                    At<u64>((void*)r6, 0x10) = v15;
                    At<u64>(frame, 0x18) = r6;
                }
            }
            Fn_SharedPtrArray66AAB8_EmplaceBack((u8*)self + 0xD0, (frame + 0x10));
            u64 v16 = At<u64>(frame, 0x18);
            u32 m20;
            u32 t14 = __atomic_sub_fetch((u32*)((u8*)v16 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m20 = t14;
            if ((s32)m20 <= (s32)0x0u) {
                u64 v17 = At<u64>(frame, 0x18);  // cold
                u64 v18 = At<u64>((void*)v17, 0x0);  // cold
                u64 v19 = At<u64>((void*)v18, 0x8);  // cold
                ((void (*)(u64))v19)(v17);  // cold
            }
            u32 v20 = (u32)At<u8>(frame, 0x0);
            if (v20 != 0) {
                u64 v21 = At<u64>(frame, 0x8);  // cold
                if (!(v21 == 0)) {  // cold
                    u64 v22 = At<u64>((void*)v21, 0x0);  // cold
                    u64 v23 = At<u64>((void*)v22, 0x8);  // cold
                    ((void (*)(u64))v23)(v21);  // cold
                }
            }
            if ((u8*)((u64)l0 + 0x10) != (u8*)t4) {
                l0 = (u64)((u64)l0 + 0x10);
                continue;
            } else {
                break;
            }
        }
        u64 v24 = self->mUnk30;
        m31 = v24;
    }
    u64 v25 = (u64)(s32)At<u32>((void*)m31, 0x58);
    Fn_ReserveHeapMaybeOwned816AD0((u8*)self + 0xE0, v25);
    u64 v26 = self->mUnk30;
    u64 v27 = (u64)(s32)At<u32>((void*)v26, 0x58);
    if ((u32)v27 != 0) {
        u64 v28 = At<u64>((void*)v26, 0x60);  // cold
        u64 t17 = (u64)(v27 << 4);  // cold
        u64 l1 = v28;  // cold
        u64 l2 = t17;  // cold
        for (;;) {  // cold
            new ((frame + 0x10)) Result(Fn_710058BBB4(l1));  // cold
            Fn_7100816A5C((u8*)self + 0xE0, (frame + 0x10));  // cold
            u32 v29 = (u32)At<u8>(frame, 0x10);  // cold
            if (v29 != 0) {  // cold
                u64 v30 = At<u64>(frame, 0x18);  // cold
                if (!(v30 == 0)) {
                    u64 v31 = At<u64>((void*)v30, 0x0);  // cold
                    u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                    ((u64 (*)(u64))v32)(v30);  // cold
                }
            }
            u64 t18 = (u64)(l2 - 0x10ull);  // cold
            if (l2 == 0x10ull) {  // cold
                break;
            } else {
                u64 nl1 = (u64)((u64)l1 + 0x10);  // cold
                u64 nl2 = t18;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;
            }
        }
    }
}
