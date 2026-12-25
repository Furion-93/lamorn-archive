// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// M: equiv on 400 hand-made states (tools/synth/Load66BE60.py, --real --no-step-in, MP4_EQUIV_ARITY from the spec):
// REAL-EQUAL at 97 % / 96 % (uncovered: the last shared-pointer release, a not-in-memory string tail). Break tests
// caught (9 of 9): the track defaults -1 / 300.0f / the cleared flags, the track fields +0x38 / +0x3C / +0x5C,
// the flag bytes +0x63 / +0x64, the key's cleared word +0x38.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BF994[] __asm__("g_71013BF994");
extern u8 G_71013CB294[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_71013CB29C[] __asm__("g_71013CB29C") __attribute__((aligned(4)));
extern u8 G_710180F838[] __asm__("g_710180F838");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
Floats4f Fn_71000FE854(void*, void*) __asm__("Fn_71000FE854");
Floats4f Fn_7100144F8C(void*, void*) __asm__("Fn_7100144F8C");
Floats4f Fn_710036D114(void*, void*) __asm__("Fn_710036D114");
Floats4f Fn_AllocFlagsScope_C1Et(void*, u32) __asm__("_ZN15AllocFlagsScopeC1Et");
void Fn_AllocFlagsScope_D1Ev(void*) __asm__("_ZN15AllocFlagsScopeD1Ev");
Floats4f Fn_CInputStream_Read(void*, u64, u64, u32) __asm__("_ZN12CInputStream4ReadEPvmi");
u64 Fn_GetThreadAllocFlagsOutline() __asm__("_Z26GetThreadAllocFlagsOutlinev");
Floats4f Fn_Init66CBCC(u64, u64) __asm__("_Z10Init66CBCCP9Obj66CBCCm");
Floats4f Fn_Init66CD54(void*, void*, void*) __asm__("_Z10Init66CD54P9Obj66CD54Phmmmmmmffffffff");
Floats4f Fn_Init66D044(u64, u64) __asm__("_Z10Init66D044P9Obj66D044m");
Floats4f Fn_ReadByteFlags(void*, void*) __asm__("_Z13ReadByteFlagsPjR12CInputStream");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
u64 Fn__ZnwmPKcPv(u64, void*, u64) __asm__("_ZnwmPKcPv");
Floats4f Fn_memset(u64, int, u64) __asm__("memset");

struct Obj66BE60 {
    u8 mData[1];
};

struct Ret66BE60 {
    u8 mUnk00;  // 0x00
    u8 mPad1[0x7];
    u64 mUnk08;  // 0x08
    u8 mPad10[0x8];
};

Ret66BE60 Init66BE60(Obj66BE60* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710066BE60
Ret66BE60 Init66BE60(Obj66BE60* self, u8* a1, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 loc0[0x68];
    alignas(8) u8 loc68[0x68];
    Ret66BE60 ret;
    At<void*>(loc0, 0x0) = &ret;
    u64 r0 = Fn_GetThreadAllocFlagsOutline();
    u32 t0 = (u32)((u32)r0 | 0x400u);
    Floats4f r1 = Fn_AllocFlagsScope_C1Et((loc68 + 0x2E), (u64)t0);
    Floats4f r2 = Fn_710036D114((loc68 + 0x0), a1);
    u64 r3 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    At<u64>((void*)r3, 0x0) = 0x0;
    At<u64>((void*)r3, 0x8) = 0x0;
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(loc68, 0x40) = 0x0;
    u32 m6;
    f32 m0;
    f32 m1;
    f32 m2;
    f32 m3;
    if (v0 == 0) {
        Floats4f r4 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
        u32 v1 = At<u32>(loc68, 0x40);  // cold
        m6 = v1;  // cold
        m0 = r4.f0;  // cold
        m1 = r4.f1;  // cold
        m2 = r4.f2;  // cold
        m3 = r4.f3;  // cold
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t1 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t1, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m6 = v4;
        m0 = 0.0f;
        m1 = 0.0f;
        m2 = 0.0f;
        m3 = 0.0f;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)__builtin_bswap32(m6);
    u32 t3 = (u32)(m6);
    if (!((v6 != 0x0u))) {
        t3 = (u32)(((u32)((u32)(m6) >> 24 | ((u32)(m6) >> 8 & 0xFF00) | ((u32)(m6) << 8 & 0xFF0000) | (u32)(m6) << 24)));  // cold
    }
    u64 t4 = (u64)(s32)t3;
    Floats4f r5 = Fn_Init66D044(r3, t4);
    u64 xj5_1 = JUNK_X(1);
    At<u64>(loc0, 0x20) = (u64)t3;
    f32 m397;
    f32 m398;
    f32 m399;
    f32 m400;
    u64 m407;
    if ((s32)t3 < (s32)0x1u) {
        m397 = r5.f0;
        m398 = r5.f1;
        m399 = r5.f2;
        m400 = r5.f3;
        m407 = r3;
    } else {
        u64 v7 = (u64)Got_7101822E08;
        At<u64>(loc0, 0x18) = r3;
        f32 m380;
        f32 m381;
        f32 m382;
        f32 m383;
        u64 m390;
        u64 l0 = xj5_1;
        u64 l1 = 0x0;
        u64 l2 = r3;
        u64 l3 = 0x68;
        u64 l4 = v7;
        u64 l5 = 0x0;
        for (;;) {
            At<u32>(loc0, 0x2C) = (u32)l5;
            u32 v8 = At<u32>((void*)l2, 0x0);
            u32 v9 = At<u32>((void*)l2, 0x4);
            u32 m14;
            if ((s32)v8 >= (s32)v9) {
                u32 t5 = (u32)(v9 << 1);  // cold
                u32 t6 = (u32)((v9 == 0x0u) ? 0x4u : t5);  // cold
                u64 t7 = (u64)(s32)t6;  // cold
                Fn_Init66D044(l2, t7);  // cold
                u32 v10 = At<u32>((void*)l2, 0x0);  // cold
                m14 = v10;  // cold
            } else {
                m14 = v8;
            }
            u64 v11 = At<u64>((void*)l2, 0x8);
            u32 t8 = (u32)(m14 + 0x1u);
            At<u32>((void*)l2, 0x0) = t8;
            u64 t9 = (u64)(s32)m14;
            u64 t10 = (u64)(v11 + (u64)(s64)(s32)m14 * (u64)(s64)(s32)(u32)l3);
            u64 t11 = (u64)(t10 + 0x10ull);
            Floats4f r7 = Fn_memset(t11, 0x0, 0x58);
            u32 v12 = At<u32>(G_71013CB294, 0x10);
            u64 v13 = At<u64>(G_71013CB294, 0);
            u64 v14 = At<u64>(G_71013CB29C, 0);
            At<u32>((void*)t10, 0x10) = v12;
            At<u64>((void*)t10, 0x0) = v13;
            At<u64>((void*)t10, 0x8) = v14;
            u32 v15 = At<u32>(G_71013CB294, 0x10);
            u64 v16 = At<u64>(G_71013CB294, 0);
            u64 v17 = At<u64>(G_71013CB29C, 0);
            At<u64>((void*)t10, 0x28) = 0x0;
            At<u64>((void*)t10, 0x30) = 0x0;
            At<u32>((void*)t10, 0x40) = 0x0;
            At<u64>((void*)t10, 0x48) = 0x0;
            At<u64>((void*)t10, 0x50) = l4;
            At<u64>((void*)t10, 0x38) = 0xFFFFFFFFFFFFFFFF;
            At<u32>((void*)t10, 0x24) = v15;
            At<u64>((void*)t10, 0x14) = v16;
            At<u64>((void*)t10, 0x1C) = v17;
            __atomic_add_fetch((u32*)((u8*)l4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 t16 = (u64)(v11 + (u64)(s64)(s32)(u32)t9 * (u64)(s64)(s32)(u32)l3);
            At<u64>((void*)t16, 0x58) = 0x4396000000000000;
            At<u32>((void*)t16, 0x61) = 0x0;
            At<u8>((void*)t16, 0x60) = 0x1;
            u64 v18 = At<u64>((void*)l2, 0x8);
            u64 v19 = (u64)(s32)At<u32>((void*)l2, 0x0);
            u32 v20 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc68, 0x40) = 0x0;
            u32 m26;
            f32 m18;
            f32 m19;
            f32 m20;
            f32 m21;
            if (v20 == 0) {
                Floats4f r8 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                u32 v21 = At<u32>(loc68, 0x40);  // cold
                m26 = v21;  // cold
                m18 = r8.f0;  // cold
                m19 = r8.f1;  // cold
                m20 = r8.f2;  // cold
                m21 = r8.f3;  // cold
            } else {
                u64 v22 = At<u64>(a1, 0x20);
                u64 v23 = At<u64>(a1, 0x8);
                u64 t17 = (u64)((u8*)v22) + v23;
                u32 v24 = At<u32>((void*)t17, 0x0);
                At<void*>(a1, 0x8) = (u8*)v23 + 0x4;
                u64 v25 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v25 + 0x4;
                m26 = v24;
                m18 = r7.f0;
                m19 = r7.f1;
                m20 = r7.f2;
                m21 = r7.f3;
            }
            u32 v26 = At<u32>(a1, 0x38);
            u32 m28;
            if (v26 == 0) {
                u32 t18 = (u32)((u32)(m26) >> 24 | ((u32)(m26) >> 8 & 0xFF00) | ((u32)(m26) << 8 & 0xFF0000) | (u32)(m26) << 24);  // cold
                m28 = t18;  // cold
            } else {
                m28 = m26;
            }
            u64 t19 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            At<u32>((void*)t19, 0x38) = m28;
            At<u32>(loc68, 0x40) = 0x0;
            u32 v27 = (u32)At<u8>(a1, 0x29);
            u32 m37;
            f32 m29;
            f32 m30;
            f32 m31;
            f32 m32;
            if (v27 == 0) {
                Floats4f r9 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                u32 v28 = At<u32>(loc68, 0x40);  // cold
                m37 = v28;  // cold
                m29 = r9.f0;  // cold
                m30 = r9.f1;  // cold
                m31 = r9.f2;  // cold
                m32 = r9.f3;  // cold
            } else {
                u64 v29 = At<u64>(a1, 0x20);
                u64 v30 = At<u64>(a1, 0x8);
                u64 t20 = (u64)((u8*)v29) + v30;
                u32 v31 = At<u32>((void*)t20, 0x0);
                At<void*>(a1, 0x8) = (u8*)v30 + 0x4;
                u64 v32 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v32 + 0x4;
                m37 = v31;
                m29 = m18;
                m30 = m19;
                m31 = m20;
                m32 = m21;
            }
            u32 v33 = At<u32>(a1, 0x38);
            u32 m39;
            if (v33 == 0) {
                u32 t21 = (u32)((u32)(m37) >> 24 | ((u32)(m37) >> 8 & 0xFF00) | ((u32)(m37) << 8 & 0xFF0000) | (u32)(m37) << 24);  // cold
                m39 = t21;  // cold
            } else {
                m39 = m37;
            }
            u64 t22 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            At<u32>((void*)t22, 0x3C) = m39;
            At<u32>(loc68, 0x40) = 0x0;
            u32 v34 = (u32)At<u8>(a1, 0x29);
            u32 m48;
            f32 m40;
            f32 m41;
            f32 m42;
            f32 m43;
            if (v34 == 0) {
                Floats4f r10 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                u32 v35 = At<u32>(loc68, 0x40);  // cold
                m48 = v35;  // cold
                m40 = r10.f0;  // cold
                m41 = r10.f1;  // cold
                m42 = r10.f2;  // cold
                m43 = r10.f3;  // cold
            } else {
                u64 v36 = At<u64>(a1, 0x20);
                u64 v37 = At<u64>(a1, 0x8);
                u64 t23 = (u64)((u8*)v36) + v37;
                u32 v38 = At<u32>((void*)t23, 0x0);
                At<void*>(a1, 0x8) = (u8*)v37 + 0x4;
                u64 v39 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v39 + 0x4;
                m48 = v38;
                m40 = m29;
                m41 = m30;
                m42 = m31;
                m43 = m32;
            }
            u32 v40 = At<u32>(a1, 0x38);
            u32 m50;
            if (v40 == 0) {
                u32 t24 = (u32)((u32)(m48) >> 24 | ((u32)(m48) >> 8 & 0xFF00) | ((u32)(m48) << 8 & 0xFF0000) | (u32)(m48) << 24);  // cold
                m50 = t24;  // cold
            } else {
                m50 = m48;
            }
            u64 t25 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            At<u32>((void*)t25, 0x14) = m50;
            At<u64>((void*)t25, 0x18) = 0x0;
            At<u64>((void*)t25, 0x20) = 0x0;
            At<u32>(loc68, 0x40) = 0x0;
            u32 v41 = (u32)At<u8>(a1, 0x29);
            u32 m59;
            f32 m51;
            f32 m52;
            f32 m53;
            f32 m54;
            if (v41 == 0) {
                Floats4f r11 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                u32 v42 = At<u32>(loc68, 0x40);  // cold
                m59 = v42;  // cold
                m51 = r11.f0;  // cold
                m52 = r11.f1;  // cold
                m53 = r11.f2;  // cold
                m54 = r11.f3;  // cold
            } else {
                u64 v43 = At<u64>(a1, 0x20);
                u64 v44 = At<u64>(a1, 0x8);
                u64 t26 = (u64)((u8*)v43) + v44;
                u32 v45 = At<u32>((void*)t26, 0x0);
                At<void*>(a1, 0x8) = (u8*)v44 + 0x4;
                u64 v46 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v46 + 0x4;
                m59 = v45;
                m51 = m40;
                m52 = m41;
                m53 = m42;
                m54 = m43;
            }
            u32 v47 = At<u32>(a1, 0x38);
            u32 m61;
            if (v47 == 0) {
                u32 t27 = (u32)((u32)(m59) >> 24 | ((u32)(m59) >> 8 & 0xFF00) | ((u32)(m59) << 8 & 0xFF0000) | (u32)(m59) << 24);  // cold
                m61 = t27;  // cold
            } else {
                m61 = m59;
            }
            u64 t28 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            At<u32>((void*)t28, 0x0) = m61;
            At<u64>((void*)t28, 0x4) = 0x0;
            At<u64>((void*)t28, 0xC) = 0x0;
            At<u8>(loc68, 0x40) = 0x0;
            u32 v48 = (u32)At<u8>(a1, 0x29);
            u32 m70;
            f32 m62;
            f32 m63;
            f32 m64;
            f32 m65;
            if (v48 == 0) {
                Floats4f r12 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x1, 0x0);  // cold
                u32 v49 = (u32)At<u8>(loc68, 0x40);  // cold
                m70 = v49;  // cold
                m62 = r12.f0;  // cold
                m63 = r12.f1;  // cold
                m64 = r12.f2;  // cold
                m65 = r12.f3;  // cold
            } else {
                u64 v50 = At<u64>(a1, 0x20);
                u64 v51 = At<u64>(a1, 0x8);
                u64 t29 = (u64)((u8*)v50) + v51;
                u32 v52 = (u32)At<u8>((void*)t29, 0x0);
                At<void*>(a1, 0x8) = (u8*)v51 + 0x1;
                u64 v53 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v53 + 0x1;
                m70 = v52;
                m62 = m51;
                m63 = m52;
                m64 = m53;
                m65 = m54;
            }
            u64 t30 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            u32 t31 = (u32)((m70 != 0x0u) ? 1 : 0);
            At<u8>((void*)t30, 0x63) = (u8)t31;
            At<u8>(loc68, 0x40) = 0x0;
            u32 v54 = (u32)At<u8>(a1, 0x29);
            u32 m80;
            f32 m72;
            f32 m73;
            f32 m74;
            f32 m75;
            if (v54 == 0) {
                Floats4f r13 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x1, 0x0);  // cold
                u32 v55 = (u32)At<u8>(loc68, 0x40);  // cold
                m80 = v55;  // cold
                m72 = r13.f0;  // cold
                m73 = r13.f1;  // cold
                m74 = r13.f2;  // cold
                m75 = r13.f3;  // cold
            } else {
                u64 v56 = At<u64>(a1, 0x20);
                u64 v57 = At<u64>(a1, 0x8);
                u64 t32 = (u64)((u8*)v56) + v57;
                u32 v58 = (u32)At<u8>((void*)t32, 0x0);
                At<void*>(a1, 0x8) = (u8*)v57 + 0x1;
                u64 v59 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v59 + 0x1;
                m80 = v58;
                m72 = m62;
                m73 = m63;
                m74 = m64;
                m75 = m65;
            }
            u64 t33 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            u32 t34 = (u32)((m80 != 0x0u) ? 1 : 0);
            At<u8>((void*)t33, 0x61) = (u8)t34;
            At<u8>(loc68, 0x40) = 0x0;
            u32 v60 = (u32)At<u8>(a1, 0x29);
            u32 m90;
            f32 m82;
            f32 m83;
            f32 m84;
            f32 m85;
            if (v60 == 0) {
                Floats4f r14 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x1, 0x0);  // cold
                u32 v61 = (u32)At<u8>(loc68, 0x40);  // cold
                m90 = v61;  // cold
                m82 = r14.f0;  // cold
                m83 = r14.f1;  // cold
                m84 = r14.f2;  // cold
                m85 = r14.f3;  // cold
            } else {
                u64 v62 = At<u64>(a1, 0x20);
                u64 v63 = At<u64>(a1, 0x8);
                u64 t35 = (u64)((u8*)v62) + v63;
                u32 v64 = (u32)At<u8>((void*)t35, 0x0);
                At<void*>(a1, 0x8) = (u8*)v63 + 0x1;
                u64 v65 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v65 + 0x1;
                m90 = v64;
                m82 = m72;
                m83 = m73;
                m84 = m74;
                m85 = m75;
            }
            u64 t36 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            u32 t37 = (u32)((m90 != 0x0u) ? 1 : 0);
            At<u8>((void*)t36, 0x62) = (u8)t37;
            At<u8>(loc68, 0x40) = 0x0;
            u32 v66 = (u32)At<u8>(a1, 0x29);
            u32 m100;
            f32 m92;
            f32 m93;
            f32 m94;
            f32 m95;
            if (v66 == 0) {
                Floats4f r15 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x1, 0x0);  // cold
                u32 v67 = (u32)At<u8>(loc68, 0x40);  // cold
                m100 = v67;  // cold
                m92 = r15.f0;  // cold
                m93 = r15.f1;  // cold
                m94 = r15.f2;  // cold
                m95 = r15.f3;  // cold
            } else {
                u64 v68 = At<u64>(a1, 0x20);
                u64 v69 = At<u64>(a1, 0x8);
                u64 t38 = (u64)((u8*)v68) + v69;
                u32 v70 = (u32)At<u8>((void*)t38, 0x0);
                At<void*>(a1, 0x8) = (u8*)v69 + 0x1;
                u64 v71 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v71 + 0x1;
                m100 = v70;
                m92 = m82;
                m93 = m83;
                m94 = m84;
                m95 = m85;
            }
            u64 t39 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            u32 t40 = (u32)((m100 != 0x0u) ? 1 : 0);
            At<u8>((void*)t39, 0x60) = (u8)t40;
            At<u32>(loc68, 0x40) = 0x0;
            u32 v72 = (u32)At<u8>(a1, 0x29);
            u32 m110;
            f32 m102;
            f32 m103;
            f32 m104;
            f32 m105;
            if (v72 == 0) {
                Floats4f r16 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                u32 v73 = At<u32>(loc68, 0x40);  // cold
                m110 = v73;  // cold
                m102 = r16.f0;  // cold
                m103 = r16.f1;  // cold
                m104 = r16.f2;  // cold
                m105 = r16.f3;  // cold
            } else {
                u64 v74 = At<u64>(a1, 0x20);
                u64 v75 = At<u64>(a1, 0x8);
                u64 t41 = (u64)((u8*)v74) + v75;
                u32 v76 = At<u32>((void*)t41, 0x0);
                At<void*>(a1, 0x8) = (u8*)v75 + 0x4;
                u64 v77 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v77 + 0x4;
                m110 = v76;
                m102 = m92;
                m103 = m93;
                m104 = m94;
                m105 = m95;
            }
            u32 v78 = At<u32>(a1, 0x38);
            u32 m112;
            if (v78 == 0) {
                u32 t42 = (u32)((u32)(m110) >> 24 | ((u32)(m110) >> 8 & 0xFF00) | ((u32)(m110) << 8 & 0xFF0000) | (u32)(m110) << 24);  // cold
                m112 = t42;  // cold
            } else {
                m112 = m110;
            }
            u64 t43 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            At<u32>((void*)t43, 0x5C) = m112;
            At<u32>(loc68, 0x40) = 0x0;
            u32 v79 = (u32)At<u8>(a1, 0x29);
            u32 m121;
            f32 m113;
            f32 m114;
            f32 m115;
            f32 m116;
            if (v79 == 0) {
                Floats4f r17 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                u32 v80 = At<u32>(loc68, 0x40);  // cold
                m121 = v80;  // cold
                m113 = r17.f0;  // cold
                m114 = r17.f1;  // cold
                m115 = r17.f2;  // cold
                m116 = r17.f3;  // cold
            } else {
                u64 v81 = At<u64>(a1, 0x20);
                u64 v82 = At<u64>(a1, 0x8);
                u64 t44 = (u64)((u8*)v81) + v82;
                u32 v83 = At<u32>((void*)t44, 0x0);
                At<void*>(a1, 0x8) = (u8*)v82 + 0x4;
                u64 v84 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v84 + 0x4;
                m121 = v83;
                m113 = m102;
                m114 = m103;
                m115 = m104;
                m116 = m105;
            }
            u32 v85 = At<u32>(a1, 0x38);
            u32 m123;
            if (v85 == 0) {
                u32 t45 = (u32)((u32)(m121) >> 24 | ((u32)(m121) >> 8 & 0xFF00) | ((u32)(m121) << 8 & 0xFF0000) | (u32)(m121) << 24);  // cold
                m123 = t45;  // cold
            } else {
                m123 = m121;
            }
            u64 t46 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            At<u32>((void*)t46, 0x58) = m123;
            At<u8>(loc68, 0x40) = 0x0;
            u32 v86 = (u32)At<u8>(a1, 0x29);
            u32 m132;
            f32 m124;
            f32 m125;
            f32 m126;
            f32 m127;
            if (v86 == 0) {
                Floats4f r18 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x1, 0x0);  // cold
                u32 v87 = (u32)At<u8>(loc68, 0x40);  // cold
                m132 = v87;  // cold
                m124 = r18.f0;  // cold
                m125 = r18.f1;  // cold
                m126 = r18.f2;  // cold
                m127 = r18.f3;  // cold
            } else {
                u64 v88 = At<u64>(a1, 0x20);
                u64 v89 = At<u64>(a1, 0x8);
                u64 t47 = (u64)((u8*)v88) + v89;
                u32 v90 = (u32)At<u8>((void*)t47, 0x0);
                At<void*>(a1, 0x8) = (u8*)v89 + 0x1;
                u64 v91 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v91 + 0x1;
                m132 = v90;
                m124 = m113;
                m125 = m114;
                m126 = m115;
                m127 = m116;
            }
            u64 t48 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            u32 t49 = (u32)((m132 != 0x0u) ? 1 : 0);
            At<u8>((void*)t48, 0x64) = (u8)t49;
            Floats4f r19 = Fn_ReadByteFlags((loc68 + 0x40), a1);
            u32 v92 = At<u32>(loc68, 0x40);
            At<u32>((void*)t48, 0x40) = v92;
            At<u8>(loc68, 0x40) = 0x0;
            u32 v93 = (u32)At<u8>(a1, 0x29);
            u32 m140;
            f32 m134;
            f32 m135;
            f32 m136;
            f32 m137;
            if (v93 == 0) {
                Floats4f r20 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x1, 0x0);  // cold
                u32 v94 = (u32)At<u8>(loc68, 0x40);  // cold
                m140 = v94;  // cold
                m134 = r20.f0;  // cold
                m135 = r20.f1;  // cold
                m136 = r20.f2;  // cold
                m137 = r20.f3;  // cold
            } else {
                u64 v95 = At<u64>(a1, 0x20);
                u64 v96 = At<u64>(a1, 0x8);
                u64 t50 = (u64)((u8*)v95) + v96;
                u32 v97 = (u32)At<u8>((void*)t50, 0x0);
                At<void*>(a1, 0x8) = (u8*)v96 + 0x1;
                u64 v98 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v98 + 0x1;
                m140 = v97;
                m134 = r19.f0;
                m135 = r19.f1;
                m136 = r19.f2;
                m137 = r19.f3;
            }
            f32 m192;
            f32 m193;
            f32 m194;
            f32 m195;
            if (m140 != 0) {
                Floats4f r21 = Fn_71000FE854((loc68 + 0x40), a1);
                At<u64>(loc68, 0x30) = 0x0;
                At<u64>(loc68, 0x38) = l4;
                __atomic_add_fetch((u32*)((u8*)l4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                At<u64>(loc68, 0x40) = 0x0;
                At<u64>(loc68, 0x48) = 0x0;
                At<u64>(loc68, 0x50) = 0x0;
                Floats4f r22 = Fn_Init66CD54((loc68 + 0x30), a1, (loc68 + 0x40));
                u64 v99 = At<u64>(loc68, 0x30);
                u64 v100 = At<u64>(loc68, 0x38);
                __atomic_add_fetch((u32*)((u8*)v100 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 v101 = At<u64>(loc68, 0x38);
                u32 m147;
                u32 t60 = __atomic_sub_fetch((u32*)((u8*)v101 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m147 = t60;
                f32 m148;
                f32 m149;
                f32 m150;
                f32 m151;
                if ((s32)m147 <= (s32)0x0u) {
                    u64 v102 = At<u64>(loc68, 0x38);
                    u64 v103 = At<u64>((void*)v102, 0x0);
                    u64 v104 = At<u64>((void*)v103, 0x8);
                    Floats4f r23 = ((Floats4f (*)(u64))v104)(v102);
                    m148 = r23.f0;
                    m149 = r23.f1;
                    m150 = r23.f2;
                    m151 = r23.f3;
                } else {
                    m148 = r22.f0;
                    m149 = r22.f1;
                    m150 = r22.f2;
                    m151 = r22.f3;
                }
                u64 t63 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
                u64 v105 = At<u64>((void*)t63, 0x48);
                u64 m177;
                f32 m170;
                f32 m171;
                f32 m172;
                f32 m173;
                if (v105 == v99) {
                    m177 = v100;
                    m170 = m148;
                    m171 = m149;
                    m172 = m150;
                    m173 = m151;
                } else {
                    u64 t64 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
                    u64 v106 = At<u64>((void*)t64, 0x50);
                    u32 m158;
                    u32 t66 = __atomic_sub_fetch((u32*)((u8*)v106 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m158 = t66;
                    f32 m159;
                    f32 m160;
                    f32 m161;
                    f32 m162;
                    if ((s32)m158 <= (s32)0x0u) {
                        u64 v107 = At<u64>((void*)t64, 0x50);
                        u64 v108 = At<u64>((void*)v107, 0x0);
                        u64 v109 = At<u64>((void*)v108, 0x8);
                        Floats4f r24 = ((Floats4f (*)(u64))v109)(v107);
                        m159 = r24.f0;
                        m160 = r24.f1;
                        m161 = r24.f2;
                        m162 = r24.f3;
                    } else {
                        m159 = m148;
                        m160 = m149;
                        m161 = m150;
                        m162 = m151;
                    }
                    At<u64>((void*)t63, 0x48) = v99;
                    At<u64>((void*)t64, 0x50) = v100;
                    __atomic_add_fetch((u32*)((u8*)l4 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m177 = l4;
                    m170 = m159;
                    m171 = m160;
                    m172 = m161;
                    m173 = m162;
                }
                u32 m182;
                u32 t74 = __atomic_sub_fetch((u32*)((u8*)m177 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m182 = t74;
                f32 m183;
                f32 m184;
                f32 m185;
                f32 m186;
                if ((s32)m182 > (s32)0x0u) {
                    m183 = m170;
                    m184 = m171;
                    m185 = m172;
                    m186 = m173;
                } else {
                    u64 v110 = At<u64>((void*)m177, 0x0);
                    u64 v111 = At<u64>((void*)v110, 0x8);
                    Floats4f r25 = ((Floats4f (*)(u64))v111)(m177);
                    m183 = r25.f0;
                    m184 = r25.f1;
                    m185 = r25.f2;
                    m186 = r25.f3;
                }
                m192 = m183;
                m193 = m184;
                m194 = m185;
                m195 = m186;
            } else {
                m192 = m134;
                m193 = m135;
                m194 = m136;
                m195 = m137;
            }
            u32 v112 = (u32)At<u8>(a1, 0x29);
            At<u32>(loc68, 0x40) = 0x0;
            u32 m212;
            f32 m205;
            f32 m206;
            f32 m207;
            f32 m208;
            if (v112 == 0) {
                Floats4f r26 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                u32 v113 = At<u32>(loc68, 0x40);  // cold
                m212 = v113;  // cold
                m205 = r26.f0;  // cold
                m206 = r26.f1;  // cold
                m207 = r26.f2;  // cold
                m208 = r26.f3;  // cold
            } else {
                u64 v114 = At<u64>(a1, 0x20);
                u64 v115 = At<u64>(a1, 0x8);
                u64 t77 = (u64)((u8*)v114) + v115;
                u32 v116 = At<u32>((void*)t77, 0x0);
                At<void*>(a1, 0x8) = (u8*)v115 + 0x4;
                u64 v117 = At<u64>(a1, 0x30);
                At<void*>(a1, 0x30) = (u8*)v117 + 0x4;
                m212 = v116;
                m205 = m192;
                m206 = m193;
                m207 = m194;
                m208 = m195;
            }
            u32 v118 = At<u32>(a1, 0x38);
            u32 m215;
            if (v118 == 0) {
                u32 t78 = (u32)((u32)(m212) >> 24 | ((u32)(m212) >> 8 & 0xFF00) | ((u32)(m212) << 8 & 0xFF0000) | (u32)(m212) << 24);  // cold
                m215 = t78;  // cold
            } else {
                m215 = m212;
            }
            u64 t79 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
            u64 t80 = (u64)(s32)m215;
            u64 t81 = (u64)(t79 + 0x28ull);
            Floats4f r27 = Fn_Init66CBCC(t81, t80);
            u64 xj27_1 = JUNK_X(1);
            u64 m368;
            u32 m370;
            u64 m375;
            u64 m376;
            f32 m363;
            f32 m364;
            f32 m365;
            f32 m366;
            if ((s32)m215 < (s32)0x1u) {
                m368 = xj27_1;
                m370 = m215;
                m375 = l3;
                m376 = l4;
                m363 = r27.f0;
                m364 = r27.f1;
                m365 = r27.f2;
                m366 = r27.f3;
            } else {
                u64 t82 = (u64)(v18 + (u64)((u64)v19 - 0x1) * l3);
                At<u64>(loc0, 0x40) = t81;
                u64 t83 = (u64)(t82 + 0x2Cull);
                u64 t84 = (u64)(t82 + 0x30ull);
                At<u64>(loc0, 0x30) = t84;
                At<u64>(loc0, 0x38) = t83;
                u64 m352;
                u32 m354;
                u64 m359;
                f32 m347;
                f32 m348;
                f32 m349;
                f32 m350;
                u64 l6 = xj27_1;
                u64 l7 = 0x78;
                u64 l8 = (u64)m215;
                u64 l9 = t81;
                u64 l10 = t83;
                for (;;) {
                    u64 v119 = At<u64>(loc0, 0x38);
                    At<u64>(loc0, 0x60) = l8;
                    u32 v120 = At<u32>((void*)l9, 0x0);
                    u32 v121 = At<u32>((void*)v119, 0x0);
                    u32 m222;
                    f32 m216;
                    f32 m217;
                    f32 m218;
                    f32 m219;
                    if ((s32)v120 >= (s32)v121) {
                        u32 t85 = (u32)(v121 << 1);  // cold
                        u32 t86 = (u32)((v121 == 0x0u) ? 0x4u : t85);  // cold
                        u64 t87 = (u64)(s32)t86;  // cold
                        Floats4f r28 = Fn_Init66CBCC(l9, t87);  // cold
                        u32 v122 = At<u32>((void*)l9, 0x0);  // cold
                        m222 = v122;  // cold
                        m216 = r28.f0;  // cold
                        m217 = r28.f1;  // cold
                        m218 = r28.f2;  // cold
                        m219 = r28.f3;  // cold
                    } else {
                        m222 = v120;
                        m216 = 0.0f;
                        m217 = 0.0f;
                        m218 = 0.0f;
                        m219 = 0.0f;
                    }
                    u64 v123 = At<u64>(loc0, 0x30);
                    u64 v124 = At<u64>((void*)v123, 0x0);
                    u64 t88 = (u64)(v124 + (u64)(s64)(s32)m222 * (u64)(s64)(s32)(u32)l7);
                    At<u64>(loc0, 0x58) = v124;
                    u32 t89 = (u32)(m222 + 0x1u);
                    At<u32>((void*)l9, 0x0) = t89;
                    At<u64>((void*)t88, 0x0) = 0x0;
                    At<u64>((void*)t88, 0x8) = 0x0;
                    At<u32>((void*)t88, 0x28) = 0xFFFFFFFF;
                    u64 v125 = At<u64>(G_71013CB294, 0);
                    u64 v126 = At<u64>(G_71013CB29C, 0);
                    u32 v127 = At<u32>(G_71013CB294, 0x10);
                    At<u32>((void*)t88, 0x3C) = v127;
                    At<u64>((void*)t88, 0x34) = v126;
                    At<u64>((void*)t88, 0x2C) = v125;
                    u64 v128 = At<u64>(G_71013CB294, 0);
                    u64 v129 = At<u64>(G_71013CB29C, 0);
                    u32 v130 = At<u32>(G_71013CB294, 0x10);
                    At<u64>((void*)t88, 0x54) = 0x3EB3333340800000;
                    At<u32>((void*)t88, 0x50) = v130;
                    At<u64>((void*)t88, 0x48) = v129;
                    At<u64>((void*)t88, 0x40) = v128;
                    u32 v131 = At<u32>(G_71013CB294, 0x10);
                    u64 v132 = At<u64>(G_71013CB294, 0);
                    u64 v133 = At<u64>(G_71013CB29C, 0);
                    At<u32>((void*)t88, 0x6C) = v131;
                    At<void*>((void*)t88, 0x10) = G_71013BF994;
                    At<u64>((void*)t88, 0x64) = v133;
                    At<u64>((void*)t88, 0x18) = 0x0;
                    At<u64>((void*)t88, 0x20) = 0x0;
                    At<u64>((void*)t88, 0x5C) = v132;
                    At<u16>((void*)t88, 0x70) = 0x0;
                    At<u32>(loc68, 0x40) = 0x0;
                    At<void*>(loc0, 0x48) = (u8*)t88 + 0x70;
                    At<void*>(loc0, 0x50) = (u8*)t88 + 0x5C;
                    u32 v134 = (u32)At<u8>(a1, 0x29);
                    u32 m235;
                    u64 m234;
                    f32 m225;
                    f32 m226;
                    f32 m227;
                    f32 m228;
                    if (v134 == 0) {
                        At<void*>(loc0, 0x10) = (u8*)t88 + 0x54;  // cold
                        Floats4f r29 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                        u64 v135 = At<u64>(loc0, 0x10);  // cold
                        u32 v136 = At<u32>(loc68, 0x40);  // cold
                        m235 = v136;  // cold
                        m234 = v135;  // cold
                        m225 = r29.f0;  // cold
                        m226 = r29.f1;  // cold
                        m227 = r29.f2;  // cold
                        m228 = r29.f3;  // cold
                    } else {
                        u64 v137 = At<u64>(a1, 0x20);
                        u64 v138 = At<u64>(a1, 0x8);
                        u64 t90 = (u64)((u8*)v137) + v138;
                        u32 v139 = At<u32>((void*)t90, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v138 + 0x4;
                        u64 v140 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v140 + 0x4;
                        m235 = v139;
                        m234 = (u64)((u64)t88 + 0x54);
                        m225 = m216;
                        m226 = m217;
                        m227 = m218;
                        m228 = m219;
                    }
                    u32 v141 = At<u32>(a1, 0x38);
                    u32 m238;
                    if (v141 == 0) {
                        u32 t91 = (u32)((u32)(m235) >> 24 | ((u32)(m235) >> 8 & 0xFF00) | ((u32)(m235) << 8 & 0xFF0000) | (u32)(m235) << 24);  // cold
                        m238 = t91;  // cold
                    } else {
                        m238 = m235;
                    }
                    u64 m248;
                    u64 m249;
                    f32 m239;
                    f32 m240;
                    f32 m241;
                    f32 m242;
                    u64 m250;
                    if ((s32)m238 >= (s32)0x1u) {
                        u32 t92 = (u32)(m238 + 0x1u);
                        u64 t93 = (u64)((u64)t92 + 0x10ull);
                        At<void*>(loc0, 0x8) = (u8*)t88 + 0x40;
                        At<u64>(loc0, 0x10) = m234;
                        u64 r30 = Fn__ZnamPKcPv(t93, G_71013B3A56, 0x0);
                        At<u64>((void*)t88, 0x18) = r30;
                        At<void*>((void*)t88, 0x10) = (u8*)r30 + 0x10;
                        At<u64>((void*)r30, 0x0) = (u64)t92;
                        u64 v142 = At<u64>((void*)t88, 0x18);
                        At<u32>((void*)v142, 0x8) = 0x1;
                        At<u64>((void*)t88, 0x20) = (u64)m238;
                        u64 v143 = At<u64>((void*)t88, 0x10);
                        Floats4f r31 = Fn_CInputStream_Read(a1, v143, (u64)m238, 0x0);
                        u64 v144 = At<u64>(loc0, 0x8);
                        u64 v145 = At<u64>(loc0, 0x10);
                        u64 v146 = At<u64>((void*)t88, 0x10);
                        u64 t94 = (u64)((u8*)v146) + (u64)(u32)m238;
                        At<u8>((void*)t94, 0x0) = 0x0;
                        m248 = v145;
                        m249 = v144;
                        m239 = r31.f0;
                        m240 = r31.f1;
                        m241 = r31.f2;
                        m242 = r31.f3;
                        m250 = 0x78;
                    } else {
                        m248 = m234;
                        m249 = (u64)((u64)t88 + 0x40);
                        m239 = m225;
                        m240 = m226;
                        m241 = m227;
                        m242 = m228;
                        m250 = l7;
                    }
                    u32 v147 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc68, 0x40) = 0x0;
                    u32 m266;
                    u64 m262;
                    u64 m263;
                    f32 m253;
                    f32 m254;
                    f32 m255;
                    f32 m256;
                    if (v147 == 0) {
                        Floats4f r32 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                        u32 v148 = At<u32>(loc68, 0x40);  // cold
                        m266 = v148;  // cold
                        m262 = m248;  // cold
                        m263 = m249;  // cold
                        m253 = r32.f0;  // cold
                        m254 = r32.f1;  // cold
                        m255 = r32.f2;  // cold
                        m256 = r32.f3;  // cold
                    } else {
                        u64 v149 = At<u64>(a1, 0x20);
                        u64 v150 = At<u64>(a1, 0x8);
                        u64 t95 = (u64)((u8*)v149) + v150;
                        u32 v151 = At<u32>((void*)t95, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v150 + 0x4;
                        u64 v152 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v152 + 0x4;
                        m266 = v151;
                        m262 = m248;
                        m263 = m249;
                        m253 = m239;
                        m254 = m240;
                        m255 = m241;
                        m256 = m242;
                    }
                    u64 v153 = (u64)Got_7101822E08;
                    u64 v154 = At<u64>(loc0, 0x40);
                    u64 v155 = At<u64>(loc0, 0x58);
                    u32 v156 = At<u32>(a1, 0x38);
                    u32 m268;
                    if (v156 == 0) {
                        u32 t96 = (u32)((u32)(m266) >> 24 | ((u32)(m266) >> 8 & 0xFF00) | ((u32)(m266) << 8 & 0xFF0000) | (u32)(m266) << 24);  // cold
                        m268 = t96;  // cold
                    } else {
                        m268 = m266;
                    }
                    At<u32>((void*)t88, 0x28) = m268;
                    u32 v157 = (u32)At<u8>(a1, 0x29);
                    At<u32>(loc68, 0x40) = 0x0;
                    u32 m281;
                    u64 m278;
                    u64 m279;
                    f32 m269;
                    f32 m270;
                    f32 m271;
                    f32 m272;
                    if (v157 == 0) {
                        At<u64>(loc0, 0x10) = m262;  // cold
                        Floats4f r33 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                        u64 v158 = At<u64>(loc0, 0x10);  // cold
                        u32 v159 = At<u32>(loc68, 0x40);  // cold
                        m281 = v159;  // cold
                        m278 = v158;  // cold
                        m279 = m263;  // cold
                        m269 = r33.f0;  // cold
                        m270 = r33.f1;  // cold
                        m271 = r33.f2;  // cold
                        m272 = r33.f3;  // cold
                    } else {
                        u64 v160 = At<u64>(a1, 0x20);
                        u64 v161 = At<u64>(a1, 0x8);
                        u64 t97 = (u64)((u8*)v160) + v161;
                        u32 v162 = At<u32>((void*)t97, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v161 + 0x4;
                        u64 v163 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v163 + 0x4;
                        m281 = v162;
                        m278 = m262;
                        m279 = m263;
                        m269 = m253;
                        m270 = m254;
                        m271 = m255;
                        m272 = m256;
                    }
                    u64 v164 = At<u64>(loc0, 0x50);
                    u32 v165 = At<u32>(a1, 0x38);
                    u32 m283;
                    if (v165 == 0) {
                        u32 t98 = (u32)((u32)(m281) >> 24 | ((u32)(m281) >> 8 & 0xFF00) | ((u32)(m281) << 8 & 0xFF0000) | (u32)(m281) << 24);  // cold
                        m283 = t98;  // cold
                    } else {
                        m283 = m281;
                    }
                    u64 t99 = (u64)(s32)m222;
                    At<u32>((void*)t88, 0x2C) = m283;
                    u64 t100 = (u64)(v155 + (u64)(s64)(s32)(u32)t99 * (u64)(s64)(s32)(u32)m250);
                    At<u64>((void*)t100, 0x30) = 0x0;
                    At<u64>((void*)t100, 0x38) = 0x0;
                    At<u32>(loc68, 0x40) = 0x0;
                    u32 v166 = (u32)At<u8>(a1, 0x29);
                    u32 m296;
                    u64 m294;
                    u64 m293;
                    f32 m284;
                    f32 m285;
                    f32 m286;
                    f32 m287;
                    if (v166 == 0) {
                        At<u64>(loc0, 0x10) = m278;  // cold
                        Floats4f r34 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                        u64 v167 = At<u64>(loc0, 0x10);  // cold
                        u32 v168 = At<u32>(loc68, 0x40);  // cold
                        m296 = v168;  // cold
                        m294 = m279;  // cold
                        m293 = v167;  // cold
                        m284 = r34.f0;  // cold
                        m285 = r34.f1;  // cold
                        m286 = r34.f2;  // cold
                        m287 = r34.f3;  // cold
                    } else {
                        u64 v169 = At<u64>(a1, 0x20);
                        u64 v170 = At<u64>(a1, 0x8);
                        u64 t101 = (u64)((u8*)v169) + v170;
                        u32 v171 = At<u32>((void*)t101, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v170 + 0x4;
                        u64 v172 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v172 + 0x4;
                        m296 = v171;
                        m294 = m279;
                        m293 = m278;
                        m284 = m269;
                        m285 = m270;
                        m286 = m271;
                        m287 = m272;
                    }
                    u64 v173 = At<u64>(loc0, 0x60);
                    u32 v174 = At<u32>(a1, 0x38);
                    u32 m298;
                    if (v174 == 0) {
                        u32 t102 = (u32)((u32)(m296) >> 24 | ((u32)(m296) >> 8 & 0xFF00) | ((u32)(m296) << 8 & 0xFF0000) | (u32)(m296) << 24);  // cold
                        m298 = t102;  // cold
                    } else {
                        m298 = m296;
                    }
                    At<u32>((void*)m294, 0x0) = m298;
                    u64 t103 = (u64)(v155 + (u64)(s64)(s32)(u32)t99 * (u64)(s64)(s32)(u32)m250);
                    At<u64>((void*)t103, 0x44) = 0x0;
                    At<u64>((void*)t103, 0x4C) = 0x0;
                    At<u32>(loc68, 0x40) = 0x0;
                    u32 v175 = (u32)At<u8>(a1, 0x29);
                    u32 m310;
                    u64 m308;
                    f32 m299;
                    f32 m300;
                    f32 m301;
                    f32 m302;
                    if (v175 == 0) {
                        At<u64>(loc0, 0x10) = m293;  // cold
                        Floats4f r35 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                        u64 v176 = At<u64>(loc0, 0x10);  // cold
                        u32 v177 = At<u32>(loc68, 0x40);  // cold
                        m310 = v177;  // cold
                        m308 = v176;  // cold
                        m299 = r35.f0;  // cold
                        m300 = r35.f1;  // cold
                        m301 = r35.f2;  // cold
                        m302 = r35.f3;  // cold
                    } else {
                        u64 v178 = At<u64>(a1, 0x20);
                        u64 v179 = At<u64>(a1, 0x8);
                        u64 t104 = (u64)((u8*)v178) + v179;
                        u32 v180 = At<u32>((void*)t104, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v179 + 0x4;
                        u64 v181 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v181 + 0x4;
                        m310 = v180;
                        m308 = m293;
                        m299 = m284;
                        m300 = m285;
                        m301 = m286;
                        m302 = m287;
                    }
                    u32 v182 = At<u32>(a1, 0x38);
                    u32 m312;
                    if (v182 == 0) {
                        u32 t105 = (u32)((u32)(m310) >> 24 | ((u32)(m310) >> 8 & 0xFF00) | ((u32)(m310) << 8 & 0xFF0000) | (u32)(m310) << 24);  // cold
                        m312 = t105;  // cold
                    } else {
                        m312 = m310;
                    }
                    At<u32>((void*)m308, 0x0) = m312;
                    Floats4f r36 = Fn_7100144F8C((loc68 + 0x40), a1);
                    u64 xj36_1 = JUNK_X(1);
                    u64 v183 = At<u64>(loc68, 0x40);
                    u64 v184 = At<u64>(loc68, 0x48);
                    At<u64>((void*)t88, 0x0) = v183;
                    At<u64>((void*)t88, 0x8) = v184;
                    At<u8>(loc68, 0x40) = 0x0;
                    u32 v185 = (u32)At<u8>(a1, 0x29);
                    u32 m319;
                    f32 m313;
                    f32 m314;
                    f32 m315;
                    f32 m316;
                    u64 m318;
                    if (v185 == 0) {
                        Floats4f r37 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x1, 0x0);  // cold
                        u64 xj37_1 = JUNK_X(1);  // cold
                        u32 v186 = (u32)At<u8>(loc68, 0x40);  // cold
                        m319 = v186;  // cold
                        m313 = r37.f0;  // cold
                        m314 = r37.f1;  // cold
                        m315 = r37.f2;  // cold
                        m316 = r37.f3;  // cold
                        m318 = xj37_1;  // cold
                    } else {
                        u64 v187 = At<u64>(a1, 0x20);
                        u64 v188 = At<u64>(a1, 0x8);
                        u64 t106 = (u64)((u8*)v187) + v188;
                        u32 v189 = (u32)At<u8>((void*)t106, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v188 + 0x1;
                        u64 v190 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v190 + 0x1;
                        m319 = v189;
                        m313 = r36.f0;
                        m314 = r36.f1;
                        m315 = r36.f2;
                        m316 = r36.f3;
                        m318 = xj36_1;
                    }
                    u64 v191 = At<u64>(loc0, 0x48);
                    u32 t107 = (u32)((m319 != 0x0u) ? 1 : 0);
                    At<u8>((void*)v191, 0x0) = (u8)t107;
                    At<u32>(loc68, 0x40) = 0x0;
                    u32 v192 = (u32)At<u8>(a1, 0x29);
                    u32 m327;
                    f32 m321;
                    f32 m322;
                    f32 m323;
                    f32 m324;
                    u64 m326;
                    if (v192 == 0) {
                        Floats4f r38 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                        u64 xj38_1 = JUNK_X(1);  // cold
                        u32 v193 = At<u32>(loc68, 0x40);  // cold
                        m327 = v193;  // cold
                        m321 = r38.f0;  // cold
                        m322 = r38.f1;  // cold
                        m323 = r38.f2;  // cold
                        m324 = r38.f3;  // cold
                        m326 = xj38_1;  // cold
                    } else {
                        u64 v194 = At<u64>(a1, 0x20);
                        u64 v195 = At<u64>(a1, 0x8);
                        u64 t108 = (u64)((u8*)v194) + v195;
                        u32 v196 = At<u32>((void*)t108, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v195 + 0x4;
                        u64 v197 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v197 + 0x4;
                        m327 = v196;
                        m321 = m313;
                        m322 = m314;
                        m323 = m315;
                        m324 = m316;
                        m326 = m318;
                    }
                    u32 v198 = At<u32>(a1, 0x38);
                    u32 m329;
                    if (v198 == 0) {
                        u32 t109 = (u32)((u32)(m327) >> 24 | ((u32)(m327) >> 8 & 0xFF00) | ((u32)(m327) << 8 & 0xFF0000) | (u32)(m327) << 24);  // cold
                        m329 = t109;  // cold
                    } else {
                        m329 = m327;
                    }
                    u64 t110 = (u64)(t88 + 0x58ull);
                    At<u32>((void*)t110, 0x0) = m329;
                    At<u32>(loc68, 0x40) = 0x0;
                    u32 v199 = (u32)At<u8>(a1, 0x29);
                    u32 m336;
                    f32 m330;
                    f32 m331;
                    f32 m332;
                    f32 m333;
                    u64 m335;
                    if (v199 == 0) {
                        Floats4f r39 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x4, 0x0);  // cold
                        u64 xj39_1 = JUNK_X(1);  // cold
                        u32 v200 = At<u32>(loc68, 0x40);  // cold
                        m336 = v200;  // cold
                        m330 = r39.f0;  // cold
                        m331 = r39.f1;  // cold
                        m332 = r39.f2;  // cold
                        m333 = r39.f3;  // cold
                        m335 = xj39_1;  // cold
                    } else {
                        u64 v201 = At<u64>(a1, 0x20);
                        u64 v202 = At<u64>(a1, 0x8);
                        u64 t111 = (u64)((u8*)v201) + v202;
                        u32 v203 = At<u32>((void*)t111, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v202 + 0x4;
                        u64 v204 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v204 + 0x4;
                        m336 = v203;
                        m330 = m321;
                        m331 = m322;
                        m332 = m323;
                        m333 = m324;
                        m335 = m326;
                    }
                    u32 v205 = At<u32>(a1, 0x38);
                    u32 m338;
                    if (v205 == 0) {
                        u32 t112 = (u32)((u32)(m336) >> 24 | ((u32)(m336) >> 8 & 0xFF00) | ((u32)(m336) << 8 & 0xFF0000) | (u32)(m336) << 24);  // cold
                        m338 = t112;  // cold
                    } else {
                        m338 = m336;
                    }
                    u64 t113 = (u64)(v155 + (u64)(s64)(s32)(u32)t99 * (u64)(s64)(s32)(u32)m250);
                    At<u32>((void*)v164, 0x0) = m338;
                    At<u64>((void*)t113, 0x60) = 0x0;
                    At<u64>((void*)t113, 0x68) = 0x0;
                    At<u8>(loc68, 0x40) = 0x0;
                    u32 v206 = (u32)At<u8>(a1, 0x29);
                    u32 m345;
                    u64 m344;
                    f32 m339;
                    f32 m340;
                    f32 m341;
                    f32 m342;
                    if (v206 == 0) {
                        Floats4f r40 = Fn_CInputStream_Read(a1, (u64)(u64)(loc68 + 0x40), 0x1, 0x0);  // cold
                        u64 xj40_1 = JUNK_X(1);  // cold
                        u32 v207 = (u32)At<u8>(loc68, 0x40);  // cold
                        m345 = v207;  // cold
                        m344 = xj40_1;  // cold
                        m339 = r40.f0;  // cold
                        m340 = r40.f1;  // cold
                        m341 = r40.f2;  // cold
                        m342 = r40.f3;  // cold
                    } else {
                        u64 v208 = At<u64>(a1, 0x20);
                        u64 v209 = At<u64>(a1, 0x8);
                        u64 t114 = (u64)((u8*)v208) + v209;
                        u32 v210 = (u32)At<u8>((void*)t114, 0x0);
                        At<void*>(a1, 0x8) = (u8*)v209 + 0x1;
                        u64 v211 = At<u64>(a1, 0x30);
                        At<void*>(a1, 0x30) = (u8*)v211 + 0x1;
                        m345 = v210;
                        m344 = m335;
                        m339 = m330;
                        m340 = m331;
                        m341 = m332;
                        m342 = m333;
                    }
                    u64 t115 = (u64)(t88 + 0x71ull);
                    u32 t116 = (u32)((m345 != 0x0u) ? 1 : 0);
                    u32 t117 = (u32)((u32)v173 - 0x1u);
                    At<u8>((void*)t115, 0x0) = (u8)t116;
                    if ((u32)v173 != 0x1u) {
                        u64 nl6 = m344;
                        u64 nl7 = m250;
                        u64 nl8 = (u64)t117;
                        u64 nl9 = v154;
                        u64 nl10 = t115;
                        l6 = nl6;
                        l7 = nl7;
                        l8 = nl8;
                        l9 = nl9;
                        l10 = nl10;
                        continue;
                    } else {
                        m352 = m344;
                        m354 = t117;
                        m359 = v153;
                        m347 = m339;
                        m348 = m340;
                        m349 = m341;
                        m350 = m342;
                        break;
                    }
                }
                m368 = m352;
                m370 = m354;
                m375 = 0x68;
                m376 = m359;
                m363 = m347;
                m364 = m348;
                m365 = m349;
                m366 = m350;
            }
            u32 v212 = At<u32>(loc0, 0x2C);
            u32 t118 = (u32)(v212 + 0x1u);
            u64 v213 = At<u64>(loc0, 0x18);
            u64 v214 = At<u64>(loc0, 0x20);
            if (t118 != (u32)v214) {
                u64 nl0 = m368;
                u64 nl1 = (u64)m370;
                u64 nl2 = v213;
                u64 nl3 = m375;
                u64 nl4 = m376;
                u64 nl5 = (u64)t118;
                l0 = nl0;
                l1 = nl1;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                m380 = m363;
                m381 = m364;
                m382 = m365;
                m383 = m366;
                m390 = v213;
                break;
            }
        }
        m397 = m380;
        m398 = m381;
        m399 = m382;
        m400 = m383;
        m407 = m390;
    }
    u64 r41 = Fn__ZnwmPKcPv(0x10, G_71013B3A56, 0x0);
    At<void*>((void*)r41, 0x0) = G_710180F838;
    At<u64>((void*)r41, 0x8) = m407;
    ret.mUnk08 = r41;
    ret.mUnk00 = 0x1;
    Fn_AllocFlagsScope_D1Ev((loc68 + 0x2E));
    return ret;
}
