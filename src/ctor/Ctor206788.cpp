// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2D30[] __asm__("g_71013C2D30");
extern u8 G_71018238A0[] __asm__("g_71018238A0") __attribute__((aligned(8)));
extern u8 G_7101825398[] __asm__("g_7101825398") __attribute__((aligned(8)));
extern u8 G_710182EFB0[] __asm__("g_710182EFB0") __attribute__((aligned(8)));
extern u8 G_7101831000[] __asm__("g_7101831000");
extern u8 G_7101831E84[] __asm__("g_7101831E84") __attribute__((aligned(4)));
void Fn_71000E76A0(void*, u64, u64, u64, u64, u64, void*, u64, u64) __asm__("Fn_71000E76A0");
void Fn_7100206C44(u64, void*, void*, u64) __asm__("Fn_7100206C44");
u64 Fn_RenderDrawContext_ApplyStates(void*, void*) __asm__("_ZN17RenderDrawContext11ApplyStatesEPK16RenderStateBlock");
void Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj206788 {
    u8 mPad0[0x58];
    f32 mUnk58;  // 0x58
    f32 mUnk5C;  // 0x5C
    f32 mUnk60;  // 0x60
    u8 mPad64[0x4];
    f32 mUnk68;  // 0x68
    f32 mUnk6C;  // 0x6C
    f32 mUnk70;  // 0x70
    u8 mPad74[0x4];
    f32 mUnk78;  // 0x78
    f32 mUnk7C;  // 0x7C
    f32 mUnk80;  // 0x80
    u8 mPad84[0x19C];
    u8 mUnk220;  // 0x220
    u8 mPad221[0x9B];
    u32 mUnk2BC;  // 0x2BC
    u8 mPad2C0[0x10];
    f32 mUnk2D0;  // 0x2D0
};

void Init206788(Obj206788* self, u64 a1, u8* a2, u64 a3);

// 0x7100206788
void Init206788(Obj206788* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x600];
    u32 v0 = self->mUnk2BC;
    f32 v1 = self->mUnk2D0;
    u32 t0 = (u32)(((u32)(v0 & 0x108u) == 0) ? 1 : 0);
    u32 t1 = (u32)((!(v1 > 0.0f)) ? t0 : 0x0u + 1);
    u64 m63;
    if (((v0 >> 8) & 1) != 0) {
        m63 = (u64)(u64)self;
    } else {
        u32 v2 = (u32)self->mUnk220;
        u64 m54;
        if ((t1 != 0x0u) ? v2 != 0x0u : 1) {
            m54 = (u64)(u64)self;
        } else {
            u64 m44;
            if (((v0 >> 3) & 1) == 0) {
                At<void*>(frame, 0x38) = (u8*)self + 0x2BC;
                At<u64>(frame, 0x40) = a3;
                u32 v3 = (u32)At<u8>(G_7101831E84, 0);
                At<u32>(frame, 0x4C) = v3;
                u64 m3;
                void* m1;
                if (v3 == 0) {
                    m3 = (u64)(u64)G_7101831000;  // cold
                    m1 = a2;  // cold
                } else {
                    u32 v4 = (u32)At<u8>(a2, 0xC);
                    u32 m0;
                    if (v4 == 0x1u) {
                        m0 = 0x1;  // cold
                    } else {
                        At<u8>(a2, 0xC) = 0x1;
                        At<u8>(a2, 0x5A4) = 0x1;
                        m0 = v4;
                    }
                    m3 = (u64)m0;
                    m1 = a2;
                }
                f32 v5 = self->mUnk7C;
                f32 v6 = self->mUnk80;
                At<u64>(frame, 0x10) = m3;
                f32 v7 = self->mUnk6C;
                f32 v8 = self->mUnk70;
                f32 v9 = self->mUnk78;
                At<u8>(frame, 0x84) = 0x2;
                f32 v10 = self->mUnk68;
                At<u16>(frame, 0xB5) = 0xFFFF;
                At<void*>(frame, 0x18) = (u8*)self + 0x50;
                f32 t2 = -(v8 * v5);
                f32 t3 = __builtin_elementwise_fma(v7, v6, t2);
                f32 t4 = -(v10 * v6);
                f32 t5 = __builtin_elementwise_fma(v8, v9, t4);
                f32 v11 = self->mUnk58;
                f32 v12 = self->mUnk5C;
                f32 t6 = -(v7 * v9);
                f32 t7 = __builtin_elementwise_fma(v10, v5, t6);
                f32 v13 = self->mUnk60;
                At<u64>(frame, 0xB8) = 0x1FFFFFFFF;
                At<u64>(frame, 0xC0) = 0x0;
                u32 v14 = (u32)At<u8>((void*)m1, 0x9B5);
                At<u32>(frame, 0x48) = v14;
                At<u64>(frame, 0x94) = 0x0;
                At<u64>(frame, 0x9C) = 0x0;
                At<u64>(frame, 0xA4) = 0x0;
                At<u64>(frame, 0xAC) = 0x0;
                At<u8>(frame, 0xB4) = 0x0;
                At<u8>(frame, 0xB7) = 0x0;
                At<u64>(frame, 0x88) = 0x400000001;
                f32 t8 = v12 * t5;
                f32 t9 = __builtin_elementwise_fma(v11, t3, t8);
                At<u32>(frame, 0x90) = 0x1;
                At<u64>(frame, 0xC8) = 0x1;
                At<u64>(frame, 0xD0) = 0x100000000;
                u64 v15 = At<u64>(G_71018238A0, 0);
                u32 v16 = At<u32>(G_710182EFB0, 0);
                At<u64>(frame, 0x17C) = 0x3F800000;
                u32 v17 = At<u32>(G_7101825398, 0);
                f32 t10 = __builtin_elementwise_fma(v13, t7, t9);
                At<u32>(frame, 0xEC) = 0xFFFFFFFF;
                u64 v18 = At<u64>(G_71013C2D30, 0);
                u64 v19 = At<u64>(G_71013C2D30, 0x8);
                At<u32>(frame, 0x184) = v17;
                u64 v20 = At<u64>((void*)v15, 0x0);
                u64 v21 = At<u64>((void*)v15, 0x8);
                At<u16>(frame, 0x120) = 0xFF0F;
                At<u64>(frame, 0xDC) = v20;
                At<u64>(frame, 0x18C) = 0x3F80000000000000;
                At<u32>(frame, 0xD8) = 0x0;
                At<u32>(frame, 0x124) = 0x0;
                At<u32>(frame, 0x168) = 0x1;
                At<u64>(frame, 0x174) = v19;
                At<u64>(frame, 0x16C) = v18;
                u32 t11 = (u32)((t10 < 0.0f) ? 1 : 0);
                At<u64>(frame, 0xE4) = v21;
                At<u32>(frame, 0x188) = v16;
                At<u32>(frame, 0x80) = 0x4;
                At<u8>(frame, 0x85) = (u8)t11;
                Fn_RenderDrawContext_ApplyStates(m1, (frame + 0x80));
                u32 v22 = (u32)At<u8>((void*)m1, 0x9B4);
                At<u8>(frame, 0x85) = 0x0;
                At<u32>(frame, 0x90) = 0x1;
                At<u64>(frame, 0x94) = 0x0;
                At<u64>(frame, 0x9C) = 0x0;
                At<u64>(frame, 0xA4) = 0x0;
                At<u64>(frame, 0xAC) = 0x0;
                At<u8>(frame, 0xB4) = 0x0;
                At<u8>(frame, 0xB7) = 0x0;
                At<u32>(frame, 0xD8) = 0x0;
                At<u32>(frame, 0x24) = v22;
                At<u32>(frame, 0x124) = 0x0;
                At<u32>(frame, 0x168) = 0x1;
                At<u64>(frame, 0x16C) = v18;
                At<u64>(frame, 0x88) = 0x400000001;
                At<u64>(frame, 0x174) = v19;
                At<u16>(frame, 0xB5) = 0xFFFF;
                At<u64>(frame, 0xB8) = 0x1FFFFFFFF;
                At<u64>(frame, 0xC0) = 0x0;
                At<u64>(frame, 0xC8) = 0x1;
                At<u64>(frame, 0xD0) = 0x100000000;
                u64 v23 = At<u64>((void*)v15, 0x0);
                u64 v24 = At<u64>((void*)v15, 0x8);
                At<u32>(frame, 0xEC) = 0xFFFFFFFF;
                At<u64>(frame, 0xDC) = v23;
                At<u64>(frame, 0xE4) = v24;
                At<u16>(frame, 0x120) = 0xFF0F;
                At<u64>(frame, 0x17C) = 0x3F800000;
                u32 v25 = At<u32>(G_7101825398, 0);
                At<u32>(frame, 0x184) = v25;
                u32 v26 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x188) = v26;
                At<u64>(frame, 0x18C) = 0x3F80000000000000;
                At<u32>(frame, 0x80) = 0x2;
                At<u8>(frame, 0x84) = 0x2;
                At<u64>(frame, 0x28) = v18;
                At<u64>(frame, 0x30) = v19;
                Fn_RenderDrawContext_ApplyStates(m1, (frame + 0x80));
                u64 v27 = At<u64>(frame, 0x38);
                u64 v28 = At<u64>(frame, 0x40);
                At<u32>(frame, 0x50) = 0x0;
                At<u32>(frame, 0x78) = 0xFFFFFFFF;
                u64 v29 = At<u64>((void*)v28, 0x18);
                u64 v30 = At<u64>((void*)v28, 0x20);
                Fn_71000E76A0((frame + 0x80), v28, v29, v30, v27, 0x0, (frame + 0x50), 0x1, 0x0);
                u32 v31 = At<u32>(frame, 0x4C);
                if (!(v31 == 0)) {
                    At<u8>(frame, 0x594) = 0x1;
                    Fn_memcpy((frame + 0x564), (u8*)self + 0x28C, 0x30);
                }
                u64 v32 = (u64)(s32)At<u32>((void*)v28, 0x3B0);
                u64 v33 = At<u64>(frame, 0x18);
                u64 t12 = (u64)((u64)(u64)self + (v32 << 2));
                u64 t13 = (u64)(t12 + 0x27Aull);
                Fn_7100206C44(v33, m1, (frame + 0x80), t13);
                At<u8>(frame, 0x85) = 0x0;
                At<u32>(frame, 0x90) = 0x1;
                At<u64>(frame, 0x88) = 0x400000001;
                At<u16>(frame, 0xB5) = 0xFFFF;
                At<u64>(frame, 0xB8) = 0x1FFFFFFFF;
                At<u64>(frame, 0xC0) = 0x0;
                At<u64>(frame, 0x94) = 0x0;
                At<u64>(frame, 0x9C) = 0x0;
                At<u64>(frame, 0xA4) = 0x0;
                At<u64>(frame, 0xAC) = 0x0;
                At<u8>(frame, 0xB4) = 0x0;
                At<u8>(frame, 0xB7) = 0x0;
                At<u64>(frame, 0xC8) = 0x1;
                At<u64>(frame, 0xD0) = 0x100000000;
                u64 v34 = At<u64>(G_71018238A0, 0);
                u64 v35 = At<u64>(frame, 0x28);
                u64 v36 = At<u64>(frame, 0x30);
                u64 v37 = At<u64>((void*)v34, 0x0);
                u64 v38 = At<u64>((void*)v34, 0x8);
                At<u32>(frame, 0xD8) = 0x0;
                At<u32>(frame, 0x124) = 0x0;
                At<u32>(frame, 0x168) = 0x1;
                At<u64>(frame, 0x16C) = v35;
                At<u64>(frame, 0x174) = v36;
                At<u32>(frame, 0x80) = 0x2;
                At<u64>(frame, 0xDC) = v37;
                At<u64>(frame, 0xE4) = v38;
                At<u32>(frame, 0xEC) = 0xFFFFFFFF;
                At<u16>(frame, 0x120) = 0xFF0F;
                At<u64>(frame, 0x17C) = 0x3F800000;
                u32 v39 = At<u32>(G_7101825398, 0);
                At<u32>(frame, 0x184) = v39;
                u32 v40 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x188) = v40;
                At<u64>(frame, 0x18C) = 0x3F80000000000000;
                u32 v41 = At<u32>(frame, 0x24);
                At<u8>(frame, 0x84) = (u8)v41;
                Fn_RenderDrawContext_ApplyStates(m1, (frame + 0x80));
                At<u8>(frame, 0x84) = 0x2;
                At<u32>(frame, 0x90) = 0x1;
                At<u64>(frame, 0x88) = 0x400000001;
                At<u64>(frame, 0x94) = 0x0;
                At<u16>(frame, 0xB5) = 0xFFFF;
                At<u64>(frame, 0x9C) = 0x0;
                At<u64>(frame, 0xA4) = 0x0;
                At<u64>(frame, 0xAC) = 0x0;
                At<u8>(frame, 0xB4) = 0x0;
                At<u8>(frame, 0xB7) = 0x0;
                At<u32>(frame, 0xD8) = 0x0;
                At<u32>(frame, 0x124) = 0x0;
                At<u32>(frame, 0x168) = 0x1;
                At<u64>(frame, 0x16C) = v35;
                At<u64>(frame, 0x174) = v36;
                At<u64>(frame, 0xB8) = 0x1FFFFFFFF;
                At<u64>(frame, 0xC0) = 0x0;
                At<u64>(frame, 0xC8) = 0x1;
                At<u64>(frame, 0xD0) = 0x100000000;
                u64 v42 = At<u64>((void*)v34, 0x0);
                u64 v43 = At<u64>((void*)v34, 0x8);
                At<u64>(frame, 0xDC) = v42;
                At<u32>(frame, 0xEC) = 0xFFFFFFFF;
                At<u16>(frame, 0x120) = 0xFF0F;
                At<u64>(frame, 0xE4) = v43;
                At<u64>(frame, 0x17C) = 0x3F800000;
                u32 v44 = At<u32>(G_7101825398, 0);
                At<u32>(frame, 0x184) = v44;
                u32 v45 = At<u32>(G_710182EFB0, 0);
                At<u32>(frame, 0x188) = v45;
                At<u64>(frame, 0x18C) = 0x3F80000000000000;
                At<u32>(frame, 0x80) = 0x4;
                u32 v46 = At<u32>(frame, 0x48);
                At<u8>(frame, 0x85) = (u8)v46;
                u64 r6 = Fn_RenderDrawContext_ApplyStates(m1, (frame + 0x80));
                u64 v47 = At<u64>(frame, 0x10);
                u32 v48 = At<u32>(frame, 0x4C);
                if (!(v48 == 0)) {
                    u32 v49 = (u32)At<u8>((void*)m1, 0xC);
                    if (!(v49 == (u32)(u8)(u32)v47)) {
                        At<u8>((void*)m1, 0xC) = (u8)(u32)v47;
                        u64 t14 = (u64)(s8)(u32)v47;
                        u64 t15 = (u64)((u64)(u64)m1 + (u64)(s64)(s32)(u32)t14 * (u64)(s64)(s32)0x2CCu);
                        At<u8>((void*)t15, 0x2D8) = 0x1;
                    }
                }
                m44 = r6;
            } else {
                u64 m34;
                if (v1 < 1.0f) {
                    m34 = (u64)(u64)self;
                } else {
                    At<void*>(frame, 0x38) = (u8*)self + 0x2BC;
                    At<u64>(frame, 0x40) = a3;
                    u32 v50 = (u32)At<u8>(G_7101831E84, 0);
                    At<u32>(frame, 0x4C) = v50;
                    u64 m18;
                    void* m16;
                    if (v50 == 0) {
                        m18 = (u64)(u64)G_7101831000;  // cold
                        m16 = a2;  // cold
                    } else {
                        u32 v51 = (u32)At<u8>(a2, 0xC);
                        u32 m15;
                        if (v51 == 0x1u) {
                            m15 = 0x1;  // cold
                        } else {
                            At<u8>(a2, 0xC) = 0x1;
                            At<u8>(a2, 0x5A4) = 0x1;
                            m15 = v51;
                        }
                        m18 = (u64)m15;
                        m16 = a2;
                    }
                    f32 v52 = self->mUnk7C;
                    f32 v53 = self->mUnk80;
                    At<u64>(frame, 0x10) = m18;
                    f32 v54 = self->mUnk6C;
                    f32 v55 = self->mUnk70;
                    f32 v56 = self->mUnk78;
                    At<u8>(frame, 0x84) = 0x2;
                    f32 v57 = self->mUnk68;
                    At<u16>(frame, 0xB5) = 0xFFFF;
                    At<void*>(frame, 0x18) = (u8*)self + 0x50;
                    f32 t16 = -(v55 * v52);
                    f32 t17 = __builtin_elementwise_fma(v54, v53, t16);
                    f32 t18 = -(v57 * v53);
                    f32 t19 = __builtin_elementwise_fma(v55, v56, t18);
                    f32 v58 = self->mUnk58;
                    f32 v59 = self->mUnk5C;
                    f32 t20 = -(v54 * v56);
                    f32 t21 = __builtin_elementwise_fma(v57, v52, t20);
                    f32 v60 = self->mUnk60;
                    At<u64>(frame, 0xB8) = 0x1FFFFFFFF;
                    At<u64>(frame, 0xC0) = 0x0;
                    u32 v61 = (u32)At<u8>((void*)m16, 0x9B5);
                    At<u32>(frame, 0x48) = v61;
                    At<u64>(frame, 0x94) = 0x0;
                    At<u64>(frame, 0x9C) = 0x0;
                    At<u64>(frame, 0xA4) = 0x0;
                    At<u64>(frame, 0xAC) = 0x0;
                    At<u8>(frame, 0xB4) = 0x0;
                    At<u8>(frame, 0xB7) = 0x0;
                    At<u64>(frame, 0x88) = 0x400000001;
                    f32 t22 = v59 * t19;
                    f32 t23 = __builtin_elementwise_fma(v58, t17, t22);
                    At<u32>(frame, 0x90) = 0x1;
                    At<u64>(frame, 0xC8) = 0x1;
                    At<u64>(frame, 0xD0) = 0x100000000;
                    u64 v62 = At<u64>(G_71018238A0, 0);
                    u32 v63 = At<u32>(G_710182EFB0, 0);
                    At<u64>(frame, 0x17C) = 0x3F800000;
                    u32 v64 = At<u32>(G_7101825398, 0);
                    f32 t24 = __builtin_elementwise_fma(v60, t21, t23);
                    At<u32>(frame, 0xEC) = 0xFFFFFFFF;
                    u64 v65 = At<u64>(G_71013C2D30, 0);
                    u64 v66 = At<u64>(G_71013C2D30, 0x8);
                    At<u32>(frame, 0x184) = v64;
                    u64 v67 = At<u64>((void*)v62, 0x0);
                    u64 v68 = At<u64>((void*)v62, 0x8);
                    At<u16>(frame, 0x120) = 0xFF0F;
                    At<u64>(frame, 0xDC) = v67;
                    At<u64>(frame, 0x18C) = 0x3F80000000000000;
                    At<u32>(frame, 0xD8) = 0x0;
                    At<u32>(frame, 0x124) = 0x0;
                    At<u32>(frame, 0x168) = 0x1;
                    At<u64>(frame, 0x174) = v66;
                    At<u64>(frame, 0x16C) = v65;
                    u32 t25 = (u32)((t24 < 0.0f) ? 1 : 0);
                    At<u64>(frame, 0xE4) = v68;
                    At<u32>(frame, 0x188) = v63;
                    At<u32>(frame, 0x80) = 0x4;
                    At<u8>(frame, 0x85) = (u8)t25;
                    Fn_RenderDrawContext_ApplyStates(m16, (frame + 0x80));
                    u32 v69 = (u32)At<u8>((void*)m16, 0x9B4);
                    At<u8>(frame, 0x85) = 0x0;
                    At<u32>(frame, 0x90) = 0x1;
                    At<u64>(frame, 0x94) = 0x0;
                    At<u64>(frame, 0x9C) = 0x0;
                    At<u64>(frame, 0xA4) = 0x0;
                    At<u64>(frame, 0xAC) = 0x0;
                    At<u8>(frame, 0xB4) = 0x0;
                    At<u8>(frame, 0xB7) = 0x0;
                    At<u32>(frame, 0xD8) = 0x0;
                    At<u32>(frame, 0x24) = v69;
                    At<u32>(frame, 0x124) = 0x0;
                    At<u32>(frame, 0x168) = 0x1;
                    At<u64>(frame, 0x16C) = v65;
                    At<u64>(frame, 0x88) = 0x400000001;
                    At<u64>(frame, 0x174) = v66;
                    At<u16>(frame, 0xB5) = 0xFFFF;
                    At<u64>(frame, 0xB8) = 0x1FFFFFFFF;
                    At<u64>(frame, 0xC0) = 0x0;
                    At<u64>(frame, 0xC8) = 0x1;
                    At<u64>(frame, 0xD0) = 0x100000000;
                    u64 v70 = At<u64>((void*)v62, 0x0);
                    u64 v71 = At<u64>((void*)v62, 0x8);
                    At<u32>(frame, 0xEC) = 0xFFFFFFFF;
                    At<u64>(frame, 0xDC) = v70;
                    At<u64>(frame, 0xE4) = v71;
                    At<u16>(frame, 0x120) = 0xFF0F;
                    At<u64>(frame, 0x17C) = 0x3F800000;
                    u32 v72 = At<u32>(G_7101825398, 0);
                    At<u32>(frame, 0x184) = v72;
                    u32 v73 = At<u32>(G_710182EFB0, 0);
                    At<u32>(frame, 0x188) = v73;
                    At<u64>(frame, 0x18C) = 0x3F80000000000000;
                    At<u32>(frame, 0x80) = 0x2;
                    At<u8>(frame, 0x84) = 0x2;
                    At<u64>(frame, 0x28) = v65;
                    At<u64>(frame, 0x30) = v66;
                    Fn_RenderDrawContext_ApplyStates(m16, (frame + 0x80));
                    u64 v74 = At<u64>(frame, 0x38);
                    u64 v75 = At<u64>(frame, 0x40);
                    At<u32>(frame, 0x50) = 0x0;
                    At<u32>(frame, 0x78) = 0xFFFFFFFF;
                    u64 v76 = At<u64>((void*)v75, 0x18);
                    u64 v77 = At<u64>((void*)v75, 0x20);
                    Fn_71000E76A0((frame + 0x80), v75, v76, v77, v74, 0x0, (frame + 0x50), 0x1, 0x0);
                    u32 v78 = At<u32>(frame, 0x4C);
                    if (!(v78 == 0)) {
                        At<u8>(frame, 0x594) = 0x1;
                        Fn_memcpy((frame + 0x564), (u8*)self + 0x28C, 0x30);
                    }
                    u64 v79 = (u64)(s32)At<u32>((void*)v75, 0x3B0);
                    u64 v80 = At<u64>(frame, 0x18);
                    u64 t26 = (u64)((u64)(u64)self + (v79 << 2));
                    u64 t27 = (u64)(t26 + 0x27Aull);
                    Fn_7100206C44(v80, m16, (frame + 0x80), t27);
                    At<u8>(frame, 0x85) = 0x0;
                    At<u32>(frame, 0x90) = 0x1;
                    At<u64>(frame, 0x88) = 0x400000001;
                    At<u16>(frame, 0xB5) = 0xFFFF;
                    At<u64>(frame, 0xB8) = 0x1FFFFFFFF;
                    At<u64>(frame, 0xC0) = 0x0;
                    At<u64>(frame, 0x94) = 0x0;
                    At<u64>(frame, 0x9C) = 0x0;
                    At<u64>(frame, 0xA4) = 0x0;
                    At<u64>(frame, 0xAC) = 0x0;
                    At<u8>(frame, 0xB4) = 0x0;
                    At<u8>(frame, 0xB7) = 0x0;
                    At<u64>(frame, 0xC8) = 0x1;
                    At<u64>(frame, 0xD0) = 0x100000000;
                    u64 v81 = At<u64>(G_71018238A0, 0);
                    u64 v82 = At<u64>(frame, 0x28);
                    u64 v83 = At<u64>(frame, 0x30);
                    u64 v84 = At<u64>((void*)v81, 0x0);
                    u64 v85 = At<u64>((void*)v81, 0x8);
                    At<u32>(frame, 0xD8) = 0x0;
                    At<u32>(frame, 0x124) = 0x0;
                    At<u32>(frame, 0x168) = 0x1;
                    At<u64>(frame, 0x16C) = v82;
                    At<u64>(frame, 0x174) = v83;
                    At<u32>(frame, 0x80) = 0x2;
                    At<u64>(frame, 0xDC) = v84;
                    At<u64>(frame, 0xE4) = v85;
                    At<u32>(frame, 0xEC) = 0xFFFFFFFF;
                    At<u16>(frame, 0x120) = 0xFF0F;
                    At<u64>(frame, 0x17C) = 0x3F800000;
                    u32 v86 = At<u32>(G_7101825398, 0);
                    At<u32>(frame, 0x184) = v86;
                    u32 v87 = At<u32>(G_710182EFB0, 0);
                    At<u32>(frame, 0x188) = v87;
                    At<u64>(frame, 0x18C) = 0x3F80000000000000;
                    u32 v88 = At<u32>(frame, 0x24);
                    At<u8>(frame, 0x84) = (u8)v88;
                    Fn_RenderDrawContext_ApplyStates(m16, (frame + 0x80));
                    At<u8>(frame, 0x84) = 0x2;
                    At<u32>(frame, 0x90) = 0x1;
                    At<u64>(frame, 0x88) = 0x400000001;
                    At<u64>(frame, 0x94) = 0x0;
                    At<u16>(frame, 0xB5) = 0xFFFF;
                    At<u64>(frame, 0x9C) = 0x0;
                    At<u64>(frame, 0xA4) = 0x0;
                    At<u64>(frame, 0xAC) = 0x0;
                    At<u8>(frame, 0xB4) = 0x0;
                    At<u8>(frame, 0xB7) = 0x0;
                    At<u32>(frame, 0xD8) = 0x0;
                    At<u32>(frame, 0x124) = 0x0;
                    At<u32>(frame, 0x168) = 0x1;
                    At<u64>(frame, 0x16C) = v82;
                    At<u64>(frame, 0x174) = v83;
                    At<u64>(frame, 0xB8) = 0x1FFFFFFFF;
                    At<u64>(frame, 0xC0) = 0x0;
                    At<u64>(frame, 0xC8) = 0x1;
                    At<u64>(frame, 0xD0) = 0x100000000;
                    u64 v89 = At<u64>((void*)v81, 0x0);
                    u64 v90 = At<u64>((void*)v81, 0x8);
                    At<u64>(frame, 0xDC) = v89;
                    At<u32>(frame, 0xEC) = 0xFFFFFFFF;
                    At<u16>(frame, 0x120) = 0xFF0F;
                    At<u64>(frame, 0xE4) = v90;
                    At<u64>(frame, 0x17C) = 0x3F800000;
                    u32 v91 = At<u32>(G_7101825398, 0);
                    At<u32>(frame, 0x184) = v91;
                    u32 v92 = At<u32>(G_710182EFB0, 0);
                    At<u32>(frame, 0x188) = v92;
                    At<u64>(frame, 0x18C) = 0x3F80000000000000;
                    At<u32>(frame, 0x80) = 0x4;
                    u32 v93 = At<u32>(frame, 0x48);
                    At<u8>(frame, 0x85) = (u8)v93;
                    u64 r13 = Fn_RenderDrawContext_ApplyStates(m16, (frame + 0x80));
                    u64 v94 = At<u64>(frame, 0x10);
                    u32 v95 = At<u32>(frame, 0x4C);
                    if (!(v95 == 0)) {
                        u32 v96 = (u32)At<u8>((void*)m16, 0xC);
                        if (!(v96 == (u32)(u8)(u32)v94)) {
                            At<u8>((void*)m16, 0xC) = (u8)(u32)v94;
                            u64 t28 = (u64)(s8)(u32)v94;
                            u64 t29 = (u64)((u64)(u64)m16 + (u64)(s64)(s32)(u32)t28 * (u64)(s64)(s32)0x2CCu);
                            At<u8>((void*)t29, 0x2D8) = 0x1;
                        }
                    }
                    m34 = r13;
                }
                m44 = m34;
            }
            m54 = m44;
        }
        m63 = m54;
    }

}
