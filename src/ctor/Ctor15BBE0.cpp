// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: REAL-EQUAL with the hand-made states of tools/synth/Ctor15BBE0.py (320, all count), 99 % / 99 %
// covered; --mutate 24: 22 caught, +0x994 (a store over the key that Fn_710015D060 gets at x2) seen as a weak
// difference only, +0x114 not caught: it moves the address of the zero vector g_71013BFA7C by one byte, where the
// constants are zero as well.
//   MP4_EQUIV_STRICT_BYTES=1 MP4_EQUIV_ARITY=0x710015D060=4:0 tools/equiv.py 0x710015BBE0 --real --no-step-in \
//     --max-insns 60000 --max-calls 400 --native 0x71000FFAA0,0x71002EFC10,0x7100D8DEB4,0x7100015BC8,0x7100D41D0C,\
//     0x71009B18D0,0x71008B69C0,0x7100DD02EC,0x7100DD047C,0x7100D34D50,0x7100DD8094,0x7100E2A644
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats4f {
    f32 f0, f1, f2, f3;
};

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

extern u8 G_71013BEA10[] __asm__("g_71013BEA10") __attribute__((aligned(8)));
extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013CF10C[] __asm__("g_71013CF10C");
extern u8 G_71013CF76C[] __asm__("g_71013CF76C");
extern u8 G_7101825008[] __asm__("g_7101825008") __attribute__((aligned(8)));
Floats4f Fn_7100019F00(void*) __asm__("Fn_7100019F00");
f32 Fn_710015CDAC(u64, u32) __asm__("Fn_710015CDAC");
u64 Fn_710015D060(u64, void*, u64, void*) __asm__("Fn_710015D060");
u64 Fn_7100B482C4(u64, void*, void*, u32) __asm__("Fn_7100B482C4");
Floats4f Fn_7100B60420(void*, u64) __asm__("Fn_7100B60420");
Floats4f Fn_7100B60598(void*, u64, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_7100B60598");
u64 Fn_7100D56204(u64) __asm__("Fn_7100D56204");
u64 Fn_7100EAB4F0(u64, u32, u32, void*, void*, u64, u64, u64, void*, f32, f32, f32, f32) __asm__("Fn_7100EAB4F0");
Floats4f Fn_AssetRef_C1ERKS_(void*, void*) __asm__("_ZN8AssetRefC1ERKS_");
u64 Fn_AssetRef_Get(void*) __asm__("_ZN8AssetRef3GetEv");
Floats4f Fn_AssetRef_Lock(void*) __asm__("_ZN8AssetRef4LockEv");
u64 Fn_GetSlotTag(u64, u32) __asm__("_Z10GetSlotTagPK11SlotIdTablei");
u64 Fn_InitB762A0(void*, void*, void*, void*, void*, u64) __asm__("_Z10InitB762A0P9ObjB762A0PhmmS1_S1_");
u64 Fn_InitEAB880(u64, u64, u32, u32, u32, void*, void*, u64, u64, u64, u64, void*) __asm__("_Z10InitEAB880P9ObjEAB880mmmmPhS1_mmmmm");
u64 Fn_InitEABE40(u64, u64, u32, u32, u32, void*, void*, u64) __asm__("_Z10InitEABE40P9ObjEABE40mmmmPhS1_m");
Floats4f Fn_UnlockAssetRef85CCF0(void*) __asm__("_Z20UnlockAssetRef85CCF0P8AssetRef");

struct Obj15BBE0 {
    u8 mData[1];
};

u64 Init15BBE0(Obj15BBE0* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x710015BBE0
u64 Init15BBE0(Obj15BBE0* self, u8* a1, u64 a2, u64 a3, u8* a4, u64 a5, u64 a6, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    alignas(16) u8 frame[0x1B0];
    f32 v0 = At<f32>(a1, 0x20);
    f32 v1 = At<f32>(a1, 0x24);
    u32 v2 = At<u32>(a1, 0x100);
    At<u64>(frame, 0x48) = a3;
    At<u64>(frame, 0x78) = a2;
    At<void*>(frame, 0x98) = self;
    u32 t0 = (u32)((v0 > 0.0f) ? 1 : 0);
    u32 t1 = (u32)((!(v1 > 0.0f)) ? 0x0u : t0);
    At<u32>(frame, 0x84) = t1;
    if (t1 != 0x1u) {
        At<u32>(frame, 0x68) = 0x0;
    } else {
        u32 t2 = (u32)((v2 >> 24) & 0x1);
        At<u32>(frame, 0x68) = t2;
    }
    f32 v3 = At<f32>(a1, 0xAC);
    f32 v4 = At<f32>(G_71013BEA10, 0);
    u64 v5 = At<u64>(a1, 0x2C);
    At<u64>(frame, 0xB8) = 0xFF7FFFFFFF7FFFFF;
    At<u32>(frame, 0xC0) = 0x3F800000;
    At<u64>(frame, 0xE4) = 0xFF7FFFFFBF800000;
    At<u8>(frame, 0x102) = 0x1;
    u64 v6 = (u64)(s32)At<u32>(a1, 0xFC0);
    f32 t3 = v0 * 0.5f;
    f32 t4 = v1 * 0.5f;
    u32 t5 = (u32)((v3 > 0.0f) ? 1 : 0);
    At<u64>(frame, 0xC4) = 0x0;
    At<u16>(frame, 0xEC) = 0x0;
    u32 t6 = (u32)(t5 & (v2 >> 14));
    At<u16>(frame, 0x100) = 0x0;
    At<u32>(frame, 0x10C) = 0x0;
    f32 t7 = v4;
    if (!(((u32)(t5 & (v2 >> 14)) != 0)))  // cold
        t7 = 0.0f;  // cold
    At<u32>(frame, 0x94) = t6;
    At<u64>(frame, 0xA8) = v5;
    At<u64>(frame, 0xB0) = 0x7F7FFFFF7F7FFFFF;
    u64 t8 = (u64)(((u32)(t5 & (v2 >> 14)) != 0) ? (u64)((u64)a1 + 0xCC) : (u64)(u64)G_71013BFA7C);
    u64 t9 = (u64)((u64)((u64)a1 + 0xA0));
    if (!(((u32)(t5 & (v2 >> 14)) != 0)))  // cold
        t9 = (u64)((u64)((u64)a1 + 0x60));  // cold
    f32 v7 = At<f32>((void*)t8, 0x4);
    f32 v8 = At<f32>((void*)t8, 0x8);
    f32 v9 = At<f32>((void*)t8, 0x0);
    u64 v10 = At<u64>((void*)t9, 0x0);
    u64 v11 = At<u64>((void*)t9, 0x8);
    f32 t10 = v8 - t7;
    At<u64>(frame, 0xF0) = v10;
    At<u64>(frame, 0xF8) = v11;
    u32 t11 = (u32)(v2 & 0x3u);
    At<f32>(frame, 0xCC) = v9;
    At<f32>(frame, 0xD0) = v7;
    At<u64>(frame, 0x104) = 0x0;
    u64 v12 = At<u64>(frame, 0x98);
    u32 t12 = (u32)(t11 | ((u32)v6 << 3));
    At<f32>(frame, 0xD4) = t10;
    At<f32>(frame, 0xD8) = v9;
    At<f32>(frame, 0xDC) = v7;
    At<f32>(frame, 0xE0) = t10;
    u64 t13 = (u64)&((Stride<16>*)(v12))[(u64)(s32)t12];
    u32 v13 = At<u32>(frame, 0x84);
    f32 v14 = At<f32>((void*)t13, 0xA4);
    f32 m2;
    if (v13 == 0) {
        m2 = 0.0f;
    } else {
        f32 t14 = t4 - v14;
        f32 t15 = -(t3);
        At<f32>(frame, 0xC4) = t15;
        At<f32>(frame, 0xC8) = t14;
        m2 = t14;
    }
    f32 v15 = At<f32>(a1, 0x118);
    At<u64>(frame, 0x70) = a5;
    At<u32>(frame, 0x6C) = v2;
    u32 m10;
    f32 m6;
    f32 m4;
    f32 m5;
    f32 m7;
    u64 m9;
    if (v15 > 0.0f) {
        u64 t16 = (u64)(v5 >> 32);  // cold
        f32 t17 = __builtin_bit_cast(f32, (u32)t16);  // cold
        u64 v16 = At<u64>(frame, 0x98);  // cold
        u64 t18 = (u64)&((f32*)(v16))[v6];  // cold
        f32 v17 = At<f32>((void*)t18, 0x74);  // cold
        f32 v18 = At<f32>((void*)t18, 0x8C);  // cold
        f32 t19 = v17 + v18;  // cold
        f32 t20 = t19 * 0.5f;  // cold
        f32 t21 = t20 - t17;  // cold
        f32 m3;  // cold
        if (!(t21 > 0.0f)) {  // cold
            m3 = m2;  // cold
        } else {
            f32 t22 = m2 - t21;  // warm 1
            At<f32>(frame, 0xC8) = t22;  // warm 1
            m3 = t22;  // warm 1
        }
        u64 v19 = At<u64>(frame, 0x70);  // warm 2
        u32 v20 = At<u32>(frame, 0x6C);  // warm 2
        m10 = v20;  // warm 2
        m6 = m3;  // warm 2
        m4 = 0.5f;  // warm 2
        m5 = t21;  // warm 2
        m7 = t20;  // warm 2
        m9 = v19;  // warm 2
    } else {
        m10 = v2;
        m6 = m2;
        m4 = v15;
        m5 = v1;
        m7 = t10;
        m9 = a5;
    }
    f32 v21 = At<f32>((void*)t13, 0xA8);
    f32 m12;
    f32 m13;
    f32 m14;
    if (((m10 >> 7) & 1) != 0) {
        f32 t23 = v7 + m6;
        f32 t24 = v21 + t23;
        f32 t25 = v14 + t23;
        At<f32>(frame, 0xB4) = t24;
        At<f32>(frame, 0xBC) = t25;
        m12 = t23;
        m13 = t24;
        m14 = t25;
    } else {
        m12 = m4;
        m13 = 3.4028234663852886e+38f;
        m14 = -3.4028234663852886e+38f;
    }
    u32 v22 = (u32)At<u8>(a4, 0x4);
    f32 m61;
    f32 m62;
    f32 m63;
    f32 m64;
    f32 m65;
    f32 m66;
    f32 m67;
    f32 m68;
    u32 m76;
    u64 m74;
    if (v22 != 0) {
        u64 v23 = (u64)(s32)At<u32>(a4, 0x210);  // warm 3
        u64 v24 = (u64)(s32)At<u32>(a4, 0x214);  // warm 3
        f32 m17;  // warm 3
        f32 m18;  // warm 3
        f32 m19;  // warm 3
        f32 m20;  // warm 3
        f32 m21;  // warm 3
        f32 m22;  // warm 3
        f32 m23;  // warm 3
        f32 m24;  // warm 3
        u32 m32;  // warm 3
        u64 m30;  // warm 3
        if ((u64)((u64)v23 + 0x1) > v24) {  // warm 3
            u32 t26 = (u32)((u32)v24 << 1);  // warm 3
            u32 t27 = (u32)((t26 > 0x1u) ? t26 : 0x0u + 1);  // warm 3
            u64 t28 = (u64)(s32)t27;  // warm 3
            u64 l0 = t28;  // warm 3
            for (;;) {  // warm 3
                u64 t29 = (u64)(l0 << 1);  // warm 3
                if (l0 < (u64)((u64)v23 + 0x1)) {  // warm 3
                    l0 = t29;  // warm 3
                    continue;
                } else {
                    break;
                }
            }
            Floats4f r0 = Fn_7100B60598((u8*)a4 + 0x210, l0, m12, m5, m6, v7, m7, v8, v9, f7);  // warm 4
            u64 v25 = At<u64>(frame, 0x70);  // warm 4
            u32 v26 = At<u32>(frame, 0x6C);  // warm 4
            m17 = r0.f0;  // warm 4
            m18 = r0.f1;  // warm 4
            m19 = r0.f2;  // warm 4
            m20 = r0.f3;  // warm 4
            m21 = 0.0f;  // warm 4
            m22 = 0.0f;  // warm 4
            m23 = 0.0f;  // warm 4
            m24 = 0.0f;  // warm 4
            m32 = v26;  // warm 4
            m30 = v25;  // warm 4
        } else {
            m17 = m12;  // warm 5
            m18 = m5;  // warm 5
            m19 = m6;  // warm 5
            m20 = v7;  // warm 5
            m21 = m7;  // warm 5
            m22 = v8;  // warm 5
            m23 = v9;  // warm 5
            m24 = f7;  // warm 5
            m32 = m10;  // warm 5
            m30 = m9;  // warm 5
        }
        u64 v27 = At<u64>(a4, 0x218);  // warm 6
        At<u64>(a4, 0x220) = v27;  // warm 6
        m61 = m17;  // warm 6
        m62 = m18;  // warm 6
        m63 = m19;  // warm 6
        m64 = m20;  // warm 6
        m65 = m21;  // warm 6
        m66 = m22;  // warm 6
        m67 = m23;  // warm 6
        m68 = m24;  // warm 6
        m76 = m32;  // warm 6
        m74 = m30;  // warm 6
    } else {
        u32 v28 = At<u32>(a4, 0x0);
        f32 m40;
        f32 m41;
        f32 m42;
        f32 m43;
        f32 m44;
        f32 m45;
        f32 m46;
        f32 m47;
        if (v28 == 0x10u) {
            Floats4f r1 = Fn_7100B60420(a4, 0x20);  // warm 7
            m40 = r1.f0;  // warm 7
            m41 = r1.f1;  // warm 7
            m42 = r1.f2;  // warm 7
            m43 = r1.f3;  // warm 7
            m44 = 0.0f;  // warm 7
            m45 = 0.0f;  // warm 7
            m46 = 0.0f;  // warm 7
            m47 = 0.0f;  // warm 7
        } else {
            m40 = m12;
            m41 = m5;
            m42 = m6;
            m43 = v7;
            m44 = m7;
            m45 = v8;
            m46 = v9;
            m47 = f7;
        }
        m61 = m40;
        m62 = m41;
        m63 = m42;
        m64 = m43;
        m65 = m44;
        m66 = m45;
        m67 = m46;
        m68 = m47;
        m76 = m10;
        m74 = m9;
    }
    u64 v29 = (u64)(s32)At<u32>(a4, 0x0);
    Floats4f r2 = Fn_7100B60420(a4, (u64)((u64)v29 + 0x1));
    u64 xj2_0 = JUNK_X(0);
    u32 v30 = (u32)At<u8>(a4, 0x4);
    u64 m97;
    if (v30 != 0) {
        u32 v31 = At<u32>(a4, 0x210);  // warm 8
        u32 v32 = At<u32>(a4, 0x214);  // warm 8
        u32 m91;  // warm 8
        u64 m88;  // warm 8
        if ((s32)v31 >= (s32)v32) {  // warm 8
            u32 t30 = (u32)(v32 << 1);  // warm 8
            u32 t31 = (u32)((v32 == 0x0u) ? 0x4u : t30);  // warm 8
            u64 t32 = (u64)(s32)t31;  // warm 8
            u64 r3 = ((u64 (*)(void*, u64))Fn_7100B60598)((u8*)a4 + 0x210, t32);  // warm 8
            u32 v33 = At<u32>(a4, 0x210);  // warm 8
            m91 = v33;  // warm 8
            m88 = r3;  // warm 8
        } else {
            m91 = v31;  // warm 9
            m88 = xj2_0;  // warm 9
        }
        u64 v34 = At<u64>(a4, 0x218);  // warm 10
        u32 t33 = (u32)(m91 + 0x1u);  // warm 10
        u64 t34 = (u64)(s32)m91;  // warm 10
        At<u32>(a4, 0x210) = t33;  // warm 10
        u64 t35 = (u64)(v34 + (t34 << 5));  // warm 10
        At<u64>((void*)t35, 0xC) = 0x7F7FFFFFBF800000;  // warm 10
        At<u64>((void*)t35, 0x0) = 0x0;  // warm 10
        At<u32>((void*)t35, 0x8) = 0x0;  // warm 10
        At<u64>((void*)t35, 0x14) = 0xFF7FFFFF7F7FFFFF;  // warm 10
        At<u32>((void*)t35, 0x1C) = 0xFF7FFFFF;  // warm 10
        u64 v35 = At<u64>(a4, 0x218);  // warm 10
        At<u64>(a4, 0x220) = v35;  // warm 10
        m97 = m88;  // warm 10
    } else {
        u64 v36 = (u64)(s32)At<u32>(a4, 0x8);
        u64 t36 = (u64)((u64)((u64)a4 + 0x8) + (v36 << 5));
        At<u64>((void*)t36, 0x10) = 0x7F7FFFFFBF800000;
        At<u64>((void*)t36, 0x18) = 0xFF7FFFFF7F7FFFFF;
        At<u64>((void*)t36, 0x4) = 0x0;
        At<u32>((void*)t36, 0xC) = 0x0;
        At<u32>((void*)t36, 0x20) = 0xFF7FFFFF;
        u32 v37 = At<u32>(a4, 0x8);
        u32 t37 = (u32)(v37 + 0x1u);
        At<u32>(a4, 0x8) = t37;
        m97 = xj2_0;
    }
    u32 v38 = At<u32>(a4, 0x0);
    At<u32>(frame, 0xA4) = 0x0;
    u32 t38 = (u32)(v38 + 0x1u);
    At<u32>(a4, 0x0) = t38;
    u64 v39 = (u64)(s32)At<u32>(a1, 0x8);
    u64 m674;
    f32 m662;
    f32 m665;
    u64 m680;
    f32 m663;
    f32 m666;
    u64 m676;
    u64 m670;
    if ((u32)v39 == 0) {
        m674 = m74;
        m662 = 3.4028234663852886e+38f;
        m665 = m13;
        m680 = a6;
        m663 = -3.4028234663852886e+38f;
        m666 = m14;
        m676 = (u64)(u64)a4;
        m670 = m97;
    } else {
        At<void*>(frame, 0x28) = (u8*)a1 + 0x60;
        u64 v40 = At<u64>(a1, 0x10);
        f32 t39 = v14 - v21;
        u32 t40 = (u32)(m76 & 0x3u);
        At<u32>(frame, 0x54) = t40;
        At<void*>(frame, 0x20) = (u8*)a1 + 0x70;
        u64 t41 = (u64)&((Stride<16>*)(v40))[v39];
        At<f32>(frame, 0x44) = t39;
        At<void*>(frame, 0x58) = (frame + 0x120);
        At<void*>(frame, 0x60) = (frame + 0xF0);
        At<u64>(frame, 0x88) = t41;
        u64 m652;
        u64 m657;
        u64 m653;
        u64 m648;
        f32 l1 = t39;
        f32 l2 = 0.5f;
        u64 l3 = m97;
        u64 l4 = m74;
        u64 l5 = v40;
        u64 l6 = (u64)(u64)a4;
        u64 l7 = (u64)(u64)G_71013CF76C;
        u64 l8 = t41;
        u64 l9 = a6;
        for (;;) {
            u64 v41 = At<u64>((void*)l5, 0x0);
            u64 v42 = At<u64>((void*)l5, 0x8);
            __atomic_add_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            u64 v43 = At<u64>((void*)v41, 0x0);
            u64 v44 = At<u64>((void*)v43, 0x18);
            u64 r4 = ((u64 (*)(u64, f32))v44)(v41, l1);
            u64 m623;
            f32 m610;
            u64 m616;
            u64 m620;
            u64 m621;
            u64 m622;
            u64 m624;
            if ((((u32)r4 >> 0) & 1) == 0) {
                m623 = l8;
                m610 = l2;
                m616 = r4;
                m620 = l4;
                m621 = l6;
                m622 = l7;
                m624 = l9;
            } else {
                u64 v45 = At<u64>((void*)v41, 0x0);
                u64 v46 = At<u64>((void*)v45, 0x10);
                u64 r5 = ((u64 (*)(u64))v46)(v41);
                u64 m603;
                f32 m592;
                u64 m596;
                u64 m600;
                u64 m601;
                u64 m602;
                u64 m604;
                if ((u32)r5 > 0xBu) {
                    m603 = l8;
                    m592 = l2;
                    m596 = r5;
                    m600 = l4;
                    m601 = l6;
                    m602 = l7;
                    m604 = l9;
                } else {
                    u64 m587;
                    f32 m576;
                    u64 m580;
                    u64 m584;
                    u64 m585;
                    u64 m586;
                    u64 m588;
                    switch ((u32)r5) {
                    case 0:
                    case 6:
                        {
                            u32 v47 = At<u32>(frame, 0x68);
                            u64 m561;
                            f32 m307;
                            f32 m551;
                            u64 m557;
                            u64 m559;
                            u64 m322;
                            u64 m560;
                            u64 m325;
                            u64 m562;
                            if (v47 == 0) {
                                m307 = l2;
                                m322 = l6;
                                m325 = l9;
                                goto tail0;
                            }
                            {
                                u32 v48 = (u32)At<u16>((void*)v41, 0x8);
                                u64 m304;
                                f32 m295;
                                u64 m300;
                                u64 m302;
                                u64 m303;
                                u64 m305;
                                if (v48 == 0x20u) {
                                    goto tail1;
                                } else {
                                    u32 v49 = (u32)At<u8>(a1, 0x103);
                                    if (((v49 >> 1) & 1) != 0) {
                                        m307 = l2;
                                        m322 = l6;
                                        m325 = l9;
                                        goto tail0;
                                    } else {
                                        goto tail1;
                                    }
                                }
                                tail1:;
                                {
                                    At<u64>(frame, 0x30) = l9;
                                    At<u64>(frame, 0x38) = l6;
                                    f32 m274;
                                    f32 m275;
                                    f32 m272;
                                    if (l5 == l8) {
                                        m274 = 0.0f;
                                        m275 = 0.0f;
                                        m272 = l2;
                                    } else {
                                        u32 v50 = (u32)At<u16>(frame, 0xEC);
                                        f32 m252;
                                        f32 m254;
                                        f32 l10 = l2;
                                        f32 l11 = 0.0f;
                                        v4f l12 = vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0), vcreate_u64(0x0)));
                                        u64 l13 = (u64)v50;
                                        u64 l14 = 0x1;
                                        u64 l15 = l5;
                                        for (;;) {
                                            u64 v51 = At<u64>((void*)l15, 0x0);
                                            u64 v52 = At<u64>((void*)v51, 0x0);
                                            u64 v53 = At<u64>((void*)v52, 0x10);
                                            u64 r6 = ((u64 (*)(u64))v53)(v51);
                                            if ((u32)r6 == 0x1u) {
                                                m252 = l11;
                                                m254 = 0.0f;
                                                break;
                                            } else {
                                                u64 v54 = At<u64>((void*)l15, 0x0);
                                                f32 t46 = l11 + vgetq_lane_f32(l12, 0);
                                                u64 v55 = At<u64>((void*)v54, 0x0);
                                                u64 v56 = At<u64>((void*)v55, 0x10);
                                                u64 r7 = ((u64 (*)(u64))v56)(v54);
                                                u64 v57 = At<u64>((void*)l15, 0x0);
                                                f32 m232;
                                                f32 m233;
                                                u64 m245;
                                                u64 m248;
                                                f32 m234;
                                                if ((u32)r7 == 0x7u) {
                                                    u32 v58 = At<u32>(a1, 0xFC0);
                                                    u64 v59 = At<u64>(frame, 0x98);
                                                    f32 r8 = Fn_710015CDAC(v59, (u64)v58);
                                                    u64 v60 = At<u64>(a1, 0x38);
                                                    f32 v61 = At<f32>(frame, 0xC0);
                                                    u64 v62 = At<u64>((void*)v57, 0x8);
                                                    u64 v63 = At<u64>((void*)v60, 0x0);
                                                    u64 v64 = At<u64>((void*)v63, 0x28);
                                                    new ((frame + 0x158)) Result(((Result (*)(u64, u64))v64)(v60, v62));
                                                    Floats4f r10 = Fn_AssetRef_C1ERKS_((frame + 0x180), (frame + 0x158));
                                                    At<u64>(frame, 0x190) = 0x0;
                                                    Floats4f r11 = Fn_7100019F00((frame + 0x158));
                                                    Floats4f r12 = Fn_AssetRef_Lock((frame + 0x180));
                                                    u64 v65 = At<u64>(frame, 0x190);
                                                    u64 m133;
                                                    f32 m136;
                                                    f32 m137;
                                                    f32 m131;
                                                    f32 m139;
                                                    f32 m132;
                                                    f32 m140;
                                                    f32 m138;
                                                    if (!(v65 == 0)) {
                                                        m133 = v65;
                                                        m131 = r12.f2;
                                                        m132 = r12.f3;
                                                        goto tail5;
                                                    }
                                                    {
                                                        f32 t47 = r8 * v61;
                                                        u32 v66 = (u32)At<u8>(frame, 0x188);
                                                        f32 m121;
                                                        f32 m122;
                                                        f32 m123;
                                                        f32 m124;
                                                        if (v66 == 0) {
                                                            m121 = r12.f0;
                                                            m122 = r12.f1;
                                                            m123 = r12.f2;
                                                            m124 = r12.f3;
                                                        } else {
                                                            u64 v67 = At<u64>(frame, 0x180);
                                                            u64 t48 = __atomic_load_n((u64*)((u8*)v67 + 0x38), __ATOMIC_ACQUIRE);
                                                            f32 m114;
                                                            f32 m115;
                                                            f32 m116;
                                                            f32 m117;
                                                            if (t48 == 0) {
                                                                m114 = r12.f0;
                                                                m115 = r12.f1;
                                                                m116 = r12.f2;
                                                                m117 = r12.f3;
                                                            } else {
                                                                u64 v68 = At<u64>((void*)t48, 0x0);
                                                                f32 m107;
                                                                f32 m108;
                                                                f32 m109;
                                                                f32 m110;
                                                                if (v68 == 0) {
                                                                    m107 = r12.f0;
                                                                    m108 = r12.f1;
                                                                    m109 = r12.f2;
                                                                    m110 = r12.f3;
                                                                } else {
                                                                    u64 r13 = Fn_AssetRef_Get((frame + 0x180));
                                                                    u64 v69 = At<u64>((void*)r13, 0x8);
                                                                    At<u64>(frame, 0x190) = v69;
                                                                    if (v69 != 0) {
                                                                        m133 = v69;
                                                                        m131 = 0.0f;
                                                                        m132 = 0.0f;
                                                                        goto tail5;
                                                                    }
                                                                    m107 = 0.0f;
                                                                    m108 = 0.0f;
                                                                    m109 = 0.0f;
                                                                    m110 = 0.0f;
                                                                }
                                                                m114 = m107;
                                                                m115 = m108;
                                                                m116 = m109;
                                                                m117 = m110;
                                                            }
                                                            m121 = m114;
                                                            m122 = m115;
                                                            m123 = m116;
                                                            m124 = m117;
                                                        }
                                                        m136 = m121;
                                                        m137 = m122;
                                                        m139 = m123;
                                                        m140 = m124;
                                                        m138 = t47;
                                                        goto tail6;
                                                    }
                                                    tail5:;
                                                    {
                                                        u64 r14 = Fn_7100D56204(m133);
                                                        u32 v70 = At<u32>((void*)v57, 0x20);
                                                        u32 t49 = (u32)(v70 == 0 ? 0 : (u32)r14 / v70);
                                                        f32 v71 = At<f32>(frame, 0xC0);
                                                        f32 t50 = (f32)(u32)t49;
                                                        f32 t51 = v71 * t50;
                                                        m136 = t50;
                                                        m137 = v71;
                                                        m139 = m131;
                                                        m140 = m132;
                                                        m138 = t51;
                                                    }
                                                    tail6:;
                                                    At<u64>(frame, 0x190) = 0x0;
                                                    Floats4f r15 = Fn_UnlockAssetRef85CCF0((frame + 0x180));
                                                    f32 v72 = At<f32>(frame, 0xA8);
                                                    f32 t52 = m138 + v72;
                                                    f32 t53 = t46 + t52;
                                                    Fn_7100019F00((frame + 0x180));
                                                    m232 = t53;
                                                    m233 = 0.0f;
                                                    m245 = l13;
                                                    m248 = l14;
                                                    m234 = 0.0f;
                                                    goto tail4;
                                                } else {
                                                    u64 v73 = At<u64>((void*)v57, 0x0);
                                                    u64 v74 = At<u64>((void*)v73, 0x10);
                                                    u64 r17 = ((u64 (*)(u64))v74)(v57);
                                                    if ((u32)r17 != 0) {
                                                        m232 = t46;
                                                        m233 = 0.0f;
                                                        m245 = l13;
                                                        m248 = l14;
                                                        m234 = 0.0f;
                                                        goto tail4;
                                                    } else {
                                                        u64 v75 = At<u64>((void*)l15, 0x0);
                                                        u32 v76 = (u32)At<u16>((void*)v75, 0x8);
                                                        u32 t54 = (u32)((v76 != 0x20u) ? 1 : 0);
                                                        u32 t55 = (u32)((u32)l14 | t54);
                                                        if (((t55 >> 0) & 1) == 0) {
                                                            m252 = t46;
                                                            m254 = 0.0f;
                                                            break;
                                                        } else {
                                                            u32 v77 = At<u32>(a1, 0x100);
                                                            At<u16>(frame, 0x158) = (u16)v76;
                                                            u64 v78 = (u64)(s32)At<u32>(G_7101825008, 0);
                                                            u32 m145;
                                                            if ((u32)((u32)v78 + 0x1u) == 0) {
                                                                m145 = 0xFF;
                                                            } else {
                                                                u64 t56 = (u64)(v78 << 2);
                                                                u64 t57 = (u64)(G_71013CF10C) + t56;
                                                                u32 v79 = (u32)At<u8>((void*)t57, 0x0);
                                                                m145 = v79;
                                                            }
                                                            u64 v80 = At<u64>(frame, 0x98);
                                                            u32 t58 = (u32)(v77 & 0x3u);
                                                            At<u8>(frame, 0x15A) = (u8)m145;
                                                            At<u8>(frame, 0x15B) = (u8)t58;
                                                            At<u32>(frame, 0x1A0) = 0x0;
                                                            At<u64>(frame, 0x190) = 0x0;
                                                            At<u64>(frame, 0x198) = 0x0;
                                                            At<u64>(frame, 0x180) = 0x0;
                                                            At<u64>(frame, 0x188) = 0x0;
                                                            u64 r18 = Fn_7100B482C4(v80, (frame + 0x158), (frame + 0x180), 0x0);
                                                            f32 m149;
                                                            f32 m214;
                                                            f32 m215;
                                                            f32 m218;
                                                            if (!((((u32)r18 >> 0) & 1) == 0)) {
                                                                f32 v85 = At<f32>(frame, 0x188);
                                                                u32 v86 = (u32)At<u8>(a1, 0x101);
                                                                if (!(((v86 >> 1) & 1) == 0)) {
                                                                    f32 v87 = At<f32>(a1, 0x34);
                                                                    f32 t59 = v87 - v85;
                                                                    At<f32>(frame, 0x1A0) = v87;
                                                                    f32 t60 = t59 * l10;
                                                                    At<f32>(frame, 0x180) = t60;
                                                                }
                                                                m149 = v85;
                                                                goto tail8;
                                                            }
                                                            {
                                                                u32 v81 = At<u32>(a1, 0xFC0);
                                                                u64 v82 = At<u64>(frame, 0x98);
                                                                u64 r19 = Fn_GetSlotTag(v82, (u64)v81);
                                                                u64 v83 = At<u64>(frame, 0x98);
                                                                u64 r20 = Fn_710015D060(v83, a1, r19, (frame + 0x180));
                                                                if (!((((u32)r20 >> 0) & 1) == 0)) {
                                                                    f32 v84 = At<f32>(frame, 0x188);
                                                                    m149 = v84;
                                                                    goto tail8;
                                                                }
                                                                m214 = t46;
                                                                m215 = 0.0f;
                                                                m218 = 0.0f;
                                                                goto tail9;
                                                            }
                                                            tail8:;
                                                            {
                                                                f32 v88 = At<f32>(frame, 0xC0);
                                                                f32 v89 = At<f32>(frame, 0x180);
                                                                f32 v90 = At<f32>(frame, 0x1A0);
                                                                f32 m200;
                                                                f32 m201;
                                                                if ((u32)l13 == 0) {
                                                                    m200 = t46;
                                                                    m201 = 0.0f;
                                                                } else {
                                                                    u64 v91 = (u64)(s32)At<u32>(G_7101825008, 0);
                                                                    u32 m156;
                                                                    if ((u32)((u32)v91 + 0x1u) == 0) {
                                                                        m156 = 0xFF;
                                                                    } else {
                                                                        u64 t61 = (u64)(v91 << 2);
                                                                        u64 t62 = (u64)(G_71013CF10C) + t61;
                                                                        u32 v92 = (u32)At<u8>((void*)t62, 0x0);
                                                                        m156 = v92;
                                                                    }
                                                                    f32 m189;
                                                                    if (m156 != m145) {
                                                                        m189 = 0.0f;
                                                                    } else {
                                                                        u32 v93 = At<u32>(a1, 0x100);
                                                                        u32 t63 = (u32)(v93 & 0x3u);
                                                                        f32 m179;
                                                                        if (t58 != t63) {
                                                                            m179 = 0.0f;
                                                                        } else {
                                                                            u64 v94 = At<u64>(frame, 0x98);
                                                                            u32 t64 = (u32)(v76 | ((u32)l13 << 16));
                                                                            u64 v95 = (u64)(s32)At<u32>((void*)v94, 0x350);
                                                                            u64 v96 = At<u64>((void*)v94, 0x358);
                                                                            u64 m164;
                                                                            if ((s32)(u32)v95 < (s32)0x1u) {
                                                                                m164 = v96;
                                                                            } else {
                                                                                u64 t65 = (u64)(v95 & 0x3FFFFFFFFFFFFFFFull);
                                                                                u64 m158;
                                                                                u64 l16 = v96;
                                                                                u64 l17 = t65;
                                                                                u64 l18 = 0x0;
                                                                                for (;;) {
                                                                                    u64 t66 = (u64)(l17 >> 1);
                                                                                    u64 t67 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l17 >> 1));
                                                                                    u64 t68 = (u64)(l17 + t67);
                                                                                    u64 t69 = (u64)&((f32*)(l16))[t66];
                                                                                    u32 v97 = At<u32>((void*)t69, 0x0);
                                                                                    u64 t70 = (u64)((v97 < t64) ? t68 : t66);
                                                                                    u64 t71 = (u64)((v97 < t64) ? (u64)((u64)t69 + 0x4) : l16);
                                                                                    if ((s64)t70 > (s64)0x0ull) {
                                                                                        u64 nl16 = t71;
                                                                                        u64 nl17 = t70;
                                                                                        u64 nl18 = t66;
                                                                                        l16 = nl16;
                                                                                        l17 = nl17;
                                                                                        l18 = nl18;
                                                                                        continue;
                                                                                    } else {
                                                                                        m158 = t71;
                                                                                        break;
                                                                                    }
                                                                                }
                                                                                m164 = m158;
                                                                            }
                                                                            u64 t72 = (u64)&((f32*)(v96))[v95];
                                                                            f32 m175;
                                                                            if (t72 == m164) {
                                                                                m175 = 0.0f;
                                                                            } else {
                                                                                u32 v98 = At<u32>((void*)m164, 0x0);
                                                                                f32 m172;
                                                                                if (v98 <= t64) {
                                                                                    u64 v99 = At<u64>(frame, 0x98);
                                                                                    u64 v100 = At<u64>((void*)v99, 0x368);
                                                                                    f32 m170;
                                                                                    if (v100 == 0) {
                                                                                        m170 = 0.0f;
                                                                                    } else {
                                                                                        u64 t73 = (u64)(m164 - v96);
                                                                                        u64 t74 = (u64)((u8*)v100) + t73;
                                                                                        f32 v101 = At<f32>((void*)t74, 0x0);
                                                                                        m170 = v101;
                                                                                    }
                                                                                    m172 = m170;
                                                                                } else {
                                                                                    m172 = 0.0f;
                                                                                }
                                                                                m175 = m172;
                                                                            }
                                                                            m179 = m175;
                                                                        }
                                                                        m189 = m179;
                                                                    }
                                                                    f32 t75 = __builtin_elementwise_fma(m189, v88, t46);
                                                                    m200 = t75;
                                                                    m201 = m189;
                                                                }
                                                                f32 t76 = v88 * v89;
                                                                f32 t77 = m149 * v88;
                                                                f32 t78 = v88 * v90;
                                                                f32 v102 = At<f32>(frame, 0xA8);
                                                                f32 t79 = t77 + t76;
                                                                f32 t80 = t79 + v102;
                                                                f32 t81 = t78 - t79;
                                                                f32 t82 = m200 + t80;
                                                                m214 = t82;
                                                                m215 = t81;
                                                                m218 = m201;
                                                            }
                                                            tail9:;
                                                            if (v76 == 0x20u) {
                                                                m232 = m214;
                                                                m233 = m215;
                                                                m245 = (u64)v76;
                                                                m248 = 0x0;
                                                                m234 = m218;
                                                                goto tail4;
                                                            } else {
                                                                u32 v103 = At<u32>(a1, 0x100);
                                                                if (((v103 >> 25) & 1) != 0) {
                                                                    m232 = m214;
                                                                    m233 = m215;
                                                                    m245 = (u64)v76;
                                                                    m248 = 0x0;
                                                                    m234 = m218;
                                                                    goto tail4;
                                                                } else {
                                                                    m252 = m214;
                                                                    m254 = m218;
                                                                    break;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                                tail4:;
                                                {
                                                    u64 v104 = At<u64>(frame, 0x88);
                                                    if ((u64)((u64)l15 + 0x10) != v104) {
                                                        f32 nl11 = m232;
                                                        v4f nl12 = vsetq_lane_f32(m233, vdupq_n_f32(0), 0);
                                                        u64 nl13 = m245;
                                                        u64 nl14 = m248;
                                                        u64 nl15 = (u64)((u64)l15 + 0x10);
                                                        l11 = nl11;
                                                        l12 = nl12;
                                                        l13 = nl13;
                                                        l14 = nl14;
                                                        l15 = nl15;
                                                        continue;
                                                    } else {
                                                        m252 = m232;
                                                        m254 = m234;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                        m274 = m252;
                                        m275 = m254;
                                        m272 = l10;
                                    }
                                    f32 v105 = At<f32>(frame, 0xC4);
                                    u64 v106 = At<u64>(frame, 0x30);
                                    u64 v107 = At<u64>(frame, 0x38);
                                    f32 t83 = m274 + v105;
                                    u64 v108 = At<u64>(frame, 0x70);
                                    u64 v109 = At<u64>(frame, 0x88);
                                    if (!(t83 > t3)) {
                                        m307 = m272;
                                        m322 = v107;
                                        m325 = v106;
                                        goto tail0;
                                    }
                                    u64 v110 = At<u64>(frame, 0x98);
                                    u32 v111 = At<u32>(frame, 0x84);
                                    u64 r21 = Fn_7100EAB4F0(v110, (u64)v111, 0x0, a1, (frame + 0xA8), v107, v108, v106, (frame + 0xA4), t3, t4, v14, v21);
                                    u32 v112 = (u32)At<u8>(a1, 0x103);
                                    if (!(((v112 >> 1) & 1) != 0)) {
                                        m307 = m272;
                                        m322 = v107;
                                        m325 = v106;
                                        goto tail0;
                                    }
                                    m304 = v109;
                                    m295 = m272;
                                    m300 = r21;
                                    m302 = v108;
                                    m303 = v107;
                                    m305 = v106;
                                }
                                m561 = m304;
                                m551 = m295;
                                m557 = m300;
                                m559 = m302;
                                m560 = m303;
                                m562 = m305;
                                goto tail13;
                            }
                            tail0:;
                            {
                                u32 v113 = (u32)At<u16>((void*)v41, 0x8);
                                At<u16>(frame, 0x17C) = (u16)v113;
                                u64 v114 = (u64)(s32)At<u32>(G_7101825008, 0);
                                u32 m328;
                                if ((u32)((u32)v114 + 0x1u) == 0) {
                                    m328 = 0xFF;
                                } else {
                                    u64 t84 = (u64)(v114 << 2);
                                    u64 t85 = (u64)(G_71013CF10C) + t84;
                                    u32 v115 = (u32)At<u8>((void*)t85, 0x0);
                                    m328 = v115;
                                }
                                u32 v116 = At<u32>(frame, 0x54);
                                u64 v117 = At<u64>(frame, 0x98);
                                At<u8>(frame, 0x17E) = (u8)m328;
                                At<u32>(frame, 0x178) = 0x0;
                                At<u64>(frame, 0x168) = 0x0;
                                At<u64>(frame, 0x170) = 0x0;
                                At<u8>(frame, 0x17F) = (u8)v116;
                                At<u64>(frame, 0x158) = 0x0;
                                At<u64>(frame, 0x160) = 0x0;
                                u64 r22 = Fn_710015D060(v117, a1, (u64)(u64)(frame + 0x17C), (frame + 0x158));
                                u32 m333;
                                u64 m544;
                                if (!((((u32)r22 >> 0) & 1) == 0)) {
                                    m333 = v113;
                                    goto tail14;
                                }
                                {
                                    u64 v118 = At<u64>(frame, 0x98);
                                    u32 v119 = At<u32>(a1, 0xFC0);
                                    u64 r23 = Fn_GetSlotTag(v118, (u64)v119);
                                    u64 r24 = Fn_710015D060(v118, a1, r23, (frame + 0x158));
                                    u32 v120 = At<u32>(a1, 0xFC0);
                                    u64 r25 = Fn_GetSlotTag(v118, (u64)v120);
                                    if (!((((u32)r24 >> 0) & 1) == 0)) {
                                        u32 v121 = (u32)At<u16>((void*)r25, 0x0);
                                        m333 = v121;
                                        goto tail14;
                                    }
                                    m544 = r25;
                                    goto tail15;
                                }
                                tail14:;
                                {
                                    f32 v122 = At<f32>(frame, 0xC0);
                                    f32 v123 = At<f32>(frame, 0x158);
                                    f32 v124 = At<f32>(frame, 0x15C);
                                    f32 t86 = v122 * v123;
                                    f32 v125 = At<f32>(frame, 0x160);
                                    f32 v126 = At<f32>(frame, 0x164);
                                    f32 v127 = At<f32>(frame, 0x178);
                                    u64 v128 = At<u64>(frame, 0x168);
                                    u64 v129 = At<u64>(frame, 0x170);
                                    f32 t87 = v122 * v124;
                                    f32 t88 = v122 * v125;
                                    f32 t89 = v122 * v126;
                                    f32 t90 = v122 * v127;
                                    At<u64>(frame, 0x144) = v128;
                                    u32 v130 = (u32)At<u8>(frame, 0x102);
                                    At<u64>(frame, 0x14C) = v129;
                                    At<f32>(frame, 0x134) = t86;
                                    At<f32>(frame, 0x138) = t87;
                                    At<f32>(frame, 0x13C) = t88;
                                    At<f32>(frame, 0x140) = t89;
                                    At<f32>(frame, 0x154) = t90;
                                    f32 m412;
                                    f32 m413;
                                    f32 m414;
                                    f32 m415;
                                    f32 m416;
                                    f32 m417;
                                    if (v130 != 0) {
                                        u32 v131 = (u32)At<u8>(a1, 0x101);
                                        f32 m356;
                                        f32 m357;
                                        f32 m358;
                                        f32 m359;
                                        f32 m360;
                                        f32 m361;
                                        if (((v131 >> 1) & 1) == 0) {
                                            u32 v132 = At<u32>(frame, 0x94);
                                            f32 m336;
                                            f32 m346;
                                            f32 m337;
                                            f32 m347;
                                            f32 m338;
                                            f32 m348;
                                            f32 m339;
                                            f32 m349;
                                            f32 m340;
                                            f32 m350;
                                            f32 m341;
                                            f32 m351;
                                            if (!(((v132 >> 0) & 1) != 0)) {
                                                f32 v140 = At<f32>(frame, 0xC4);
                                                f32 t94 = v140 - t86;
                                                m336 = t94;
                                                m337 = t86;
                                                m338 = t88;
                                                m339 = v125;
                                                m340 = v126;
                                                m341 = v127;
                                                goto tail16;
                                            }
                                            {
                                                At<u16>(frame, 0x110) = (u16)m333;
                                                u64 v133 = (u64)(s32)At<u32>(G_7101825008, 0);
                                                u32 m335;
                                                if ((u32)((u32)v133 + 0x1u) == 0) {
                                                    m335 = 0xFF;
                                                } else {
                                                    u64 t91 = (u64)&((f32*)(G_71013CF10C))[v133];
                                                    u32 v134 = At<u32>((void*)t91, 0x0);
                                                    m335 = v134;
                                                }
                                                At<u8>(frame, 0x112) = (u8)m335;
                                                u32 v135 = At<u32>(frame, 0x54);
                                                u64 v136 = At<u64>(frame, 0x98);
                                                At<u32>(frame, 0x1A0) = 0x0;
                                                At<u64>(frame, 0x190) = 0x0;
                                                At<u64>(frame, 0x198) = 0x0;
                                                At<u8>(frame, 0x113) = (u8)v135;
                                                At<u64>(frame, 0x180) = 0x0;
                                                At<u64>(frame, 0x188) = 0x0;
                                                u64 r26 = Fn_710015D060(v136, a1, (u64)(u64)(frame + 0x110), (frame + 0x180));
                                                if (!((((u32)r26 >> 0) & 1) == 0)) {
                                                    f32 v137 = At<f32>(frame, 0x180);
                                                    f32 v138 = At<f32>(frame, 0xC0);
                                                    f32 v139 = At<f32>(frame, 0xC4);
                                                    f32 t92 = v138 * v137;
                                                    f32 t93 = v139 - t92;
                                                    m336 = t93;
                                                    m337 = v138;
                                                    m338 = v139;
                                                    m339 = 0.0f;
                                                    m340 = 0.0f;
                                                    m341 = 0.0f;
                                                    goto tail16;
                                                }
                                                m346 = 0.0f;
                                                m347 = 0.0f;
                                                m348 = 0.0f;
                                                m349 = 0.0f;
                                                m350 = 0.0f;
                                                m351 = 0.0f;
                                                goto tail17;
                                            }
                                            tail16:;
                                            {
                                                At<f32>(frame, 0xC4) = m336;
                                                m346 = m336;
                                                m347 = m337;
                                                m348 = m338;
                                                m349 = m339;
                                                m350 = m340;
                                                m351 = m341;
                                            }
                                            tail17:;
                                            m356 = m346;
                                            m357 = m347;
                                            m358 = m348;
                                            m359 = m349;
                                            m360 = m350;
                                            m361 = m351;
                                        } else {
                                            m356 = v122;
                                            m357 = t86;
                                            m358 = t88;
                                            m359 = v125;
                                            m360 = v126;
                                            m361 = v127;
                                        }
                                        At<u8>(frame, 0x102) = 0x0;
                                        m412 = m356;
                                        m413 = m357;
                                        m414 = m358;
                                        m415 = m359;
                                        m416 = m360;
                                        m417 = m361;
                                    } else {
                                        u32 v141 = (u32)At<u16>(frame, 0xEC);
                                        f32 m400;
                                        f32 m401;
                                        if (v141 == 0) {
                                            m400 = v122;
                                            m401 = t86;
                                        } else {
                                            u64 v142 = (u64)(s32)At<u32>(G_7101825008, 0);
                                            u32 m367;
                                            if ((u32)((u32)v142 + 0x1u) == 0) {
                                                m367 = 0xFF;
                                            } else {
                                                u64 t95 = (u64)(v142 << 2);
                                                u64 t96 = (u64)(G_71013CF10C) + t95;
                                                u32 v143 = (u32)At<u8>((void*)t96, 0x0);
                                                m367 = v143;
                                            }
                                            f32 m389;
                                            if (m367 != m328) {
                                                m389 = 0.0f;
                                            } else {
                                                u64 v144 = At<u64>(frame, 0x98);
                                                u32 t97 = (u32)(v113 | (v141 << 16));
                                                u64 v145 = (u64)(s32)At<u32>((void*)v144, 0x350);
                                                u64 v146 = At<u64>((void*)v144, 0x358);
                                                u64 m374;
                                                if ((s32)(u32)v145 < (s32)0x1u) {
                                                    m374 = v146;
                                                } else {
                                                    u64 t98 = (u64)(v145 & 0x3FFFFFFFFFFFFFFFull);
                                                    u64 m368;
                                                    u64 l19 = v146;
                                                    u64 l20 = t98;
                                                    u64 l21 = 0x0;
                                                    for (;;) {
                                                        u64 t99 = (u64)(l20 >> 1);
                                                        u64 t100 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l20 >> 1));
                                                        u64 t101 = (u64)(l20 + t100);
                                                        u64 t102 = (u64)&((f32*)(l19))[t99];
                                                        u32 v147 = At<u32>((void*)t102, 0x0);
                                                        u64 t103 = (u64)((v147 < t97) ? t101 : t99);
                                                        u64 t104 = (u64)((v147 < t97) ? (u64)((u64)t102 + 0x4) : l19);
                                                        if ((s64)t103 > (s64)0x0ull) {
                                                            u64 nl19 = t104;
                                                            u64 nl20 = t103;
                                                            u64 nl21 = t99;
                                                            l19 = nl19;
                                                            l20 = nl20;
                                                            l21 = nl21;
                                                            continue;
                                                        } else {
                                                            m368 = t104;
                                                            break;
                                                        }
                                                    }
                                                    m374 = m368;
                                                }
                                                u64 t105 = (u64)&((f32*)(v146))[v145];
                                                f32 m385;
                                                if (t105 == m374) {
                                                    m385 = 0.0f;
                                                } else {
                                                    u32 v148 = At<u32>((void*)m374, 0x0);
                                                    f32 m382;
                                                    if (v148 <= t97) {
                                                        u64 v149 = At<u64>(frame, 0x98);
                                                        u64 v150 = At<u64>((void*)v149, 0x368);
                                                        f32 m380;
                                                        if (v150 == 0) {
                                                            m380 = 0.0f;
                                                        } else {
                                                            u64 t106 = (u64)(m374 - v146);
                                                            u64 t107 = (u64)((u8*)v150) + t106;
                                                            f32 v151 = At<f32>((void*)t107, 0x0);
                                                            m380 = v151;
                                                        }
                                                        m382 = m380;
                                                    } else {
                                                        m382 = 0.0f;
                                                    }
                                                    m385 = m382;
                                                }
                                                m389 = m385;
                                            }
                                            f32 t108 = v122 * m389;
                                            f32 v152 = At<f32>(frame, 0xC4);
                                            f32 t109 = v152 + t108;
                                            At<f32>(frame, 0xC4) = t109;
                                            m400 = t109;
                                            m401 = v152;
                                        }
                                        m412 = m400;
                                        m413 = m401;
                                        m414 = t88;
                                        m415 = v125;
                                        m416 = v126;
                                        m417 = v127;
                                    }
                                    u32 v153 = At<u32>(a1, 0x100);
                                    At<u8>(frame, 0x1A0) = 0x0;
                                    f32 m471;
                                    f32 m472;
                                    f32 m477;
                                    f32 m483;
                                    f32 m484;
                                    f32 m485;
                                    f32 m486;
                                    f32 m487;
                                    if (((v153 >> 11) & 1) == 0) {
                                        m471 = m412;
                                        m472 = m413;
                                        m477 = m414;
                                        m483 = m415;
                                        m484 = m416;
                                        m485 = m417;
                                        m486 = 0.0f;
                                        m487 = 0.0f;
                                    } else {
                                        f32 v154 = At<f32>(a1, 0x7C);
                                        f32 m451;
                                        f32 m452;
                                        f32 m457;
                                        f32 m463;
                                        f32 m464;
                                        f32 m465;
                                        f32 m466;
                                        f32 m467;
                                        if (v154 > 0.0f) {
                                            f32 m431;
                                            f32 m430;
                                            f32 m432;
                                            f32 m437;
                                            f32 m443;
                                            f32 m444;
                                            f32 m445;
                                            f32 m446;
                                            f32 m447;
                                            if (((v153 >> 13) & 1) == 0) {
                                                m430 = m413;
                                                goto tail18;
                                            }
                                            {
                                                f32 v155 = At<f32>(a1, 0x9C);
                                                if (!(v155 > 0.0f)) {
                                                    m430 = v155;
                                                    goto tail18;
                                                }
                                                f32 t110 = t87 - v21;
                                                f32 v156 = At<f32>(frame, 0x44);
                                                f32 t111 = v14 - t87;
                                                f32 v157 = At<f32>(a1, 0x98);
                                                f32 t112 = t110 / v156;
                                                f32 t113 = t111 + t89;
                                                f32 t114 = t113 / v156;
                                                f32 t115 = 0.0f - t112;
                                                f32 t116 = 0.0f - t114;
                                                f32 t117 = (t115 >= 0.0f) ? 0.0f : t112;
                                                f32 t118 = t117 + -1.0f;
                                                f32 t119 = (t118 >= 0.0f) ? 1.0f : t117;
                                                f32 t120 = (t116 >= 0.0f) ? 0.0f : t114;
                                                f32 v158 = At<f32>(a1, 0x78);
                                                f32 t121 = 1.0f - t119;
                                                f32 t122 = t120 + -1.0f;
                                                f32 v159 = At<f32>(a1, 0x90);
                                                f32 v160 = At<f32>(a1, 0x94);
                                                f32 t123 = t119 * v158;
                                                f32 t124 = __builtin_elementwise_fma(v157, t121, t123);
                                                f32 v161 = At<f32>(a1, 0x70);
                                                f32 v162 = At<f32>(a1, 0x74);
                                                f32 t125 = (t122 >= 0.0f) ? 1.0f : t120;
                                                f32 t126 = t119 * v162;
                                                f32 t127 = __builtin_elementwise_fma(v160, t121, t126);
                                                f32 t128 = t119 * v161;
                                                f32 t129 = t119 * v154;
                                                f32 t130 = __builtin_elementwise_fma(v159, t121, t128);
                                                f32 t131 = __builtin_elementwise_fma(v155, t121, t129);
                                                f32 t132 = 1.0f - t125;
                                                f32 t133 = t125 * v159;
                                                f32 t134 = t125 * v160;
                                                f32 t135 = t125 * v157;
                                                f32 t136 = t125 * v155;
                                                f32 t137 = __builtin_elementwise_fma(v161, t132, t133);
                                                f32 t138 = __builtin_elementwise_fma(v162, t132, t134);
                                                f32 t139 = __builtin_elementwise_fma(v158, t132, t135);
                                                f32 t140 = __builtin_elementwise_fma(v154, t132, t136);
                                                At<f32>(frame, 0x180) = t130;
                                                At<f32>(frame, 0x184) = t127;
                                                At<f32>(frame, 0x188) = t124;
                                                At<f32>(frame, 0x18C) = t131;
                                                At<f32>(frame, 0x190) = t137;
                                                At<f32>(frame, 0x194) = t138;
                                                At<f32>(frame, 0x198) = t139;
                                                At<f32>(frame, 0x19C) = t140;
                                                m431 = t140;
                                                m432 = v155;
                                                m437 = t131;
                                                m443 = t138;
                                                m444 = t139;
                                                m445 = v162;
                                                m446 = v158;
                                                m447 = t133;
                                                goto tail19;
                                            }
                                            tail18:;
                                            {
                                                u64 v163 = At<u64>(frame, 0x20);
                                                u64 v164 = At<u64>(frame, 0x58);
                                                u64 v165 = At<u64>((void*)v163, 0x0);
                                                u64 v166 = At<u64>((void*)v163, 0x8);
                                                At<u64>((void*)v164, 0x0) = v165;
                                                At<u64>((void*)v164, 0x8) = v166;
                                                At<u64>(frame, 0x180) = v165;
                                                At<u64>(frame, 0x188) = v166;
                                                u64 v167 = At<u64>(frame, 0x120);
                                                u64 v168 = At<u64>(frame, 0x128);
                                                At<u64>(frame, 0x190) = v167;
                                                At<u64>(frame, 0x198) = v168;
                                                m431 = v154;
                                                m432 = m430;
                                                m437 = m414;
                                                m443 = m415;
                                                m444 = m416;
                                                m445 = m417;
                                                m446 = 0.0f;
                                                m447 = 0.0f;
                                            }
                                            tail19:;
                                            At<u8>(frame, 0x1A0) = 0x1;
                                            m451 = m431;
                                            m452 = m432;
                                            m457 = m437;
                                            m463 = m443;
                                            m464 = m444;
                                            m465 = m445;
                                            m466 = m446;
                                            m467 = m447;
                                        } else {
                                            m451 = v154;
                                            m452 = m413;
                                            m457 = m414;
                                            m463 = m415;
                                            m464 = m416;
                                            m465 = m417;
                                            m466 = 0.0f;
                                            m467 = 0.0f;
                                        }
                                        m471 = m451;
                                        m472 = m452;
                                        m477 = m457;
                                        m483 = m463;
                                        m484 = m464;
                                        m485 = m465;
                                        m486 = m466;
                                        m487 = m467;
                                    }
                                    u64 v169 = At<u64>(frame, 0x58);
                                    u64 v170 = At<u64>(frame, 0x60);
                                    u64 v171 = At<u64>((void*)v170, 0x0);
                                    u64 v172 = At<u64>((void*)v170, 0x8);
                                    At<u64>(frame, 0x110) = v171;
                                    At<u64>(frame, 0x118) = v172;
                                    At<u64>((void*)v169, 0x0) = v171;
                                    At<u64>((void*)v169, 0x8) = v172;
                                    u32 v173 = At<u32>(frame, 0x94);
                                    f32 m521;
                                    f32 m522;
                                    f32 m527;
                                    f32 m531;
                                    f32 m532;
                                    f32 m533;
                                    f32 m534;
                                    f32 m535;
                                    if (((v173 >> 0) & 1) != 0) {
                                        m521 = m471;
                                        m522 = m472;
                                        m527 = m477;
                                        m531 = m483;
                                        m532 = m484;
                                        m533 = m485;
                                        m534 = m486;
                                        m535 = m487;
                                    } else {
                                        f32 m506;
                                        f32 m507;
                                        f32 m512;
                                        f32 m516;
                                        f32 m517;
                                        f32 m518;
                                        f32 m519;
                                        f32 m520;
                                        if (((v153 >> 10) & 1) == 0) {
                                            m506 = m471;
                                            m507 = m472;
                                            m512 = m477;
                                            m516 = m483;
                                            m517 = m484;
                                            m518 = m485;
                                            m519 = m486;
                                            m520 = m487;
                                        } else {
                                            f32 v174 = At<f32>(a1, 0x8C);
                                            f32 m491;
                                            f32 m492;
                                            f32 m497;
                                            f32 m501;
                                            f32 m502;
                                            f32 m503;
                                            f32 m504;
                                            f32 m505;
                                            if (!(v174 > 0.0f)) {
                                                m491 = v174;
                                                m492 = m472;
                                                m497 = m477;
                                                m501 = m483;
                                                m502 = m484;
                                                m503 = m485;
                                                m504 = m486;
                                                m505 = m487;
                                            } else {
                                                f32 t141 = t87 - v21;
                                                f32 v175 = At<f32>(frame, 0x44);
                                                f32 t142 = v14 - t87;
                                                f32 v176 = At<f32>(a1, 0x88);
                                                f32 v177 = At<f32>(a1, 0x80);
                                                f32 v178 = At<f32>(a1, 0x84);
                                                f32 t143 = t141 / v175;
                                                f32 t144 = t142 + t89;
                                                f32 t145 = t144 / v175;
                                                f32 t146 = 0.0f - t143;
                                                f32 t147 = 0.0f - t145;
                                                f32 t148 = (t146 >= 0.0f) ? 0.0f : t143;
                                                f32 t149 = t148 + -1.0f;
                                                f32 t150 = (t149 >= 0.0f) ? 1.0f : t148;
                                                f32 t151 = (t147 >= 0.0f) ? 0.0f : t145;
                                                f32 t152 = 1.0f - t150;
                                                f32 t153 = t151 + -1.0f;
                                                f32 v179 = At<f32>(frame, 0xF0);
                                                f32 v180 = At<f32>(frame, 0xF4);
                                                f32 t154 = (t153 >= 0.0f) ? 1.0f : t151;
                                                f32 v181 = At<f32>(frame, 0xF8);
                                                f32 v182 = At<f32>(frame, 0xFC);
                                                f32 t155 = t150 * v181;
                                                f32 t156 = __builtin_elementwise_fma(v176, t152, t155);
                                                f32 t157 = t150 * v180;
                                                f32 t158 = __builtin_elementwise_fma(v178, t152, t157);
                                                f32 t159 = t150 * v179;
                                                f32 t160 = t150 * v182;
                                                f32 t161 = __builtin_elementwise_fma(v174, t152, t160);
                                                f32 t162 = __builtin_elementwise_fma(v177, t152, t159);
                                                f32 t163 = 1.0f - t154;
                                                f32 t164 = t154 * v177;
                                                f32 t165 = t154 * v178;
                                                f32 t166 = t154 * v176;
                                                f32 t167 = t154 * v174;
                                                f32 t168 = __builtin_elementwise_fma(v180, t163, t165);
                                                f32 t169 = __builtin_elementwise_fma(v182, t163, t167);
                                                At<f32>(frame, 0x118) = t156;
                                                At<f32>(frame, 0x11C) = t161;
                                                f32 t170 = __builtin_elementwise_fma(v179, t163, t164);
                                                f32 t171 = __builtin_elementwise_fma(v181, t163, t166);
                                                At<f32>(frame, 0x110) = t162;
                                                At<f32>(frame, 0x114) = t158;
                                                At<f32>(frame, 0x120) = t170;
                                                At<f32>(frame, 0x124) = t168;
                                                At<f32>(frame, 0x128) = t171;
                                                At<f32>(frame, 0x12C) = t169;
                                                m491 = t169;
                                                m492 = t170;
                                                m497 = t168;
                                                m501 = t171;
                                                m502 = v180;
                                                m503 = v181;
                                                m504 = v182;
                                                m505 = t164;
                                            }
                                            m506 = m491;
                                            m507 = m492;
                                            m512 = m497;
                                            m516 = m501;
                                            m517 = m502;
                                            m518 = m503;
                                            m519 = m504;
                                            m520 = m505;
                                        }
                                        m521 = m506;
                                        m522 = m507;
                                        m527 = m512;
                                        m531 = m516;
                                        m532 = m517;
                                        m533 = m518;
                                        m534 = m519;
                                        m535 = m520;
                                    }
                                    u64 v183 = At<u64>(frame, 0x78);
                                    u64 r27 = Fn_InitB762A0(a1, (frame + 0x134), (frame + 0x110), (frame + 0x180), (frame + 0xA8), v183);
                                    if (!((((u32)r27 >> 0) & 1) == 0)) {
                                        u32 v184 = At<u32>(frame, 0x108);
                                        u32 t172 = (u32)(v184 + 0x1u);
                                        At<u32>(frame, 0x108) = t172;
                                    }
                                    f32 v185 = At<f32>(frame, 0xA8);
                                    At<u16>(frame, 0xEC) = (u16)m333;
                                    f32 t173 = t90 + v185;
                                    f32 v186 = At<f32>(frame, 0xC4);
                                    f32 t174 = v186 + t173;
                                    At<f32>(frame, 0xC4) = t174;
                                    m544 = r27;
                                }
                                tail15:;
                                u64 v187 = At<u64>(frame, 0x70);
                                u64 v188 = At<u64>(frame, 0x88);
                                m561 = v188;
                                m551 = m307;
                                m557 = m544;
                                m559 = v187;
                                m560 = m322;
                                m562 = m325;
                            }
                            tail13:;
                            m587 = m561;
                            m576 = m551;
                            m580 = m557;
                            m584 = m559;
                            m585 = m560;
                            m586 = (u64)(u64)G_71013CF76C;
                            m588 = m562;
                        }
                        break;
                    case 1:
                    case 5:
                        {
                            u64 v189 = At<u64>((void*)v41, 0x0);
                            u64 v190 = At<u64>((void*)v189, 0x10);
                            u64 r28 = ((u64 (*)(u64))v190)(v41);
                            u64 v191 = At<u64>(frame, 0x98);
                            u32 v192 = At<u32>(frame, 0x84);
                            u32 t175 = (u32)(((u32)r28 == 0x5u) ? 1 : 0);
                            u64 r29 = Fn_7100EAB4F0(v191, (u64)v192, (u64)t175, a1, (frame + 0xA8), l6, l4, l9, (frame + 0xA4), t3, t4, v14, v21);
                            m587 = l8;
                            m576 = l2;
                            m580 = r29;
                            m584 = l4;
                            m585 = l6;
                            m586 = l7;
                            m588 = l9;
                        }
                        break;
                    case 8:
                        {
                            u32 v193 = (u32)At<u8>((void*)v41, 0x10);
                            if (v193 == 0) {
                                f32 v194 = At<f32>(a1, 0x2C);
                                At<f32>(frame, 0xA8) = v194;
                            } else {
                                f32 v195 = At<f32>((void*)v41, 0xC);
                                At<f32>(frame, 0xA8) = v195;
                            }
                            m587 = l8;
                            m576 = l2;
                            m580 = r5;
                            m584 = l4;
                            m585 = l6;
                            m586 = l7;
                            m588 = l9;
                        }
                        break;
                    case 2:
                        {
                            u32 v196 = At<u32>(frame, 0x6C);
                            u64 v197 = At<u64>(frame, 0x98);
                            u32 t176 = (u32)((v196 >> 1) & 0x1);
                            u32 t177 = (u32)(v196 & 0x1u);
                            u32 v198 = At<u32>(frame, 0x94);
                            u64 v199 = At<u64>(frame, 0x78);
                            u32 t178 = (u32)(v198 & 0x1u);
                            u64 r30 = Fn_InitEAB880(v41, v197, (u64)t177, (u64)t176, (u64)t178, a1, (frame + 0xA8), v199, l6, l4, l9, (frame + 0xA4));
                            m587 = l8;
                            m576 = l2;
                            m580 = r30;
                            m584 = l4;
                            m585 = l6;
                            m586 = l7;
                            m588 = l9;
                        }
                        break;
                    case 11:
                        {
                            f32 v200 = At<f32>(frame, 0xC4);
                            At<f32>(frame, 0xE4) = v200;
                            m587 = l8;
                            m576 = l2;
                            m580 = r5;
                            m584 = l4;
                            m585 = l6;
                            m586 = l7;
                            m588 = l9;
                        }
                        break;
                    case 4:
                        {
                            u32 v201 = At<u32>(frame, 0x94);
                            if (!(((v201 >> 0) & 1) != 0)) {
                                u32 v202 = (u32)At<u8>(frame, 0x100);
                                u32 m568;
                                if (v202 == 0) {
                                    u64 v203 = At<u64>((void*)v41, 0x8);
                                    u64 v204 = At<u64>((void*)v41, 0x10);
                                    u64 v205 = At<u64>(frame, 0x60);
                                    At<u64>((void*)v205, 0x0) = v203;
                                    At<u64>((void*)v205, 0x8) = v204;
                                    m568 = 0x1;
                                } else {
                                    u64 v206 = At<u64>(frame, 0x28);
                                    u64 v207 = At<u64>(frame, 0x60);
                                    u64 v208 = At<u64>((void*)v206, 0x0);
                                    u64 v209 = At<u64>((void*)v206, 0x8);
                                    At<u64>((void*)v207, 0x0) = v208;
                                    At<u64>((void*)v207, 0x8) = v209;
                                    m568 = 0x0;
                                }
                                At<u8>(frame, 0x100) = (u8)m568;
                            }
                            m587 = l8;
                            m576 = l2;
                            m580 = r5;
                            m584 = l4;
                            m585 = l6;
                            m586 = l7;
                            m588 = l9;
                        }
                        break;
                    case 3:
                        {
                            f32 v210 = At<f32>((void*)v41, 0x8);
                            At<f32>(frame, 0xC0) = v210;
                            f32 v211 = At<f32>(frame, 0xD4);
                            f32 v212 = At<f32>(frame, 0xCC);
                            f32 v213 = At<f32>(frame, 0xD0);
                            f32 t179 = v210 * v212;
                            f32 t180 = v210 * v213;
                            f32 t181 = v210 * v211;
                            At<f32>(frame, 0xD8) = t179;
                            At<f32>(frame, 0xDC) = t180;
                            At<f32>(frame, 0xE0) = t181;
                            m587 = l8;
                            m576 = l2;
                            m580 = r5;
                            m584 = l4;
                            m585 = l6;
                            m586 = l7;
                            m588 = l9;
                        }
                        break;
                    case 9:
                        {
                            u32 v214 = (u32)At<u8>((void*)v41, 0x10);
                            if (v214 == 0) {
                                f32 v215 = At<f32>(a1, 0x30);
                                At<f32>(frame, 0xAC) = v215;
                            } else {
                                f32 v216 = At<f32>((void*)v41, 0xC);
                                At<f32>(frame, 0xAC) = v216;
                            }
                            m587 = l8;
                            m576 = l2;
                            m580 = r5;
                            m584 = l4;
                            m585 = l6;
                            m586 = l7;
                            m588 = l9;
                        }
                        break;
                    case 7:
                        {
                            u32 v217 = At<u32>(frame, 0x6C);
                            u64 v218 = At<u64>(frame, 0x98);
                            u32 t182 = (u32)((v217 >> 1) & 0x1);
                            u32 t183 = (u32)(v217 & 0x1u);
                            u32 v219 = At<u32>(frame, 0x94);
                            u64 v220 = At<u64>(frame, 0x48);
                            u32 t184 = (u32)(v219 & 0x1u);
                            u64 r31 = Fn_InitEABE40(v41, v218, (u64)t183, (u64)t182, (u64)t184, a1, (frame + 0xA8), v220);
                            m587 = l8;
                            m576 = l2;
                            m580 = r31;
                            m584 = l4;
                            m585 = l6;
                            m586 = l7;
                            m588 = l9;
                        }
                        break;
                    case 10:
                        {
                            u32 v221 = At<u32>(frame, 0x94);
                            if (!(((v221 >> 0) & 1) != 0)) {
                                u32 v222 = (u32)At<u8>(frame, 0x101);
                                u32 t185 = (u32)(v222 ^ 0x1u);
                                At<u8>(frame, 0x101) = (u8)t185;
                            }
                            m587 = l8;
                            m576 = l2;
                            m580 = r5;
                            m584 = l4;
                            m585 = l6;
                            m586 = l7;
                            m588 = l9;
                        }
                        break;
                    }
                    m603 = m587;
                    m592 = m576;
                    m596 = m580;
                    m600 = m584;
                    m601 = m585;
                    m602 = m586;
                    m604 = m588;
                }
                m623 = m603;
                m610 = m592;
                m616 = m596;
                m620 = m600;
                m621 = m601;
                m622 = m602;
                m624 = m604;
            }
            u32 m628;
            u32 t187 = __atomic_sub_fetch((u32*)((u8*)v42 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
            m628 = t187;
            u64 m634;
            if ((s32)m628 <= (s32)0x0u) {
                u64 v223 = At<u64>((void*)v42, 0x0);
                u64 v224 = At<u64>((void*)v223, 0x8);
                u64 r32 = ((u64 (*)(u64, f32, f32, f32, f32))v224)(v42, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
                m634 = r32;
            } else {
                m634 = m616;
            }
            if ((u64)((u64)l5 + 0x10) != m623) {
                f32 nl2 = m610;
                u64 nl3 = m634;
                u64 nl4 = m620;
                u64 nl5 = (u64)((u64)l5 + 0x10);
                u64 nl6 = m621;
                u64 nl7 = m622;
                u64 nl8 = m623;
                u64 nl9 = m624;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                l7 = nl7;
                l8 = nl8;
                l9 = nl9;
                continue;
            } else {
                m652 = m620;
                m657 = m624;
                m653 = m621;
                m648 = m634;
                break;
            }
        }
        f32 v225 = At<f32>(frame, 0xB0);
        f32 v226 = At<f32>(frame, 0xB4);
        f32 v227 = At<f32>(frame, 0xB8);
        f32 v228 = At<f32>(frame, 0xBC);
        m674 = m652;
        m662 = v225;
        m665 = v226;
        m680 = m657;
        m663 = v227;
        m666 = v228;
        m676 = m653;
        m670 = m648;
    }
    f32 v229 = At<f32>((void*)m674, 0x0);
    f32 v230 = At<f32>((void*)m674, 0x4);
    f32 t190 = v229 - m662;
    f32 t191 = v230 - m665;
    f32 t192 = (t190 >= 0.0f) ? m662 : v229;
    f32 t193 = (t191 >= 0.0f) ? m665 : v230;
    At<f32>((void*)m674, 0x0) = t192;
    At<f32>((void*)m674, 0x4) = t193;
    f32 v231 = At<f32>((void*)m680, 0x0);
    f32 v232 = At<f32>((void*)m680, 0x4);
    f32 t194 = v231 - m663;
    f32 t195 = v232 - m666;
    f32 t196 = (t194 >= 0.0f) ? v231 : m663;
    f32 t197 = (t195 >= 0.0f) ? v232 : m666;
    At<f32>((void*)m680, 0x0) = t196;
    At<f32>((void*)m680, 0x4) = t197;
    f32 m688;
    if (!(m662 < m663)) {
        goto tail20;  // warm 11
    }
    {
        if (!(m665 < m666)) {
            goto tail20;  // warm 12
        }
        u64 v233 = (u64)(s32)At<u32>(frame, 0x104);
        u64 v234 = At<u64>((void*)m676, 0x220);
        u64 t198 = (u64)(v234 + (v233 << 5));
        u32 v235 = At<u32>(frame, 0x10C);
        u32 v236 = At<u32>((void*)t198, 0x4);
        u32 t199 = (u32)(v235 - v236);
        At<u32>((void*)t198, 0x8) = t199;
        u64 v237 = At<u64>((void*)m676, 0x220);
        f32 v238 = At<f32>(frame, 0xE4);
        u64 t200 = (u64)(v237 + (v233 << 5));
        At<f32>((void*)t200, 0xC) = v238;
        u64 v239 = At<u64>((void*)m676, 0x220);
        u64 v240 = At<u64>(frame, 0xB0);
        u64 v241 = At<u64>(frame, 0xB8);
        u64 t201 = (u64)(v239 + (v233 << 5));
        At<u64>((void*)t201, 0x10) = v240;
        At<u64>((void*)t201, 0x18) = v241;
        m688 = v238;
        goto tail21;
    }
    tail20:;
    {
        u32 v242 = At<u32>((void*)m676, 0x0);
        if (!((s32)v242 < (s32)0x2u)) {
            u32 t202 = (u32)(v242 - 0x1u);
            At<u32>((void*)m676, 0x0) = t202;
            u32 v243 = (u32)At<u8>((void*)m676, 0x4);
            void* m685;
            if (v243 != 0) {
                m685 = (u8*)m676 + 0x210;
            } else {
                m685 = (u8*)m676 + 0x8;
            }
            u32 v244 = At<u32>((void*)m685, 0x0);
            u32 t203 = (u32)(v244 - 0x1u);
            At<u32>((void*)m685, 0x0) = t203;
        }
        m688 = m662;
    }
    tail21:;
    return m670;
}
