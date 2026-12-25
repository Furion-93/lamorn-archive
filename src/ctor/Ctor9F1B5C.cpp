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

extern u8 G_7101027128[] __asm__("g_7101027128");
extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71017BE978[] __asm__("g_71017BE978");
u64 Fn_710033B5A0(void*, u64, void*, void*) __asm__("Fn_710033B5A0");
void Fn_710033BB38(void*, u64) __asm__("Fn_710033BB38");
u64 Fn_71006878C0(void*, u64, u64, u64) __asm__("Fn_71006878C0");
Result Fn_71009F1E70(void*) __asm__("Fn_71009F1E70") NOCAPTURE;
u64 Fn_71009F1FC8(void*, void*) __asm__("Fn_71009F1FC8") NOCAPTURE;
void Fn_KeyRefSet541A50_Clear(void*) __asm__("_ZN15KeyRefSet541A505ClearEv");
u64 Fn_SharedEntry30Vector_Erase(u64, u64, void*) __asm__("_ZN19SharedEntry30Vector5EraseEP13SharedEntry30S1_");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9F1B5C {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x88];
    u64 mUnkC0;  // 0xC0
    u8 mPadC8[0x38];
    f32 mUnk100;  // 0x100
    f32 mUnk104;  // 0x104
    f32 mUnk108;  // 0x108
    f32 mUnk10C;  // 0x10C
    f32 mUnk110;  // 0x110
    f32 mUnk114;  // 0x114
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    f32 mUnk124;  // 0x124
    f32 mUnk128;  // 0x128
    f32 mUnk12C;  // 0x12C
    u8 mPad130[0x2C];
    u8 mUnk15C;  // 0x15C
    u8 mUnk15D;  // 0x15D
};

u64 Init9F1B5C(Obj9F1B5C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x71009F1B5C
u64 Init9F1B5C(Obj9F1B5C* self, u8* a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc20[0x40];
    alignas(8) u8 loc8[0x18];
    u64 v0 = self->mUnk10;
    u32 v1 = At<u32>((void*)v0, 0x50);
    if (v1 != 0) {
        u64 v2 = At<u64>((void*)v0, 0x58);  // cold
        f32 l0 = f0;  // cold
        f32 l1 = f1;  // cold
        f32 l2 = f2;  // cold
        f32 l3 = f3;  // cold
        f32 l4 = f4;  // cold
        f32 l5 = f5;  // cold
        f32 l6 = f6;  // cold
        f32 l7 = f7;  // cold
        u64 l8 = (u64)(u64)self;  // cold
        u64 l9 = v2;  // cold
        u64 l10 = (u64)v1;  // cold
        u64 l11 = 0x30;  // cold
        u64 l12 = v2;  // cold
        u64 l13 = a4;  // cold
        u64 l14 = a5;  // cold
        u64 l15 = a6;  // cold
        u64 l16 = a7;  // cold
        u64 l17 = v0;  // cold
        u64 l18 = (u64)((u64)v0 + 0x40);  // cold
        for (;;) {  // cold
            u32 v3 = (u32)At<u8>((void*)l9, 0x28);  // cold
            u64 m2;  // cold
            u64 m3;  // cold
            u64 m4;  // cold
            u64 m1;  // cold
            u64 m0;  // cold
            u64 m5;  // cold
            if (((v3 >> 1) & 1) == 0) {  // cold
                At<u64>(loc20, 0x28) = l18;  // cold
                u64 r0 = Fn_SharedEntry30Vector_Erase(l18, l9, (u8*)l9 + 0x30);  // cold
                u64 v4 = At<u64>(loc20, 0x28);  // cold
                u64 v5 = At<u64>((void*)l17, 0x58);  // cold
                u32 v6 = At<u32>((void*)l17, 0x50);  // cold
                m2 = (u64)v6;  // cold
                m3 = 0x30;  // cold
                m4 = v5;  // cold
                m1 = r0;  // cold
                m0 = r0;  // cold
                m5 = v4;  // cold
            } else {
                m2 = l10;  // cold
                m3 = l11;  // cold
                m4 = l12;  // cold
                m1 = (u64)((u64)l9 + 0x30);  // cold
                m0 = l8;  // cold
                m5 = l18;  // cold
            }
            u64 t0 = (u64)(m4 + (u64)(s64)(s32)(u32)m2 * (u64)(s64)(s32)(u32)m3);  // cold
            if (m1 == t0) {  // cold
                break;
            } else {
                u64 nl8 = m0;  // cold
                u64 nl9 = m1;  // cold
                u64 nl10 = m2;  // cold
                u64 nl11 = m3;  // cold
                u64 nl12 = m4;  // cold
                u64 nl18 = m5;  // cold
                l8 = nl8;  // cold
                l9 = nl9;  // cold
                l10 = nl10;  // cold
                l11 = nl11;  // cold
                l12 = nl12;  // cold
                l18 = nl18;  // cold
                continue;
            }
        }
    }
    u64 v7 = At<u64>(a1, 0x6F02C8);
    if (v7 == 0) {
        u32 v8 = self->mUnk18;  // cold
        Fn_71006878C0((u8*)a1 + 0x38, (u64)v8, 0x0, 0x0);  // cold
    } else {
        u64 v9 = self->mUnk20;
        u64 v10 = At<u64>((void*)v9, 0x90);
        u64 v11 = At<u64>((void*)v10, 0x88);
        u64 v12 = At<u64>((void*)v11, 0x38);
        u64 v13 = At<u64>((void*)v12, 0x10);
        u64 v14 = At<u64>((void*)v13, 0x0);
        u64 v15 = At<u64>((void*)v14, 0x40);
        ((void (*)(u64, void*, void*, u32))v15)(v13, (u8*)a1 + 0x38, self, 0x0);
    }
    u64 v16 = At<u64>(a1, 0x6F02C8);
    if (v16 == 0) {
        u32 v17 = self->mUnk18;  // cold
        return Fn_71006878C0((u8*)a1 + 0x38, (u64)v17, 0x0, 0x0);  // cold
    } else {
        u64 v18 = self->mUnk20;
        u32 v19 = (u32)self->mUnk15C;
        u64 v20 = At<u64>((void*)v18, 0x38);
        void* m33;
        void* m34;
        void* m32;
        f32 m25;
        f32 m31;
        f32 m30;
        f32 m28;
        f32 m29;
        f32 m27;
        f32 m26;
        f32 m23;
        f32 m24;
        if (v19 != 0) {
            f32 v21 = At<f32>((void*)v20, 0x0);  // cold
            f32 v22 = At<f32>((void*)v20, 0x4);  // cold
            f32 v23 = At<f32>((void*)v20, 0x8);  // cold
            f32 v24 = At<f32>((void*)v20, 0x10);  // cold
            f32 v25 = At<f32>((void*)v20, 0x14);  // cold
            f32 v26 = At<f32>((void*)v20, 0x18);  // cold
            f32 v27 = At<f32>((void*)v20, 0x20);  // cold
            f32 v28 = At<f32>((void*)v20, 0x24);  // cold
            f32 v29 = At<f32>((void*)v20, 0x28);  // cold
            m33 = (u8*)v20 + 0xC;  // cold
            m34 = (u8*)v20 + 0x1C;  // cold
            m32 = (u8*)v20 + 0x2C;  // cold
            m25 = v21;  // cold
            m31 = v22;  // cold
            m30 = v23;  // cold
            m28 = v24;  // cold
            m29 = v25;  // cold
            m27 = v26;  // cold
            m26 = v27;  // cold
            m23 = v28;  // cold
            m24 = v29;  // cold
        } else {
            m33 = (u8*)v20 + 0x3C;
            m34 = (u8*)v20 + 0x40;
            m32 = (u8*)v20 + 0x44;
            m25 = 1.0f;
            m31 = 0.0f;
            m30 = 0.0f;
            m28 = 0.0f;
            m29 = 1.0f;
            m27 = 0.0f;
            m26 = 0.0f;
            m23 = 0.0f;
            m24 = 1.0f;
        }
        f32 v30 = At<f32>((void*)m33, 0x0);
        f32 v31 = At<f32>((void*)m34, 0x0);
        f32 v32 = At<f32>((void*)m32, 0x0);
        self->mUnk100 = m25;
        self->mUnk104 = m31;
        self->mUnk108 = m30;
        self->mUnk110 = m28;
        self->mUnk114 = m29;
        self->mUnk118 = m27;
        self->mUnk120 = m26;
        self->mUnk10C = v30;
        self->mUnk11C = v31;
        self->mUnk124 = m23;
        self->mUnk128 = m24;
        self->mUnk12C = v32;
        u64 r4 = Fn__ZnwmPKcPv(0x40, G_71013B3A56, 0x0);
        At<void*>((void*)r4, 0x0) = G_71017BE978;
        At<u64>((void*)r4, 0x8) = 0x0;
        At<u64>((void*)r4, 0x10) = 0x0;
        At<void*>((void*)r4, 0x18) = self;
        At<void*>((void*)r4, 0x20) = G_7101027128;
        At<u64>((void*)r4, 0x28) = 0x0;
        At<u64>((void*)r4, 0x30) = 0x0;
        At<void*>((void*)r4, 0x38) = (u8*)v18 + 0x178;
        u64 v33 = At<u64>((void*)v18, 0x180);
        At<u64>((void*)r4, 0x8) = v33;
        At<u64>((void*)r4, 0x10) = 0x0;
        if (v33 != 0) {
            At<u64>((void*)v33, 0x10) = r4;  // cold
        }
        u64 v34 = At<u64>((void*)v18, 0x188);
        At<void*>((void*)v18, 0x188) = (u8*)v34 + 0x1;
        u64 v35 = At<u64>((void*)v18, 0x178);
        if (!(v35 != 0)) {
            At<u64>((void*)v18, 0x178) = r4;
        }
        u64 v36 = At<u64>((void*)v18, 0x180);
        if (!((u8*)v33 != (u8*)v36)) {
            At<u64>((void*)v18, 0x180) = r4;
        }
        u64 v37 = self->mUnkC0;
        u64 m37;
        if (v37 != r4) {
            self->mUnkC0 = r4;  // cold
            u64 m35;  // cold
            if (v37 == 0) {  // cold
                m35 = r4;  // cold
            } else {
                u64 v38 = At<u64>((void*)v37, 0x0);  // cold
                u64 v39 = At<u64>((void*)v38, 0x8);  // cold
                u64 r5 = ((u64 (*)(u64))v39)(v37);  // cold
                m35 = r5;  // cold
            }
            m37 = m35;  // cold
        } else {
            m37 = r4;
        }
        self->mUnk15D = 0x1;
        u64 v40 = self->mUnk30;
        u32 v41 = At<u32>((void*)v40, 0x4C);
        u64 m46;
        if (v41 == 0x1u) {
            u64 v42 = self->mUnk20;  // cold
            u64 v43 = At<u64>((void*)v42, 0x38);  // cold
            u64 r6 = Fn_710033B5A0((u8*)v40 + 0x28, v42, (u8*)v43 + 0x30, (u8*)self + 0xC8);  // cold
            m46 = r6;  // cold
        } else {
            u64 m43;
            if (v41 == 0x2u) {
                Fn_KeyRefSet541A50_Clear((u8*)self + 0xC8);  // cold
                Fn_710033BB38((u8*)self + 0xC8, 0x1);  // cold
                At<u64>(loc8, 0x0) = 0x0;  // cold
                At<u64>(loc8, 0x8) = 0x0;  // cold
                At<u64>(loc8, 0x10) = 0x0;  // cold
                new ((loc20 + 0x0)) Result(Fn_71009F1E70((loc8 + 0x0)));  // cold
                u64 r10 = Fn_71009F1FC8((u8*)self + 0xC8, (loc20 + 0x0));  // cold
                u64 v44 = At<u64>(loc20, 0x8);  // cold
                u32 m40;  // cold
                u32 t2 = __atomic_sub_fetch((u32*)((u8*)v44 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                m40 = t2;  // cold
                u64 m41;  // cold
                if ((s32)m40 > (s32)0x0u) {  // cold
                    m41 = r10;  // cold
                } else {
                    u64 v45 = At<u64>(loc20, 0x8);  // cold
                    u64 v46 = At<u64>((void*)v45, 0x0);  // cold
                    u64 v47 = At<u64>((void*)v46, 0x8);  // cold
                    u64 r11 = ((u64 (*)(u64))v47)(v45);  // cold
                    m41 = r11;  // cold
                }
                m43 = m41;  // cold
            } else {
                m43 = m37;
            }
            m46 = m43;
        }
        self->mUnk15D = 0x1;
        return m46;
    }
}
