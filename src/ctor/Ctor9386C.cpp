// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/Ctor9386C.py), 80 % / 76 % covered, 600
// states, no notes; --mutate 32: 24 of the 28 executed mutants are noticed (18 differ, 6 weak). The others change
// members of the copied contact lists that only the callees read (+0x1694, +0x16A8), the flag of a list that lives in
// the frame (+0x17B8) and where the solver's empty list starts (+0x420).
//   tools/synthsnap.py 0x710009386C tools/synth/Ctor9386C.py
//   MP4_EQUIV_STRICT_BYTES=1
//   MP4_EQUIV_ARITY=0x71000033F0=1:0,0x7100004BE0=1:0,0x71009982A0=2:0,0x7100AE4028=1:0,0x7100004C48=3:1,0x7100004C5C=3:1,0x7100D5ABDC=4:1,0x7100005298=2:0,0x71000227C0=3:0,0x71000986B0=3:1,0x71000977B4=3:1,0x7100039430=4:0,0x7100039660=4:0,0x7100039914=4:0,0x7100039D80=4:0,0x7100039FC8=4:0,0x710008A320=8:0,0x7100096780=3:0,0x7100096A84=2:0,0x71000972B4=3:0,0x71000991E8=3:0,0x71000995C8=5:0,0x71000999D0=3:0,0x7100099CE0=2:0,0x7100099E70=2:0,0x7100099FEC=2:0,0x710009A07C=2:0,0x7100184AF0=5:0,0x710069FA00=2:0
//   tools/equiv.py 0x710009386C --real --no-step-in --max-insns 60000 --max-calls 900
#include "types.h"
#include <arm_neon.h>
typedef float32x4_t v4f;

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
};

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

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BE988[] __asm__("g_71013BE988") __attribute__((aligned(8)));
extern u8 G_71013BEC88[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BEEE0[] __asm__("g_71013BEEE0") __attribute__((aligned(8)));
extern u8 G_71013BEF18[] __asm__("g_71013BEF18") __attribute__((aligned(8)));
extern u8 G_71013BEF94[] __asm__("g_71013BEF94") __attribute__((aligned(4)));
extern u8 G_71013BF000[] __asm__("g_71013BF000");
extern u8 G_71013BF2E0[] __asm__("g_71013BF2E0") __attribute__((aligned(8)));
extern u8 G_71013CE3C4[] __asm__("g_71013CE3C4");
extern u8 G_7101826D70[] __asm__("g_7101826D70") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
extern u8 G_710182C368[] __asm__("g_710182C368") __attribute__((aligned(8)));
Floats4f Fn_7100039430(u64, u64, u64, u64) __asm__("Fn_7100039430");
Floats4f Fn_7100039660(u64, u64, u64, u64) __asm__("Fn_7100039660");
u64 Fn_7100039914(u64, u64, u64, u64) __asm__("Fn_7100039914");
u64 Fn_710008A320(u64, u64, void*, u64, void*, u64, void*, void*, void*, void*) __asm__("Fn_710008A320");
u64 Fn_7100096780(u64, u64, u64) __asm__("Fn_7100096780");
Floats4f Fn_7100096A84(u64, void*) __asm__("Fn_7100096A84");
u64 Fn_71000972B4(u64, u64, u64) __asm__("Fn_71000972B4");
Result Fn_71000977B4(u64, u64, void*, f32) __asm__("Fn_71000977B4");
u64 Fn_7100099E70(void*, u64) __asm__("Fn_7100099E70");
Floats4f Fn_7100099FEC(u64, u64) __asm__("Fn_7100099FEC");
Pair2 Fn_7100184AF0(u64, u64, void*, u64, void*) __asm__("Fn_7100184AF0");
Pair2 Fn_Get986B0(void*, void*, u64) __asm__("_Z8Get986B0P8Obj986B0Phm");
Result Fn_Init991E8(void*, u64, void*, u64) __asm__("_Z9Init991E8P8Obj991E8PhS1_");
Result Fn_Init995C8(void*, void*, u64, u64, void*) __asm__("_Z9Init995C8P8Obj995C8PhS1_S1_S1_");
Floats4f Fn_Init999D0(u64, void*, void*) __asm__("_Z9Init999D0P8Obj999D0PhS1_");
Result Fn_Init99CE0(u64, void*) __asm__("_Z9Init99CE0P8Obj99CE0Ph");
u64 Fn_InsertRecords0C(u64, u64, u64, u64) __asm__("_Z15InsertRecords0CP16HeapRecordVectorI8Record0CEPS0_lPKS0_");
Floats4f Fn_InsertRecords90(u64, u64, u64, u64) __asm__("_Z15InsertRecords90P16HeapRecordVectorI8Record90EPS0_lPKS0_");
void Fn_ReserveHeapBlobs90(u64, u64) __asm__("_Z18ReserveHeapBlobs90P12PolicyVectorI6Blob9010HeapPolicyEm");
Floats4f Fn_ReservePacked12HeapArray(u64, u64) __asm__("_Z24ReservePacked12HeapArrayP9HeapArrayI8Packed12Em");
u64 Fn__ZnamPKcPv(u64, void*, u64, f32, f32, f32, f32) __asm__("_ZnamPKcPv");
Floats4f Fn_memcpy(u64, u64, u64) __asm__("memcpy");
f32 Fn_powf(u64, u64, f32, f32) __asm__("powf");

struct Obj9386C {
    u8 mData[1];
};

u64 Init9386C(Obj9386C* self, u8* a1, u8* a2);

// 0x710009386C
u64 Init9386C(Obj9386C* self, u8* a1, u8* a2) {
    alignas(4) u8 loc1C[0x1A4];
    alignas(16) u8 loc1C0[0x4920];
    At<void*>(loc1C, 0x174) = self;
    u64 v0 = At<u64>(a2, 0x168);
    u64 v1 = At<u64>((void*)v0, 0x0);
    u64 v2 = At<u64>((void*)v1, 0x20);
    u64 r0 = ((u64 (*)(u64))v2)(v0);
    u32 t0 = (u32)((u32)r0 - 0x9u);
    u64 m1999;
    if (!((u32)(t0 + 0x2u) < t0)) {
        m1999 = r0;
    } else {
        u32 v3 = (u32)At<u8>(a2, 0xF11);
        void* m0;
        void* m1;
        if (v3 == 0) {
            m0 = a1;
            m1 = (u8*)a1 + 0x4;
        } else {
            m0 = a1;
            m1 = a1;
        }
        f64 v4 = At<f64>(a2, 0xEF0);
        f64 v5 = At<f64>(a2, 0xEE8);
        At<f64>(loc1C, 0xE4) = v4;
        f64 v6 = At<f64>(a2, 0xEF8);
        u64 v7 = At<u64>(a2, 0xF40);
        f32 v8 = At<f32>((void*)m1, 0x0);
        u64 v9 = At<u64>((void*)v7, 0x0);
        At<f64>(loc1C, 0xD4) = v5;
        At<f64>(loc1C, 0xDC) = v6;
        f64 v10 = At<f64>(a2, 0xDF0);
        f64 v11 = At<f64>(a2, 0xDF8);
        f32 v12 = At<f32>(a2, 0x1D84);
        f32 v13 = At<f32>(a2, 0x1D88);
        f32 v14 = At<f32>(a2, 0x1D8C);
        At<f64>(loc1C, 0x94) = v10;
        f64 v15 = At<f64>(a2, 0xE00);
        f32 v16 = At<f32>(a2, 0x1D90);
        f32 v17 = At<f32>(a2, 0x1D94);
        f32 v18 = At<f32>(a2, 0x1D98);
        u64 v19 = At<u64>((void*)v9, 0x10);
        At<f64>(loc1C, 0xA4) = v15;
        At<f64>(loc1C, 0xAC) = v11;
        f32 v20 = At<f32>(a2, 0xE08);
        f32 v21 = At<f32>(a2, 0xE0C);
        At<f32>(loc1C, 0xBC) = v21;
        At<f32>(loc1C, 0xC0) = v20;
        f32 v22 = At<f32>(a2, 0xE10);
        f32 v23 = At<f32>(a2, 0xE14);
        At<f32>(loc1C, 0xB4) = v23;
        At<f32>(loc1C, 0xB8) = v22;
        f32 v24 = At<f32>(a2, 0xE4C);
        f32 v25 = At<f32>(a2, 0xE50);
        At<f32>(loc1C, 0xC8) = v25;
        At<f32>(loc1C, 0xCC) = v24;
        f32 v26 = At<f32>(a2, 0xE54);
        At<f32>(loc1C, 0xC4) = v26;
        Floats4f r1 = ((Floats4f (*)(u64, void*, void*, f32, f32))v19)(v7, m0, (u8*)a2 + 0xDD8, v8, v24);
        At<void*>(loc1C, 0x104) = (u8*)a2 + 0xFA0;
        u32 v27 = At<u32>(a2, 0xFA0);
        if (!(v27 == 0)) {
            u64 v28 = At<u64>(a2, 0xDE0);
            At<u32>(a2, 0xFA0) = 0x0;
            At<u32>(a2, 0xFA8) = 0x0;
            u64 t1 = (u64)(v28 | 0x1000000000ull);
            At<u32>(a2, 0xFD0) = 0x0;
            At<u32>(a2, 0xFE8) = 0x0;
            At<u32>(a2, 0xFF0) = 0x0;
            At<u32>(a2, 0x18F8) = 0x0;
            At<u32>(a2, 0x1910) = 0x0;
            At<u32>(a2, 0x1918) = 0x0;
            At<u32>(a2, 0x1B60) = 0x0;
            At<u64>(a2, 0xDE0) = t1;
        }
        u64 v29 = At<u64>(loc1C, 0x104);
        Pair2 p2 = Fn_Get986B0(m0, a2, v29);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        f32 t2 = __builtin_fabsf(v8);
        f32 v30 = At<f32>(G_71013BEEAC, 0);
        At<f32>(loc1C, 0xA0) = v8;
        f32 m1889;
        u64 m1905;
        f32 m1898;
        u64 m1901;
        u64 m1909;
        f32 m1896;
        u32 m1902;
        u32 m1904;
        u64 m1899;
        u64 m1900;
        u64 m1903;
        if (t2 < v30) {
            m1889 = t2;
            m1905 = v7;
            m1898 = v8;
            m1901 = (u64)(u64)m0;
            m1909 = (u64)((u64)a2 + 0xDD8);
            m1896 = 0.0f;
            m1902 = 0x0;
            m1904 = 0x0;
            m1899 = r2;
            m1900 = y2;
            m1903 = (u64)(u64)G_71013BE000;
        } else {
            f64 v31 = At<f64>(loc1C, 0xD4);
            f64 v32 = At<f64>(loc1C, 0xDC);
            f64 v33 = At<f64>(loc1C, 0xE4);
            At<void*>(loc1C, 0x154) = (loc1C0 + 0xC);
            At<void*>(loc1C, 0x15C) = (loc1C0 + 0x30);
            At<void*>(loc1C, 0x144) = (loc1C0 + 0x54);
            At<void*>(loc1C, 0x14C) = (loc1C0 + 0x958);
            f32 t3 = (f32)v32;
            f32 t4 = (f32)v31;
            f32 t5 = (f32)v33;
            At<void*>(loc1C, 0x134) = (loc1C0 + 0x97C);
            At<void*>(loc1C, 0x13C) = (loc1C0 + 0xBC0);
            At<void*>(loc1C, 0x124) = (loc1C0 + 0x24A8);
            At<void*>(loc1C, 0x12C) = (loc1C0 + 0x30D0);
            f32 t6 = v12 - t4;
            f32 t7 = v16 - t4;
            f32 t8 = v13 - t5;
            At<void*>(loc1C, 0x7C) = (loc1C0 + 0x24C0);
            At<void*>(loc1C, 0x11C) = (loc1C0 + 0x2DD0);
            f32 t9 = v14 - t3;
            At<void*>(loc1C, 0x184) = (loc1C0 + 0x2484);
            At<void*>(loc1C, 0x18C) = (loc1C0 + 0x24CC);
            At<void*>(loc1C, 0x74) = (loc1C0 + 0x2DE8);
            At<f32>(loc1C, 0x1C) = t7;
            At<f32>(loc1C, 0x20) = t6;
            f32 t10 = v17 - t5;
            At<void*>(loc1C, 0x194) = (loc1C0 + 0x2DF4);
            At<void*>(loc1C, 0x17C) = (u8*)m0 + 0x10;
            At<void*>(loc1C, 0xF4) = (u8*)a2 + 0xE70;
            At<void*>(loc1C, 0xFC) = (loc1C0 + 0x2478);
            At<void*>(loc1C, 0x114) = (loc1C0 + 0x3038);
            At<u64>(loc1C, 0x8C) = v7;
            At<f32>(loc1C, 0x14) = t10;
            At<f32>(loc1C, 0x18) = t8;
            f32 t11 = v18 - t3;
            At<u64>(loc1C, 0xEC) = 0x0;
            At<u64>(loc1C, 0x16C) = 0x0;
            At<void*>(loc1C, 0x164) = m0;
            At<f32>(loc1C, 0xC) = t11;
            At<f32>(loc1C, 0x10) = t9;
            f32 v34 = At<f32>(G_71013BEEE0, 0);
            At<f32>(loc1C, 0xD0) = v34;
            f32 v35 = At<f32>(G_71013BE960, 0x4);
            u64 t12 = (u64)((u64)(u64)a2 + 0x1B80ull);
            At<f32>(loc1C, 0x58) = v35;
            At<u64>(loc1C, 0x64) = t12;
            At<void*>(loc1C, 0x6C) = (loc1C0 + 0x48E4);
            At<void*>(loc1C, 0x5C) = (loc1C0 + 0xC18);
            u32 m1885;
            f32 m1866;
            f32 m1877;
            u64 m1880;
            f32 m1875;
            u32 m1882;
            u64 m1878;
            u64 m1879;
            u64 m1881;
            f32 l0 = v35;
            f32 l1 = v18;
            f32 l2 = v8;
            u64 l3 = (u64)(u64)m0;
            u64 l4 = (u64)(u64)G_71013BE000;
            u64 l5 = 0x0;
            u64 l6 = 0x0;
            u64 l7 = 0x0;
            u64 l8 = (u64)((u64)a2 + 0xE64);
            u64 l9 = (u64)((u64)a2 + 0xDD8);
            for (;;) {
                u64 v36 = At<u64>(loc1C, 0x15C);
                At<u32>(loc1C0, 0x0) = 0x0;
                At<u8>(loc1C0, 0x4) = 0x0;
                At<u32>(loc1C0, 0x8) = 0x0;
                At<u32>(loc1C0, 0x48) = 0x0;
                At<u8>(loc1C0, 0x4C) = 0x0;
                At<u32>(loc1C0, 0x50) = 0x0;
                At<u32>(loc1C0, 0x970) = 0x0;
                At<u8>(loc1C0, 0x974) = 0x0;
                At<u32>(loc1C0, 0x978) = 0x0;
                At<u32>(loc1C0, 0xBD8) = 0xFFFFFFFF;
                At<u64>((void*)v36, 0x0) = 0x0;
                At<u64>((void*)v36, 0x8) = 0x0;
                u64 v37 = At<u64>(loc1C, 0x154);
                At<u64>(loc1C0, 0x40) = v37;
                u64 v38 = At<u64>(loc1C, 0x14C);
                At<u64>((void*)v38, 0x0) = 0x0;
                At<u64>((void*)v38, 0x8) = 0x0;
                u64 v39 = At<u64>(loc1C, 0x144);
                At<u64>(loc1C0, 0x968) = v39;
                u64 v40 = At<u64>(loc1C, 0x13C);
                At<u64>((void*)v40, 0x0) = 0x0;
                At<u64>((void*)v40, 0x8) = 0x0;
                u64 v41 = At<u64>(loc1C, 0x134);
                At<u64>(loc1C0, 0xBD0) = v41;
                u64 v42 = At<u64>(a2, 0xF30);
                f32 m48;
                if (v42 == 0) {
                    m48 = l2;
                } else {
                    u64 v43 = At<u64>(a2, 0xF40);
                    u64 v44 = At<u64>((void*)v43, 0x0);
                    u64 v45 = At<u64>((void*)v44, 0x20);
                    new ((loc1C0 + 0x3098)) Result(((Result (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32, f32, f32))v45)(v43, l3, l9, 0x1, l2, JUNK_S(1), JUNK_S(2), JUNK_S(3), JUNK_S(4), JUNK_S(5), JUNK_S(6)));
                    f64 v46 = At<f64>(a2, 0xDF0);
                    f64 v47 = At<f64>(a2, 0xEE8);
                    f64 t13 = v46 - v47;
                    f64 v48 = At<f64>(a2, 0xE00);
                    f64 v49 = At<f64>(a2, 0xEF8);
                    u64 v50 = At<u64>(a2, 0xF30);
                    u64 v51 = At<u64>((void*)v50, 0x0);
                    f64 t14 = v48 - v49;
                    f32 t15 = (f32)t13;
                    f32 v52 = At<f32>(loc1C0, 0x3098);
                    f64 v53 = At<f64>(a2, 0xDF8);
                    f64 v54 = At<f64>(a2, 0xEF0);
                    f32 v55 = At<f32>(loc1C0, 0x309C);
                    u64 v56 = At<u64>((void*)v51, 0x20);
                    f32 t16 = (f32)t14;
                    f32 t17 = v52 - t15;
                    f32 v57 = At<f32>(loc1C0, 0x30A0);
                    f32 t18 = v57 - t16;
                    u64 r4 = ((u64 (*)(u64, f32, f32, f32))v56)(v50, v57, t16, v52);
                    f32 m40;
                    if ((u32)r4 > 0x8u) {
                        goto tail0;
                    }
                    {
                        u32 t19 = (u32)(0x1u << ((u32)r4 & 31));
                        f32 m9;
                        f32 m18;
                        if ((u32)(t19 & 0x1A0u) == 0) {
                            goto tail0;
                        }
                        {
                            u64 v58 = At<u64>(a2, 0xF30);
                            u64 v59 = At<u64>((void*)v58, 0x0);
                            u64 v60 = At<u64>((void*)v59, 0x20);
                            u64 r5 = ((u64 (*)(u64))v60)(v58);
                            f32 m5;
                            if ((u32)r5 != 0x5u) {
                                f32 m4;
                                if ((u32)r5 != 0x7u) {
                                    f32 m3;
                                    if ((u32)r5 != 0x8u) {
                                        m3 = 0.0f;
                                    } else {
                                        f32 v61 = At<f32>((void*)v58, 0x40);
                                        m3 = v61;
                                    }
                                    m4 = m3;
                                } else {
                                    f32 v62 = At<f32>((void*)v58, 0x3C);
                                    m4 = v62;
                                }
                                m5 = m4;
                            } else {
                                f32 v63 = At<f32>((void*)v58, 0x30);
                                m5 = v63;
                            }
                            f32 t20 = t17 * t17;
                            f32 t21 = __builtin_elementwise_fma(t18, t18, t20);
                            v4f t22 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            f32 m6;
                            if (!(t21 > 0.0f)) {
                                m6 = 0.0f;
                            } else {
                                f64 v64 = At<f64>(G_71013BF2E0, 0);
                                v4f t23 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t21, vdupq_n_f32(0), 0), 0), t22, 0);
                                v4f t24 = vcombine_f32(vget_low_f32(vmaxq_f32(t23, vreinterpretq_f32_f64(vsetq_lane_f64(v64, vdupq_n_f64(0), 0)))), vdup_n_f32(0));
                                v4f t25 = vcombine_f32(vrsqrte_f32(vget_low_f32(t24)), vdup_n_f32(0));
                                v4f t26 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t25)), vdup_n_f32(0));
                                v4f t27 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t26)), vdup_n_f32(0));
                                v4f t28 = vcombine_f32(vmul_f32(vget_low_f32(t25), vget_low_f32(t27)), vdup_n_f32(0));
                                v4f t29 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t28)), vdup_n_f32(0));
                                v4f t30 = vcombine_f32(vrsqrts_f32(vget_low_f32(t24), vget_low_f32(t29)), vdup_n_f32(0));
                                v4f t31 = vcombine_f32(vmul_f32(vget_low_f32(t28), vget_low_f32(t30)), vdup_n_f32(0));
                                f32 t32 = t21 * vgetq_lane_f32(t31, 0);
                                m6 = t32;
                            }
                            f32 v65 = At<f32>(G_71013BE988, 0);
                            f32 t33 = m5 * v65;
                            if (m6 >= t33) {
                                v4f t34 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(m6, vdupq_n_f32(0), 0), 0), t22, 0);
                                v4f t35 = vcombine_f32(vrecpe_f32(vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t36 = vcombine_f32(vrecps_f32(vget_low_f32(t35), vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t37 = vcombine_f32(vmul_f32(vget_low_f32(t35), vget_low_f32(t36)), vdup_n_f32(0));
                                v4f t38 = vcombine_f32(vrecps_f32(vget_low_f32(t37), vget_low_f32(t34)), vdup_n_f32(0));
                                v4f t39 = vcombine_f32(vmul_f32(vget_low_f32(t37), vget_low_f32(t38)), vdup_n_f32(0));
                                f32 t40 = t33 * vgetq_lane_f32(t39, 0);
                                m9 = t40;
                                goto tail1;
                            }
                            m18 = l2;
                            goto tail2;
                        }
                        tail1:;
                        {
                            f32 t41 = l2 * m9;
                            m18 = t41;
                        }
                        tail2:;
                        m40 = m18;
                        goto tail3;
                    }
                    tail0:;
                    {
                        u64 v66 = At<u64>(a2, 0xF30);
                        u64 v67 = At<u64>((void*)v66, 0x0);
                        u64 v68 = At<u64>((void*)v67, 0x18);
                        new ((loc1C0 + 0xBE0)) Result(((Result (*)(u64))v68)(v66));
                        f32 v69 = At<f32>(loc1C0, 0xBEC);
                        f32 t42 = __builtin_fabsf(t17);
                        f32 v70 = At<f32>(loc1C0, 0xBE0);
                        f32 t43 = v69 - v70;
                        f32 m26;
                        if (!(t42 > t43)) {
                            m26 = 1.0f;
                        } else {
                            v4f t44 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t45 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t42, vdupq_n_f32(0), 0), 0), t44, 0);
                            v4f t46 = vcombine_f32(vrecpe_f32(vget_low_f32(t45)), vdup_n_f32(0));
                            v4f t47 = vcombine_f32(vrecps_f32(vget_low_f32(t46), vget_low_f32(t45)), vdup_n_f32(0));
                            v4f t48 = vcombine_f32(vmul_f32(vget_low_f32(t46), vget_low_f32(t47)), vdup_n_f32(0));
                            v4f t49 = vcombine_f32(vrecps_f32(vget_low_f32(t48), vget_low_f32(t45)), vdup_n_f32(0));
                            v4f t50 = vcombine_f32(vmul_f32(vget_low_f32(t48), vget_low_f32(t49)), vdup_n_f32(0));
                            f32 t51 = t43 * vgetq_lane_f32(t50, 0);
                            f32 t52 = 1.0f - t51;
                            f32 t53 = (t52 >= 0.0f) ? t51 : 1.0f;
                            m26 = t53;
                        }
                        f64 t54 = v53 - v54;
                        f32 v71 = At<f32>(loc1C0, 0xBF0);
                        f32 t55 = (f32)t54;
                        f32 v72 = At<f32>(loc1C0, 0xBE4);
                        f32 t56 = v71 - v72;
                        f32 v73 = At<f32>(loc1C0, 0xBE8);
                        f32 t57 = v55 - t55;
                        f32 v74 = At<f32>(loc1C0, 0xBF4);
                        f32 t58 = __builtin_fabsf(t57);
                        f32 m29;
                        if (!(t58 > t56)) {
                            m29 = m26;
                        } else {
                            v4f t59 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t60 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t58, vdupq_n_f32(0), 0), 0), t59, 0);
                            v4f t61 = vcombine_f32(vrecpe_f32(vget_low_f32(t60)), vdup_n_f32(0));
                            v4f t62 = vcombine_f32(vrecps_f32(vget_low_f32(t61), vget_low_f32(t60)), vdup_n_f32(0));
                            v4f t63 = vcombine_f32(vmul_f32(vget_low_f32(t61), vget_low_f32(t62)), vdup_n_f32(0));
                            v4f t64 = vcombine_f32(vrecps_f32(vget_low_f32(t63), vget_low_f32(t60)), vdup_n_f32(0));
                            v4f t65 = vcombine_f32(vmul_f32(vget_low_f32(t63), vget_low_f32(t64)), vdup_n_f32(0));
                            f32 t66 = t56 * vgetq_lane_f32(t65, 0);
                            f32 t67 = m26 - t66;
                            f32 t68 = (t67 >= 0.0f) ? t66 : m26;
                            m29 = t68;
                        }
                        f32 t69 = v74 - v73;
                        f32 t70 = __builtin_fabsf(t18);
                        f32 m33;
                        if (!(t70 > t69)) {
                            m33 = m29;
                        } else {
                            v4f t71 = vcombine_f32(vget_low_f32(vdupq_n_f32(1.0f)), vdup_n_f32(0));
                            v4f t72 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t70, vdupq_n_f32(0), 0), 0), t71, 0);
                            v4f t73 = vcombine_f32(vrecpe_f32(vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t74 = vcombine_f32(vrecps_f32(vget_low_f32(t73), vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t75 = vcombine_f32(vmul_f32(vget_low_f32(t73), vget_low_f32(t74)), vdup_n_f32(0));
                            v4f t76 = vcombine_f32(vrecps_f32(vget_low_f32(t75), vget_low_f32(t72)), vdup_n_f32(0));
                            v4f t77 = vcombine_f32(vmul_f32(vget_low_f32(t75), vget_low_f32(t76)), vdup_n_f32(0));
                            f32 t78 = t69 * vgetq_lane_f32(t77, 0);
                            f32 t79 = m29 - t78;
                            f32 t80 = (t79 >= 0.0f) ? t78 : m29;
                            m33 = t80;
                        }
                        f32 t81 = l2 * m33;
                        m40 = t81;
                    }
                    tail3:;
                    m48 = m40;
                }
                u64 v75 = At<u64>(loc1C, 0x174);
                new ((loc1C0 + 0x3098)) Result(Fn_71000977B4(v75, l3, a2, m48));
                f64 v76 = At<f64>(a2, 0xDF0);
                f64 v77 = At<f64>(a2, 0xEE8);
                f64 t82 = v76 - v77;
                f64 v78 = At<f64>(a2, 0xDF8);
                f64 v79 = At<f64>(a2, 0xEF0);
                f64 v80 = At<f64>(a2, 0xEF8);
                f32 v81 = At<f32>(loc1C0, 0x309C);
                f64 t83 = v78 - v79;
                f64 v82 = At<f64>(a2, 0xE00);
                f32 t84 = (f32)t82;
                f64 t85 = v82 - v80;
                f32 v83 = At<f32>(loc1C0, 0x3098);
                f32 t86 = (f32)t83;
                f32 t87 = v83 - t84;
                f32 t88 = (f32)t85;
                f32 t89 = v81 - t86;
                f32 v84 = At<f32>(loc1C0, 0x30A0);
                f32 t90 = v84 - t88;
                f32 m61;
                u64 m1611;
                u64 m1612;
                f32 m1599;
                u32 m1613;
                f32 m1605;
                u64 m1607;
                u64 m1609;
                f32 m1597;
                f32 m1598;
                f32 m1603;
                f32 m1604;
                f32 m1606;
                u64 m1610;
                u64 m1615;
                if (!((u32)l5 != 0)) {
                    At<f32>(loc1C, 0x110) = t89;
                    At<u32>(loc1C, 0x1A0) = 0x1;
                    At<f32>(loc1C, 0x10C) = t87;
                    m61 = t90;
                    goto tail4;
                }
                {
                    f32 v85 = At<f32>(loc1C, 0x110);
                    At<u32>(loc1C, 0x1A0) = (u32)l5;
                    f32 t91 = v85 * t89;
                    f32 v86 = At<f32>(loc1C, 0x10C);
                    f32 t92 = __builtin_elementwise_fma(v86, t87, t91);
                    f32 t93 = __builtin_elementwise_fma(l1, t90, t92);
                    if (!(t93 <= 0.0f)) {
                        m61 = l1;
                        goto tail4;
                    }
                    m1611 = 0x0;
                    m1612 = 0xFFFFFFFF;
                    m1599 = 0.0f;
                    m1613 = 0x1;
                    m1605 = v81;
                    m1607 = 0x0;
                    m1609 = l3;
                    m1597 = t93;
                    m1598 = t90;
                    m1603 = t91;
                    m1604 = v86;
                    m1606 = l1;
                    m1610 = l4;
                    m1615 = l8;
                    goto tail5;
                }
                tail4:;
                {
                    Fn_memcpy((u64)(u64)(loc1C0 + 0x3064), (u64)(u64)(loc1C0 + 0x3098), 0x34);
                    u64 v87 = At<u64>(loc1C, 0x12C);
                    Floats4f r9 = Fn_memcpy((u64)(u64)(loc1C0 + 0x2448), v87, 0x30);
                    u64 xj9_0 = JUNK_X(0);
                    u32 v88 = At<u32>(loc1C0, 0x3100);
                    At<u32>(loc1C0, 0x2480) = 0x0;
                    u64 v89 = At<u64>(loc1C0, 0x3140);
                    At<u8>(loc1C0, 0x247C) = 0x0;
                    u64 v90 = At<u64>(loc1C, 0x124);
                    u64 t94 = (u64)(s32)v88;
                    At<u32>(loc1C0, 0x2478) = v88;
                    At<u64>((void*)v90, 0x0) = 0x0;
                    At<u64>((void*)v90, 0x8) = 0x0;
                    u64 v91 = At<u64>(loc1C, 0x184);
                    At<u64>(loc1C0, 0x24B8) = v91;
                    f32 m185;
                    f32 m219;
                    f32 m186;
                    f32 m220;
                    f32 m187;
                    f32 m221;
                    f32 m188;
                    f32 m222;
                    u64 m189;
                    u64 m223;
                    u64 m229;
                    if (!(v88 >= 0x5u)) {
                        m185 = r9.f0;
                        m186 = r9.f1;
                        m187 = r9.f2;
                        m188 = r9.f3;
                        m189 = xj9_0;
                        goto tail6;
                    }
                    {
                        u64 t95 = (u64)(t94 << 3);
                        At<u8>(loc1C0, 0x247C) = 0x1;
                        u64 r10 = Fn__ZnamPKcPv(t95, G_71013B3A56, 0x0, r9.f0, r9.f1, r9.f2, r9.f3);
                        u64 v92 = At<u64>(loc1C0, 0x24B0);
                        u64 v93 = (u64)(s32)At<u32>(loc1C0, 0x24A8);
                        u64 m65;
                        if ((u32)v93 != 0) {
                            u64 t96 = (u64)(v93 << 3);
                            u64 l10 = v92;
                            u64 l11 = t96;
                            u64 l12 = r10;
                            for (;;) {
                                u64 v94 = At<u64>((void*)l10, 0x0);
                                u64 t97 = (u64)(l11 - 0x8ull);
                                At<u64>((void*)l12, 0x0) = v94;
                                if (l11 != 0x8ull) {
                                    u64 nl10 = (u64)((u64)l10 + 0x8);
                                    u64 nl11 = t97;
                                    u64 nl12 = (u64)((u64)l12 + 0x8);
                                    l10 = nl10;
                                    l11 = nl11;
                                    l12 = nl12;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v95 = At<u64>(loc1C0, 0x24B0);
                            m65 = v95;
                        } else {
                            m65 = v92;
                        }
                        u64 m82;
                        u64 m83;
                        f32 m78;
                        f32 m79;
                        f32 m80;
                        f32 m81;
                        if (m65 != 0) {
                            u64 v96 = At<u64>(G_710182C348, 0x10);
                            u64 v97 = At<u64>(G_710182C348, 0);
                            u64 t98 = (u64)(m65 - v97);
                            u64 t99 = (u64)(t98 >> 17);
                            u64 t100 = (u64)(t99 & 0x7FFFFFFFFFF8ull);
                            u64 t101 = (u64)((u8*)v96) + t100;
                            u64 v98 = At<u64>((void*)t101, 0x0);
                            u64 v99 = At<u64>(G_710182C368, 0);
                            u64 t102 = (u64)((v98 == 0x0ull) ? v99 : v98);
                            u64 m73;
                            u64 m74;
                            f32 m69;
                            f32 m70;
                            f32 m71;
                            f32 m72;
                            if (t102 == 0) {
                                m73 = t102;
                                m74 = m65;
                                m69 = 0.0f;
                                m70 = 0.0f;
                                m71 = 0.0f;
                                m72 = 0.0f;
                            } else {
                                u64 v100 = At<u64>((void*)t102, 0x0);
                                u64 v101 = At<u64>((void*)v100, 0x30);
                                Floats4f r11 = ((Floats4f (*)(u64, u64))v101)(t102, m65);
                                u64 xj11_0 = JUNK_X(0);
                                u64 xj11_1 = JUNK_X(1);
                                m73 = xj11_0;
                                m74 = xj11_1;
                                m69 = r11.f0;
                                m70 = r11.f1;
                                m71 = r11.f2;
                                m72 = r11.f3;
                            }
                            m82 = m73;
                            m83 = m74;
                            m78 = m69;
                            m79 = m70;
                            m80 = m71;
                            m81 = m72;
                        } else {
                            m82 = r10;
                            m83 = m65;
                            m78 = 0.0f;
                            m79 = 0.0f;
                            m80 = 0.0f;
                            m81 = 0.0f;
                        }
                        u64 v102 = (u64)(s32)At<u32>(loc1C0, 0x2480);
                        At<u64>(loc1C0, 0x24B0) = r10;
                        At<u32>(loc1C0, 0x24AC) = v88;
                        u64 m115;
                        f32 m107;
                        f32 m108;
                        f32 m109;
                        f32 m110;
                        u64 m111;
                        if ((u32)v102 == 0) {
                            m115 = r10;
                            m107 = m78;
                            m108 = m79;
                            m109 = m80;
                            m110 = m81;
                            m111 = m82;
                        } else {
                            u64 v103 = At<u64>(loc1C, 0x184);
                            u64 t103 = (u64)(v102 << 3);
                            f32 m96;
                            f32 m97;
                            f32 m98;
                            f32 m99;
                            u64 m100;
                            u64 l13 = m82;
                            u64 l14 = m83;
                            u64 l15 = 0x0;
                            u64 l16 = t103;
                            u64 l17 = v103;
                            for (;;) {
                                u32 v104 = At<u32>(loc1C0, 0x24A8);
                                u32 v105 = At<u32>(loc1C0, 0x24AC);
                                u32 m94;
                                u64 m91;
                                u64 m92;
                                u64 m93;
                                f32 m87;
                                f32 m88;
                                f32 m89;
                                f32 m90;
                                if ((s32)v104 >= (s32)v105) {
                                    u64 v106 = At<u64>(loc1C, 0x124);
                                    u32 t104 = (u32)(v105 << 1);
                                    u32 t105 = (u32)((v105 == 0x0u) ? 0x4u : t104);
                                    u64 t106 = (u64)(s32)t105;
                                    Floats4f r12 = Fn_7100099FEC(v106, t106);
                                    u64 xj12_0 = JUNK_X(0);
                                    u64 xj12_1 = JUNK_X(1);
                                    u32 v107 = At<u32>(loc1C0, 0x24A8);
                                    m94 = v107;
                                    m91 = xj12_0;
                                    m92 = xj12_1;
                                    m93 = 0x0;
                                    m87 = r12.f0;
                                    m88 = r12.f1;
                                    m89 = r12.f2;
                                    m90 = r12.f3;
                                } else {
                                    m94 = v104;
                                    m91 = l13;
                                    m92 = l14;
                                    m93 = l15;
                                    m87 = 0.0f;
                                    m88 = 0.0f;
                                    m89 = 0.0f;
                                    m90 = 0.0f;
                                }
                                u32 t107 = (u32)(m94 + 0x1u);
                                u64 v108 = At<u64>(loc1C0, 0x24B0);
                                u64 t108 = (u64)(l16 - 0x8ull);
                                At<u32>(loc1C0, 0x24A8) = t107;
                                u64 v109 = At<u64>((void*)l17, 0x0);
                                u64 t109 = (u64)((u8*)v108) + ((u64)(s32)m94 << 3);
                                At<u64>((void*)t109, 0x0) = v109;
                                if (l16 != 0x8ull) {
                                    u64 nl13 = m91;
                                    u64 nl14 = m92;
                                    u64 nl15 = m93;
                                    u64 nl16 = t108;
                                    u64 nl17 = (u64)((u64)l17 + 0x8);
                                    l13 = nl13;
                                    l14 = nl14;
                                    l15 = nl15;
                                    l16 = nl16;
                                    l17 = nl17;
                                    continue;
                                } else {
                                    m96 = m87;
                                    m97 = m88;
                                    m98 = m89;
                                    m99 = m90;
                                    m100 = m91;
                                    break;
                                }
                            }
                            u64 v110 = At<u64>(loc1C0, 0x24B0);
                            m115 = v110;
                            m107 = m96;
                            m108 = m97;
                            m109 = m98;
                            m110 = m99;
                            m111 = m100;
                        }
                        At<u64>(loc1C0, 0x24B8) = m115;
                        u32 v111 = (u32)At<u8>(loc1C0, 0x247C);
                        if (v111 == 0) {
                            m185 = m107;
                            m186 = m108;
                            m187 = m109;
                            m188 = m110;
                            m189 = m111;
                            goto tail6;
                        }
                        u64 v112 = (u64)(s32)At<u32>(loc1C0, 0x24A8);
                        u64 t110 = (u64)(v112 + t94);
                        u64 v113 = (u64)(s32)At<u32>(loc1C0, 0x24AC);
                        f32 m170;
                        f32 m171;
                        f32 m172;
                        f32 m173;
                        u64 m174;
                        u64 m179;
                        if (t110 > v113) {
                            u32 t111 = (u32)((u32)v113 << 1);
                            u32 t112 = (u32)(((u32)v113 == 0x0u) ? 0x4u : t111);
                            u64 t113 = (u64)(s32)t112;
                            u64 l18 = t113;
                            for (;;) {
                                u64 t114 = (u64)(l18 << 1);
                                if (l18 < t110) {
                                    l18 = t114;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 t115 = (u64)(l18 << 3);
                            u64 m129;
                            u64 m128;
                            f32 m120;
                            f32 m121;
                            f32 m122;
                            f32 m123;
                            u64 m124;
                            if (t115 == 0) {
                                m129 = m115;
                                m128 = 0x0;
                                m120 = m107;
                                m121 = m108;
                                m122 = m109;
                                m123 = m110;
                                m124 = t115;
                            } else {
                                u64 r13 = Fn__ZnamPKcPv(t115, G_71013B3A56, 0x0, m107, m108, m109, m110);
                                u64 v114 = At<u64>(loc1C0, 0x24B0);
                                m129 = v114;
                                m128 = r13;
                                m120 = 0.0f;
                                m121 = 0.0f;
                                m122 = 0.0f;
                                m123 = 0.0f;
                                m124 = r13;
                            }
                            u64 t116 = (u64)(m115 - m129);
                            u64 t117 = (u64)((s64)t116 >> 3);
                            u64 m132;
                            if ((s64)t116 >= (s64)0x1ull) {
                                u64 t118 = (u64)(((s64)t117 > (s64)0x1ull) ? t117 : 0x0ull + 1);
                                u64 t119 = (u64)(t118 << 3);
                                u64 l19 = 0x0;
                                for (;;) {
                                    u64 v115 = At<u64>(loc1C0, 0x24B0);
                                    u64 t120 = (u64)((u8*)v115) + l19;
                                    u64 v116 = At<u64>((void*)t120, 0x0);
                                    u64 t121 = (u64)((u8*)m128) + l19;
                                    At<u64>((void*)t121, 0x0) = v116;
                                    if (t119 == (u64)((u64)l19 + 0x8)) {
                                        break;
                                    } else {
                                        l19 = (u64)((u64)l19 + 0x8);
                                        continue;
                                    }
                                }
                                m132 = t118;
                            } else {
                                m132 = 0x0;
                            }
                            u64 t122 = (u64)(m132 + t94);
                            u64 t123 = (u64)(m132 << 3);
                            u64 l20 = t123;
                            u64 l21 = v89;
                            u64 l22 = t94;
                            for (;;) {
                                u64 v117 = At<u64>((void*)l21, 0x0);
                                u64 t124 = (u64)(l22 - 0x1ull);
                                u64 t125 = (u64)((u8*)m128) + l20;
                                At<u64>((void*)t125, 0x0) = v117;
                                if (l22 != 0x1ull) {
                                    u64 nl20 = (u64)((u64)l20 + 0x8);
                                    u64 nl21 = (u64)((u64)l21 + 0x8);
                                    u64 nl22 = t124;
                                    l20 = nl20;
                                    l21 = nl21;
                                    l22 = nl22;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v118 = (u64)(s32)At<u32>(loc1C0, 0x24A8);
                            if (t117 < v118) {
                                u64 t126 = (u64)(m128 + (t122 << 3));
                                u64 l23 = t117;
                                u64 l24 = t126;
                                for (;;) {
                                    u64 v119 = At<u64>(loc1C0, 0x24B0);
                                    u64 t127 = (u64)((u8*)v119) + (l23 << 3);
                                    u64 v120 = At<u64>((void*)t127, 0x0);
                                    At<u64>((void*)l24, 0x0) = v120;
                                    u64 v121 = (u64)(s32)At<u32>(loc1C0, 0x24A8);
                                    if ((u64)((u64)l23 + 0x1) >= v121) {
                                        break;
                                    } else {
                                        u64 nl23 = (u64)((u64)l23 + 0x1);
                                        u64 nl24 = (u64)((u64)l24 + 0x8);
                                        l23 = nl23;
                                        l24 = nl24;
                                        continue;
                                    }
                                }
                            }
                            u64 v122 = At<u64>(loc1C0, 0x24B0);
                            f32 m153;
                            f32 m154;
                            f32 m155;
                            f32 m156;
                            u64 m157;
                            if (v122 != 0) {
                                u64 v123 = At<u64>(G_710182C348, 0x10);
                                u64 v124 = At<u64>(G_710182C348, 0);
                                u64 t128 = (u64)(v122 - v124);
                                u64 t129 = (u64)(t128 >> 17);
                                u64 t130 = (u64)(t129 & 0x7FFFFFFFFFF8ull);
                                u64 t131 = (u64)((u8*)v123) + t130;
                                u64 v125 = At<u64>((void*)t131, 0x0);
                                u64 v126 = At<u64>(G_710182C368, 0);
                                u64 t132 = (u64)((v125 == 0x0ull) ? v126 : v125);
                                f32 m142;
                                f32 m143;
                                f32 m144;
                                f32 m145;
                                u64 m146;
                                if (t132 == 0) {
                                    m142 = m120;
                                    m143 = m121;
                                    m144 = m122;
                                    m145 = m123;
                                    m146 = t132;
                                } else {
                                    u64 v127 = At<u64>((void*)t132, 0x0);
                                    u64 v128 = At<u64>((void*)v127, 0x30);
                                    Floats4f r14 = ((Floats4f (*)(u64, u64))v128)(t132, v122);
                                    u64 xj14_0 = JUNK_X(0);
                                    m142 = r14.f0;
                                    m143 = r14.f1;
                                    m144 = r14.f2;
                                    m145 = r14.f3;
                                    m146 = xj14_0;
                                }
                                m153 = m142;
                                m154 = m143;
                                m155 = m144;
                                m156 = m145;
                                m157 = m146;
                            } else {
                                m153 = m120;
                                m154 = m121;
                                m155 = m122;
                                m156 = m123;
                                m157 = m124;
                            }
                            At<u64>(loc1C0, 0x24B0) = m128;
                            At<u32>(loc1C0, 0x24AC) = (u32)l18;
                            m170 = m153;
                            m171 = m154;
                            m172 = m155;
                            m173 = m156;
                            m174 = m157;
                            m179 = (u64)(u64)G_71013BE000;
                        } else {
                            if ((s32)(u32)v112 >= (s32)0x1u) {
                                u64 t133 = (u64)(m115 + (t94 << 3));
                                u64 l25 = (u64)((u64)v112 - 0x1);
                                for (;;) {
                                    u64 v129 = At<u64>(loc1C0, 0x24B0);
                                    u64 t134 = (u64)((u8*)v129) + (l25 << 3);
                                    u64 v130 = At<u64>((void*)t134, 0x0);
                                    u64 t135 = (u64)((u8*)t133) + (l25 << 3);
                                    At<u64>((void*)t135, 0x0) = v130;
                                    if ((u64)((u64)((u64)l25 - 0x1) + 0x1ull) == 0) {
                                        break;
                                    } else {
                                        l25 = (u64)((u64)l25 - 0x1);
                                        continue;
                                    }
                                }
                            }
                            u64 l26 = v89;
                            u64 l27 = m115;
                            u64 l28 = t94;
                            for (;;) {
                                u64 v131 = At<u64>((void*)l26, 0x0);
                                u64 t136 = (u64)(l28 - 0x1ull);
                                At<u64>((void*)l27, 0x0) = v131;
                                if (l28 != 0x1ull) {
                                    u64 nl26 = (u64)((u64)l26 + 0x8);
                                    u64 nl27 = (u64)((u64)l27 + 0x8);
                                    u64 nl28 = t136;
                                    l26 = nl26;
                                    l27 = nl27;
                                    l28 = nl28;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            m170 = m107;
                            m171 = m108;
                            m172 = m109;
                            m173 = m110;
                            m174 = m111;
                            m179 = l4;
                        }
                        u32 v132 = At<u32>(loc1C0, 0x24A8);
                        u32 t137 = (u32)(v132 + v88);
                        At<u32>(loc1C0, 0x24A8) = t137;
                        u64 v133 = At<u64>(loc1C0, 0x24B0);
                        At<u64>(loc1C0, 0x24B8) = v133;
                        m219 = m170;
                        m220 = m171;
                        m221 = m172;
                        m222 = m173;
                        m223 = m174;
                        m229 = m179;
                        goto tail7;
                    }
                    tail6:;
                    {
                        if (!(v88 == 0)) {
                            u32 v134 = At<u32>(loc1C0, 0x2480);
                            if (!(((v134 >> 31) & 1) != 0)) {
                                u64 t138 = (u64)(s32)v134;
                                if ((u32)t138 != 0) {
                                    u64 t139 = (u64)(t138 << 3);
                                    u64 t140 = (u64)((u64)(u64)((loc1C0 + 0x2448)) + (t94 << 3));
                                    u64 l29 = t139;
                                    for (;;) {
                                        u64 t141 = (u64)((u64)(u64)((loc1C0 + 0x2448)) + l29);
                                        u64 t142 = (u64)(t140 + l29);
                                        u64 v135 = At<u64>((void*)t141, 0x34);
                                        u64 t143 = (u64)(l29 - 0x8ull);
                                        At<u64>((void*)t142, 0x34) = v135;
                                        if (l29 == 0x8ull) {
                                            break;
                                        } else {
                                            l29 = t143;
                                            continue;
                                        }
                                    }
                                }
                                u64 v136 = At<u64>(loc1C, 0x184);
                                u64 t144 = (u64)(t94 << 3);
                                u64 l30 = v89;
                                u64 l31 = t144;
                                u64 l32 = v136;
                                for (;;) {
                                    u64 v137 = At<u64>((void*)l30, 0x0);
                                    u64 t145 = (u64)(l31 - 0x8ull);
                                    At<u64>((void*)l32, 0x0) = v137;
                                    if (l31 != 0x8ull) {
                                        u64 nl30 = (u64)((u64)l30 + 0x8);
                                        u64 nl31 = t145;
                                        u64 nl32 = (u64)((u64)l32 + 0x8);
                                        l30 = nl30;
                                        l31 = nl31;
                                        l32 = nl32;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v138 = At<u32>(loc1C0, 0x2480);
                                u32 t146 = (u32)(v138 + v88);
                                At<u32>(loc1C0, 0x2480) = t146;
                            }
                        }
                        m219 = m185;
                        m220 = m186;
                        m221 = m187;
                        m222 = m188;
                        m223 = m189;
                        m229 = l4;
                    }
                    tail7:;
                    u32 v139 = At<u32>(loc1C0, 0x3148);
                    u64 v140 = At<u64>(loc1C0, 0x3A68);
                    At<u32>(loc1C0, 0x24C8) = 0x0;
                    At<u8>(loc1C0, 0x24C4) = 0x0;
                    u64 v141 = At<u64>(loc1C, 0x11C);
                    u64 t147 = (u64)(s32)v139;
                    At<u32>(loc1C0, 0x24C0) = v139;
                    At<u64>((void*)v141, 0x0) = 0x0;
                    At<u64>((void*)v141, 0x8) = 0x0;
                    u64 v142 = At<u64>(loc1C, 0x18C);
                    At<u64>(loc1C0, 0x2DE0) = v142;
                    f32 m293;
                    u64 m297;
                    f32 m365;
                    f32 m294;
                    f32 m366;
                    f32 m295;
                    f32 m367;
                    f32 m296;
                    f32 m368;
                    u64 m302;
                    u64 m374;
                    u64 m369;
                    if (!(v139 >= 0x11u)) {
                        m293 = m219;
                        m297 = m223;
                        m294 = m220;
                        m295 = m221;
                        m296 = m222;
                        m302 = m229;
                        goto tail8;
                    }
                    {
                        At<u8>(loc1C0, 0x24C4) = 0x1;
                        u64 t148 = (u64)(t147 + (t147 << 3));
                        u64 t149 = (u64)(t148 << 4);
                        Pair2 p15 = ((Pair2 (*)(u64, void*, u64))Fn__ZnamPKcPv)(t149, G_71013B3A56, 0x0);
                        u64 r15 = p15.x;
                        u64 y15 = p15.y;
                        u64 v143 = At<u64>(loc1C0, 0x2DD8);
                        u64 v144 = (u64)(s32)At<u32>(loc1C0, 0x2DD0);
                        u64 m249;
                        u64 m250;
                        u64 m246;
                        u64 m247;
                        f32 m242;
                        f32 m243;
                        f32 m244;
                        f32 m245;
                        u64 m248;
                        if ((u32)v144 == 0) {
                            m249 = v143;
                            m250 = r15;
                            m246 = r15;
                            m247 = y15;
                            m242 = 0.0f;
                            m243 = 0.0f;
                            m244 = 0.0f;
                            m245 = 0.0f;
                            m248 = m229;
                        } else {
                            u64 t150 = (u64)(v144 + (v144 << 3));
                            At<u64>(loc1C, 0x4C) = r15;
                            u64 t151 = (u64)(t150 << 4);
                            u64 m239;
                            u64 m240;
                            f32 m235;
                            f32 m236;
                            f32 m237;
                            f32 m238;
                            u64 l33 = t151;
                            u64 l34 = v143;
                            u64 l35 = r15;
                            for (;;) {
                                Floats4f r16 = Fn_memcpy(l35, l34, 0x90);
                                u64 xj16_0 = JUNK_X(0);
                                u64 xj16_1 = JUNK_X(1);
                                u64 t152 = (u64)(l33 - 0x90ull);
                                if (l33 != 0x90ull) {
                                    u64 nl33 = t152;
                                    u64 nl34 = (u64)((u64)l34 + 0x90);
                                    u64 nl35 = (u64)((u64)l35 + 0x90);
                                    l33 = nl33;
                                    l34 = nl34;
                                    l35 = nl35;
                                    continue;
                                } else {
                                    m239 = xj16_0;
                                    m240 = xj16_1;
                                    m235 = r16.f0;
                                    m236 = r16.f1;
                                    m237 = r16.f2;
                                    m238 = r16.f3;
                                    break;
                                }
                            }
                            u64 v145 = At<u64>(loc1C0, 0x2DD8);
                            u64 v146 = At<u64>(loc1C, 0x4C);
                            m249 = v145;
                            m250 = v146;
                            m246 = m239;
                            m247 = m240;
                            m242 = m235;
                            m243 = m236;
                            m244 = m237;
                            m245 = m238;
                            m248 = (u64)(u64)G_71013BE000;
                        }
                        u64 m264;
                        u64 m265;
                        f32 m260;
                        f32 m261;
                        f32 m262;
                        f32 m263;
                        if (m249 != 0) {
                            u64 v147 = At<u64>(G_710182C348, 0x10);
                            u64 v148 = At<u64>(G_710182C348, 0);
                            u64 t153 = (u64)(m249 - v148);
                            u64 t154 = (u64)(t153 >> 17);
                            u64 t155 = (u64)(t154 & 0x7FFFFFFFFFF8ull);
                            u64 t156 = (u64)((u8*)v147) + t155;
                            u64 v149 = At<u64>((void*)t156, 0x0);
                            u64 v150 = At<u64>(G_710182C368, 0);
                            u64 t157 = (u64)((v149 == 0x0ull) ? v150 : v149);
                            u64 m256;
                            u64 m257;
                            f32 m252;
                            f32 m253;
                            f32 m254;
                            f32 m255;
                            if (t157 == 0) {
                                m256 = t157;
                                m257 = m247;
                                m252 = m242;
                                m253 = m243;
                                m254 = m244;
                                m255 = m245;
                            } else {
                                u64 v151 = At<u64>((void*)t157, 0x0);
                                u64 v152 = At<u64>((void*)v151, 0x30);
                                Floats4f r17 = ((Floats4f (*)(u64, u64))v152)(t157, m249);
                                u64 xj17_0 = JUNK_X(0);
                                u64 xj17_1 = JUNK_X(1);
                                m256 = xj17_0;
                                m257 = xj17_1;
                                m252 = r17.f0;
                                m253 = r17.f1;
                                m254 = r17.f2;
                                m255 = r17.f3;
                            }
                            m264 = m256;
                            m265 = m257;
                            m260 = m252;
                            m261 = m253;
                            m262 = m254;
                            m263 = m255;
                        } else {
                            m264 = m246;
                            m265 = m247;
                            m260 = m242;
                            m261 = m243;
                            m262 = m244;
                            m263 = m245;
                        }
                        u64 v153 = (u64)(s32)At<u32>(loc1C0, 0x24C8);
                        At<u64>(loc1C0, 0x2DD8) = m250;
                        At<u32>(loc1C0, 0x2DD4) = v139;
                        u64 m290;
                        f32 m283;
                        f32 m284;
                        f32 m285;
                        f32 m286;
                        u64 m287;
                        if ((u32)v153 == 0) {
                            m290 = m250;
                            m283 = m260;
                            m284 = m261;
                            m285 = m262;
                            m286 = m263;
                            m287 = m264;
                        } else {
                            u64 v154 = At<u64>(loc1C, 0x18C);
                            u64 t158 = (u64)(v153 + (v153 << 3));
                            u64 t159 = (u64)(t158 << 4);
                            f32 m276;
                            f32 m277;
                            f32 m278;
                            f32 m279;
                            u64 m280;
                            u64 l36 = m264;
                            u64 l37 = m265;
                            u64 l38 = v154;
                            u64 l39 = t159;
                            for (;;) {
                                u32 v155 = At<u32>(loc1C0, 0x2DD0);
                                u32 v156 = At<u32>(loc1C0, 0x2DD4);
                                u32 m274;
                                if ((s32)v155 >= (s32)v156) {
                                    u64 v157 = At<u64>(loc1C, 0x11C);
                                    u32 t160 = (u32)(v156 << 1);
                                    u32 t161 = (u32)((v156 == 0x0u) ? 0x4u : t160);
                                    u64 t162 = (u64)(s32)t161;
                                    Fn_ReserveHeapBlobs90(v157, t162);
                                    u32 v158 = At<u32>(loc1C0, 0x2DD0);
                                    m274 = v158;
                                } else {
                                    m274 = v155;
                                }
                                u64 v159 = At<u64>(loc1C0, 0x2DD8);
                                u32 t163 = (u32)(m274 + 0x1u);
                                At<u32>(loc1C0, 0x2DD0) = t163;
                                u64 t164 = (u64)(v159 + (u64)(s64)(s32)m274 * (u64)(s64)(s32)0x90u);
                                Floats4f r19 = Fn_memcpy(t164, l38, 0x90);
                                u64 xj19_0 = JUNK_X(0);
                                u64 xj19_1 = JUNK_X(1);
                                u64 t165 = (u64)(l39 - 0x90ull);
                                if (l39 != 0x90ull) {
                                    u64 nl36 = xj19_0;
                                    u64 nl37 = xj19_1;
                                    u64 nl38 = (u64)((u64)l38 + 0x90);
                                    u64 nl39 = t165;
                                    l36 = nl36;
                                    l37 = nl37;
                                    l38 = nl38;
                                    l39 = nl39;
                                    continue;
                                } else {
                                    m276 = r19.f0;
                                    m277 = r19.f1;
                                    m278 = r19.f2;
                                    m279 = r19.f3;
                                    m280 = xj19_0;
                                    break;
                                }
                            }
                            u64 v160 = At<u64>(loc1C0, 0x2DD8);
                            m290 = v160;
                            m283 = m276;
                            m284 = m277;
                            m285 = m278;
                            m286 = m279;
                            m287 = m280;
                        }
                        At<u64>(loc1C0, 0x2DE0) = m290;
                        u32 v161 = (u32)At<u8>(loc1C0, 0x24C4);
                        if (v161 == 0) {
                            m293 = m283;
                            m297 = m287;
                            m294 = m284;
                            m295 = m285;
                            m296 = m286;
                            m302 = m248;
                            goto tail8;
                        }
                        u64 v162 = At<u64>(loc1C, 0x11C);
                        Floats4f r20 = Fn_InsertRecords90(v162, m290, t147, v140);
                        u64 xj20_0 = JUNK_X(0);
                        u64 v163 = At<u64>(loc1C0, 0x2DD8);
                        At<u64>(loc1C0, 0x2DE0) = v163;
                        m365 = r20.f0;
                        m366 = r20.f1;
                        m367 = r20.f2;
                        m368 = r20.f3;
                        m374 = m248;
                        m369 = xj20_0;
                        goto tail9;
                    }
                    tail8:;
                    {
                        f32 m350;
                        f32 m351;
                        f32 m352;
                        f32 m353;
                        u64 m359;
                        u64 m354;
                        if (v139 == 0) {
                            m350 = m293;
                            m351 = m294;
                            m352 = m295;
                            m353 = m296;
                            m359 = m302;
                            m354 = m297;
                        } else {
                            u32 v164 = At<u32>(loc1C0, 0x24C8);
                            f32 m335;
                            f32 m336;
                            f32 m337;
                            f32 m338;
                            u64 m344;
                            u64 m339;
                            if (((v164 >> 31) & 1) != 0) {
                                m335 = m293;
                                m336 = m294;
                                m337 = m295;
                                m338 = m296;
                                m344 = m302;
                                m339 = m297;
                            } else {
                                u64 t166 = (u64)(s32)v164;
                                u64 m318;
                                if ((u32)t166 != 0) {
                                    u64 t167 = (u64)(t166 + (t166 << 3));
                                    u64 t168 = (u64)(t167 << 4);
                                    u64 t169 = (u64)((u64)(u64)((loc1C0 + 0x2448)) + (u64)(s64)(s32)(u32)t147 * (u64)(s64)(s32)0x90u);
                                    u64 m311;
                                    f32 l40 = m293;
                                    u64 l41 = m297;
                                    u64 l42 = t168;
                                    for (;;) {
                                        u64 t170 = (u64)(t169 + l42);
                                        u64 t171 = (u64)(t170 - 0xCull);
                                        u64 t172 = (u64)((u64)(u64)((loc1C0 + 0x2448)) + l42);
                                        u64 t173 = (u64)(t172 - 0xCull);
                                        f32 r21 = ((f32 (*)(u64, u64, u64))Fn_memcpy)(t171, t173, 0x90);
                                        u64 xj21_0 = JUNK_X(0);
                                        u64 t174 = (u64)(l42 - 0x90ull);
                                        if (l42 == 0x90ull) {
                                            m311 = xj21_0;
                                            break;
                                        } else {
                                            f32 nl40 = r21;
                                            u64 nl41 = xj21_0;
                                            u64 nl42 = t174;
                                            l40 = nl40;
                                            l41 = nl41;
                                            l42 = nl42;
                                            continue;
                                        }
                                    }
                                    m318 = m311;
                                } else {
                                    m318 = m297;
                                }
                                u64 v165 = At<u64>(loc1C, 0x18C);
                                u64 t175 = (u64)(t147 + (t147 << 3));
                                u64 t176 = (u64)(t175 << 4);
                                f32 m328;
                                f32 m329;
                                f32 m330;
                                f32 m331;
                                u64 m332;
                                u64 l43 = m318;
                                u64 l44 = v165;
                                u64 l45 = t176;
                                u64 l46 = v140;
                                for (;;) {
                                    Floats4f r22 = Fn_memcpy(l44, l46, 0x90);
                                    u64 xj22_0 = JUNK_X(0);
                                    u64 t177 = (u64)(l45 - 0x90ull);
                                    if (l45 != 0x90ull) {
                                        u64 nl43 = xj22_0;
                                        u64 nl44 = (u64)((u64)l44 + 0x90);
                                        u64 nl45 = t177;
                                        u64 nl46 = (u64)((u64)l46 + 0x90);
                                        l43 = nl43;
                                        l44 = nl44;
                                        l45 = nl45;
                                        l46 = nl46;
                                        continue;
                                    } else {
                                        m328 = r22.f0;
                                        m329 = r22.f1;
                                        m330 = r22.f2;
                                        m331 = r22.f3;
                                        m332 = xj22_0;
                                        break;
                                    }
                                }
                                u32 v166 = At<u32>(loc1C0, 0x24C8);
                                u32 t178 = (u32)(v166 + v139);
                                At<u32>(loc1C0, 0x24C8) = t178;
                                m335 = m328;
                                m336 = m329;
                                m337 = m330;
                                m338 = m331;
                                m344 = (u64)(u64)G_71013BE000;
                                m339 = m332;
                            }
                            m350 = m335;
                            m351 = m336;
                            m352 = m337;
                            m353 = m338;
                            m359 = m344;
                            m354 = m339;
                        }
                        m365 = m350;
                        m366 = m351;
                        m367 = m352;
                        m368 = m353;
                        m374 = m359;
                        m369 = m354;
                    }
                    tail9:;
                    u64 v167 = At<u64>(loc1C, 0x114);
                    At<u8>(loc1C0, 0x2DEC) = 0x0;
                    At<u32>(loc1C0, 0x2DF0) = 0x0;
                    u32 v168 = At<u32>(loc1C0, 0x3A70);
                    u64 v169 = At<u64>(loc1C0, 0x3CD0);
                    u64 t179 = (u64)(s32)v168;
                    At<u64>((void*)v167, 0x0) = 0x0;
                    At<u64>((void*)v167, 0x8) = 0x0;
                    u64 v170 = At<u64>(loc1C, 0x194);
                    At<u32>(loc1C0, 0x2DE8) = v168;
                    At<u64>(loc1C0, 0x3048) = v170;
                    u64 m444;
                    u64 m484;
                    if (!(v168 >= 0x31u)) {
                        m444 = m369;
                        goto tail10;
                    }
                    {
                        At<u8>(loc1C0, 0x2DEC) = 0x1;
                        u64 t180 = (u64)(t179 + (t179 << 1));
                        u64 t181 = (u64)(t180 << 2);
                        u64 r23 = Fn__ZnamPKcPv(t181, G_71013B3A56, 0x0, m365, m366, m367, m368);
                        u64 v171 = At<u64>(loc1C0, 0x3040);
                        u64 v172 = (u64)(s32)At<u32>(loc1C0, 0x3038);
                        u64 m383;
                        if ((u32)v172 != 0) {
                            u64 t182 = (u64)(v172 + (v172 << 1));
                            u64 t183 = (u64)(t182 << 2);
                            u64 l47 = v171;
                            u64 l48 = t183;
                            u64 l49 = r23;
                            for (;;) {
                                u64 v173 = At<u64>((void*)l47, 0x0);
                                u64 t184 = (u64)(l48 - 0xCull);
                                u32 v174 = At<u32>((void*)l47, 0x8);
                                At<u32>((void*)l49, 0x8) = v174;
                                At<u64>((void*)l49, 0x0) = v173;
                                if (l48 != 0xCull) {
                                    u64 nl47 = (u64)((u64)l47 + 0xC);
                                    u64 nl48 = t184;
                                    u64 nl49 = (u64)((u64)l49 + 0xC);
                                    l47 = nl47;
                                    l48 = nl48;
                                    l49 = nl49;
                                    continue;
                                } else {
                                    break;
                                }
                            }
                            u64 v175 = At<u64>(loc1C0, 0x3040);
                            m383 = v175;
                        } else {
                            m383 = v171;
                        }
                        u64 m402;
                        u64 m403;
                        f32 m398;
                        f32 m399;
                        f32 m400;
                        f32 m401;
                        if (m383 != 0) {
                            u64 v176 = At<u64>(G_710182C348, 0x10);
                            u64 v177 = At<u64>(G_710182C348, 0);
                            u64 t185 = (u64)(m383 - v177);
                            u64 t186 = (u64)(t185 >> 17);
                            u64 t187 = (u64)(t186 & 0x7FFFFFFFFFF8ull);
                            u64 t188 = (u64)((u8*)v176) + t187;
                            u64 v178 = At<u64>((void*)t188, 0x0);
                            u64 v179 = At<u64>(G_710182C368, 0);
                            u64 t189 = (u64)((v178 == 0x0ull) ? v179 : v178);
                            u64 m392;
                            u64 m393;
                            f32 m388;
                            f32 m389;
                            f32 m390;
                            f32 m391;
                            if (t189 == 0) {
                                m392 = t189;
                                m393 = m383;
                                m388 = 0.0f;
                                m389 = 0.0f;
                                m390 = 0.0f;
                                m391 = 0.0f;
                            } else {
                                u64 v180 = At<u64>((void*)t189, 0x0);
                                u64 v181 = At<u64>((void*)v180, 0x30);
                                Floats4f r24 = ((Floats4f (*)(u64, u64))v181)(t189, m383);
                                u64 xj24_0 = JUNK_X(0);
                                u64 xj24_1 = JUNK_X(1);
                                m392 = xj24_0;
                                m393 = xj24_1;
                                m388 = r24.f0;
                                m389 = r24.f1;
                                m390 = r24.f2;
                                m391 = r24.f3;
                            }
                            m402 = m392;
                            m403 = m393;
                            m398 = m388;
                            m399 = m389;
                            m400 = m390;
                            m401 = m391;
                        } else {
                            m402 = r23;
                            m403 = m383;
                            m398 = 0.0f;
                            m399 = 0.0f;
                            m400 = 0.0f;
                            m401 = 0.0f;
                        }
                        u64 v182 = (u64)(s32)At<u32>(loc1C0, 0x2DF0);
                        At<u64>(loc1C0, 0x3040) = r23;
                        At<u32>(loc1C0, 0x303C) = v168;
                        u64 m436;
                        f32 m427;
                        f32 m428;
                        f32 m429;
                        f32 m430;
                        u64 m431;
                        if ((u32)v182 == 0) {
                            m436 = r23;
                            m427 = m398;
                            m428 = m399;
                            m429 = m400;
                            m430 = m401;
                            m431 = m402;
                        } else {
                            u64 v183 = At<u64>(loc1C, 0x194);
                            u64 t190 = (u64)(v182 + (v182 << 1));
                            u64 t191 = (u64)(t190 << 2);
                            f32 m416;
                            f32 m417;
                            f32 m418;
                            f32 m419;
                            u64 m420;
                            u64 l50 = m402;
                            u64 l51 = m403;
                            u64 l52 = t191;
                            u64 l53 = v183;
                            for (;;) {
                                u32 v184 = At<u32>(loc1C0, 0x3038);
                                u32 v185 = At<u32>(loc1C0, 0x303C);
                                u32 m414;
                                u64 m412;
                                u64 m413;
                                f32 m408;
                                f32 m409;
                                f32 m410;
                                f32 m411;
                                if ((s32)v184 >= (s32)v185) {
                                    u64 v186 = At<u64>(loc1C, 0x114);
                                    u32 t192 = (u32)(v185 << 1);
                                    u32 t193 = (u32)((v185 == 0x0u) ? 0x4u : t192);
                                    u64 t194 = (u64)(s32)t193;
                                    Floats4f r25 = Fn_ReservePacked12HeapArray(v186, t194);
                                    u64 xj25_0 = JUNK_X(0);
                                    u64 xj25_1 = JUNK_X(1);
                                    u32 v187 = At<u32>(loc1C0, 0x3038);
                                    m414 = v187;
                                    m412 = xj25_0;
                                    m413 = xj25_1;
                                    m408 = r25.f0;
                                    m409 = r25.f1;
                                    m410 = r25.f2;
                                    m411 = r25.f3;
                                } else {
                                    m414 = v184;
                                    m412 = l50;
                                    m413 = l51;
                                    m408 = 0.0f;
                                    m409 = 0.0f;
                                    m410 = 0.0f;
                                    m411 = 0.0f;
                                }
                                u64 v188 = At<u64>(loc1C0, 0x3040);
                                u32 t195 = (u32)(m414 + 0x1u);
                                At<u32>(loc1C0, 0x3038) = t195;
                                u64 t196 = (u64)(l52 - 0xCull);
                                u64 v189 = At<u64>((void*)l53, 0x0);
                                u32 v190 = At<u32>((void*)l53, 0x8);
                                u64 t197 = (u64)(v188 + (u64)(s64)(s32)m414 * (u64)(s64)(s32)0xCu);
                                At<u32>((void*)t197, 0x8) = v190;
                                At<u64>((void*)t197, 0x0) = v189;
                                if (l52 != 0xCull) {
                                    u64 nl50 = m412;
                                    u64 nl51 = m413;
                                    u64 nl52 = t196;
                                    u64 nl53 = (u64)((u64)l53 + 0xC);
                                    l50 = nl50;
                                    l51 = nl51;
                                    l52 = nl52;
                                    l53 = nl53;
                                    continue;
                                } else {
                                    m416 = m408;
                                    m417 = m409;
                                    m418 = m410;
                                    m419 = m411;
                                    m420 = m412;
                                    break;
                                }
                            }
                            u64 v191 = At<u64>(loc1C0, 0x3040);
                            m436 = v191;
                            m427 = m416;
                            m428 = m417;
                            m429 = m418;
                            m430 = m419;
                            m431 = m420;
                        }
                        u32 v192 = (u32)At<u8>(loc1C0, 0x2DEC);
                        At<u64>(loc1C0, 0x3048) = m436;
                        if (v192 == 0) {
                            m444 = m431;
                            goto tail10;
                        }
                        u64 v193 = At<u64>(loc1C, 0x114);
                        u64 r26 = Fn_InsertRecords0C(v193, m436, t179, v169);
                        u64 v194 = At<u64>(loc1C0, 0x3040);
                        At<u64>(loc1C0, 0x3048) = v194;
                        m484 = r26;
                        goto tail11;
                    }
                    tail10:;
                    {
                        if (!(v168 == 0)) {
                            u32 v195 = At<u32>(loc1C0, 0x2DF0);
                            if (!(((v195 >> 31) & 1) != 0)) {
                                u64 t198 = (u64)(s32)v195;
                                if ((u32)t198 != 0) {
                                    u64 t199 = (u64)(t198 + (t198 << 1));
                                    u64 t200 = (u64)((u64)(u64)((loc1C0 + 0x2448)) + (u64)(s64)(s32)(u32)t179 * (u64)(s64)(s32)0xCu);
                                    u64 t201 = (u64)(t199 << 2);
                                    u64 l54 = t201;
                                    for (;;) {
                                        u64 t202 = (u64)((u64)(u64)((loc1C0 + 0x2448)) + l54);
                                        u64 t203 = (u64)(t200 + l54);
                                        u64 v196 = At<u64>((void*)t202, 0x9A0);
                                        u32 v197 = At<u32>((void*)t202, 0x9A8);
                                        u64 t204 = (u64)(l54 - 0xCull);
                                        At<u64>((void*)t203, 0x9A0) = v196;
                                        At<u32>((void*)t203, 0x9A8) = v197;
                                        if (l54 == 0xCull) {
                                            break;
                                        } else {
                                            l54 = t204;
                                            continue;
                                        }
                                    }
                                }
                                u64 v198 = At<u64>(loc1C, 0x194);
                                u64 t205 = (u64)(t179 + (t179 << 1));
                                u64 t206 = (u64)(t205 << 2);
                                u64 l55 = v169;
                                u64 l56 = t206;
                                u64 l57 = v198;
                                for (;;) {
                                    u64 v199 = At<u64>((void*)l55, 0x0);
                                    u64 t207 = (u64)(l56 - 0xCull);
                                    u32 v200 = At<u32>((void*)l55, 0x8);
                                    At<u32>((void*)l57, 0x8) = v200;
                                    At<u64>((void*)l57, 0x0) = v199;
                                    if (l56 != 0xCull) {
                                        u64 nl55 = (u64)((u64)l55 + 0xC);
                                        u64 nl56 = t207;
                                        u64 nl57 = (u64)((u64)l57 + 0xC);
                                        l55 = nl55;
                                        l56 = nl56;
                                        l57 = nl57;
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                                u32 v201 = At<u32>(loc1C0, 0x2DF0);
                                u32 t208 = (u32)(v201 + v168);
                                At<u32>(loc1C0, 0x2DF0) = t208;
                            }
                        }
                        m484 = m444;
                    }
                    tail11:;
                    u32 v202 = At<u32>(loc1C0, 0x3CD8);
                    At<u32>(loc1C0, 0x3050) = v202;
                    u32 v203 = (u32)At<u16>(loc1C0, 0x3CE0);
                    At<u16>(loc1C0, 0x3058) = (u16)v203;
                    u64 m1496;
                    u64 m1492;
                    u64 m1493;
                    f32 m1468;
                    u64 m1491;
                    f32 m1484;
                    if (v203 < 0x100u) {
                        At<u64>(loc1C, 0x3C) = l8;
                        Floats4f r27 = Fn_memcpy((u64)(u64)(loc1C0 + 0x1830), (u64)(u64)(loc1C0 + 0x2448), 0x30);
                        u64 v204 = At<u64>(loc1C0, 0x24B8);
                        At<u8>(loc1C0, 0x1864) = 0x0;
                        u64 v205 = (u64)(s32)At<u32>(loc1C0, 0x2478);
                        At<u32>(loc1C0, 0x1860) = 0x0;
                        At<u32>(loc1C0, 0x1868) = 0x0;
                        u64 t209 = (u64)(v204 + (v205 << 3));
                        At<u64>(loc1C0, 0x1890) = 0x0;
                        At<u64>(loc1C0, 0x1898) = 0x0;
                        At<void*>(loc1C0, 0x18A0) = (loc1C0 + 0x186C);
                        At<void*>(loc1C, 0x24) = (loc1C0 + 0x1860);
                        Floats4f r28 = Fn_7100039430((u64)(u64)(loc1C0 + 0x1860), (u64)(u64)(loc1C0 + 0x186C), v204, t209);
                        u64 v206 = At<u64>(loc1C0, 0x2DE0);
                        At<u8>(loc1C0, 0x18AC) = 0x0;
                        u64 v207 = (u64)(s32)At<u32>(loc1C0, 0x24C0);
                        At<u32>(loc1C0, 0x18A8) = 0x0;
                        At<u32>(loc1C0, 0x18B0) = 0x0;
                        At<u64>(loc1C0, 0x21B8) = 0x0;
                        u64 t210 = (u64)(v206 + (u64)(s64)(s32)(u32)v207 * (u64)(s64)(s32)0x90u);
                        At<u64>(loc1C0, 0x21C0) = 0x0;
                        At<void*>(loc1C0, 0x21C8) = (loc1C0 + 0x18B4);
                        Floats4f r29 = Fn_7100039660((u64)(u64)(loc1C0 + 0x18A8), (u64)(u64)(loc1C0 + 0x18B4), v206, t210);
                        u64 v208 = At<u64>(loc1C0, 0x3048);
                        u64 v209 = (u64)(s32)At<u32>(loc1C0, 0x2DE8);
                        At<u32>(loc1C0, 0x21D0) = 0x0;
                        At<u8>(loc1C0, 0x21D4) = 0x0;
                        At<u32>(loc1C0, 0x21D8) = 0x0;
                        u64 t211 = (u64)(v208 + (u64)(s64)(s32)(u32)v209 * (u64)(s64)(s32)0xCu);
                        At<u64>(loc1C0, 0x2420) = 0x0;
                        At<u64>(loc1C0, 0x2428) = 0x0;
                        At<void*>(loc1C0, 0x2430) = (loc1C0 + 0x21DC);
                        u64 r30 = Fn_7100039914((u64)(u64)(loc1C0 + 0x21D0), (u64)(u64)(loc1C0 + 0x21DC), v208, t211);
                        f64 v210 = At<f64>(a2, 0xDF0);
                        f64 v211 = At<f64>(a2, 0xEE8);
                        f64 t212 = v210 - v211;
                        f64 v212 = At<f64>(a2, 0xE00);
                        f64 v213 = At<f64>(a2, 0xEF8);
                        f32 v214 = At<f32>(loc1C0, 0x183C);
                        f32 v215 = At<f32>(loc1C0, 0x185C);
                        f64 t213 = v212 - v213;
                        f32 t214 = (f32)t212;
                        u32 v216 = At<u32>(loc1C0, 0x3050);
                        At<u32>(loc1C0, 0x2438) = v216;
                        u32 v217 = (u32)At<u16>(loc1C0, 0x3058);
                        At<u16>(loc1C0, 0x2440) = (u16)v217;
                        u32 t215 = (u32)(v217 >> 8);
                        f32 t216 = (f32)t213;
                        At<f32>(loc1C, 0x48) = t216;
                        At<f32>(loc1C, 0x4C) = t214;
                        f32 t217 = v214 - t214;
                        f32 t218 = v215 - t216;
                        f32 t219 = t218 * t218;
                        f32 t220 = __builtin_elementwise_fma(t217, t217, t219);
                        f32 v218 = At<f32>(loc1C, 0xD0);
                        u32 m587;
                        u64 m584;
                        f32 m581;
                        u64 m586;
                        f32 m579;
                        if (!(t220 > v218)) {
                            u64 v219 = At<u64>(loc1C, 0x3C);
                            m587 = t215;
                            m584 = r30;
                            m581 = v215;
                            m586 = v219;
                            m579 = m48;
                        } else {
                            f32 v220 = At<f32>(loc1C, 0x58);
                            u64 v221 = At<u64>(loc1C, 0x3C);
                            f32 t221 = m48 * v220;
                            u32 m575;
                            u64 m573;
                            f32 m570;
                            f32 m567;
                            if (!(t221 < m48)) {
                                m575 = t215;
                                m573 = r30;
                                m570 = v215;
                                m567 = 0.0f;
                            } else {
                                At<f32>(loc1C, 0x38) = m48;
                                At<f32>(loc1C, 0x8) = t221;
                                u64 m561;
                                f32 m558;
                                f32 m555;
                                f32 l58 = v220;
                                f32 l59 = 0.0f;
                                f32 l60 = t221;
                                f32 l61 = v214;
                                f32 l62 = v215;
                                for (;;) {
                                    u64 v222 = At<u64>(loc1C, 0x174);
                                    u64 v223 = At<u64>(loc1C, 0x164);
                                    new ((loc1C0 + 0xBE0)) Result(Fn_71000977B4(v222, v223, a2, l60));
                                    f32 v224 = At<f32>(loc1C0, 0xC24);
                                    f32 v225 = At<f32>(loc1C0, 0xC44);
                                    At<f32>(loc1C, 0x30) = v224;
                                    At<f32>(loc1C, 0x34) = v225;
                                    u32 v226 = (u32)At<u8>(loc1C0, 0x1829);
                                    f32 m497;
                                    f32 m498;
                                    f32 m496;
                                    u64 m501;
                                    if (v226 != 0) {
                                        u64 v227 = At<u64>(loc1C, 0x5C);
                                        Floats4f r32 = Fn_memcpy((u64)(u64)(loc1C0 + 0x2448), v227, 0x30);
                                        u64 v228 = At<u64>(loc1C0, 0xC88);
                                        At<u32>(loc1C0, 0x2478) = 0x0;
                                        At<u32>(loc1C0, 0x2480) = 0x0;
                                        u64 v229 = (u64)(s32)At<u32>(loc1C0, 0xC48);
                                        u64 v230 = At<u64>(loc1C0, 0x24B8);
                                        At<u32>(loc1C0, 0x24A8) = 0x0;
                                        u64 t222 = (u64)(v228 + (v229 << 3));
                                        u64 v231 = At<u64>(loc1C, 0xFC);
                                        Floats4f r33 = Fn_7100039430(v231, v230, v228, t222);
                                        u64 v232 = At<u64>(loc1C0, 0x15B0);
                                        At<u32>(loc1C0, 0x24C0) = 0x0;
                                        u64 v233 = (u64)(s32)At<u32>(loc1C0, 0xC90);
                                        At<u32>(loc1C0, 0x24C8) = 0x0;
                                        At<u32>(loc1C0, 0x2DD0) = 0x0;
                                        u64 v234 = At<u64>(loc1C0, 0x2DE0);
                                        u64 v235 = At<u64>(loc1C, 0x7C);
                                        u64 t223 = (u64)(v232 + (u64)(s64)(s32)(u32)v233 * (u64)(s64)(s32)0x90u);
                                        Floats4f r34 = Fn_7100039660(v235, v234, v232, t223);
                                        u64 v236 = At<u64>(loc1C0, 0x1818);
                                        At<u32>(loc1C0, 0x2DE8) = 0x0;
                                        u64 v237 = (u64)(s32)At<u32>(loc1C0, 0x15B8);
                                        At<u32>(loc1C0, 0x2DF0) = 0x0;
                                        At<u32>(loc1C0, 0x3038) = 0x0;
                                        u64 v238 = At<u64>(loc1C0, 0x3048);
                                        u64 v239 = At<u64>(loc1C, 0x74);
                                        u64 t224 = (u64)(v236 + (u64)(s64)(s32)(u32)v237 * (u64)(s64)(s32)0xCu);
                                        Fn_7100039914(v239, v238, v236, t224);
                                        u32 v240 = At<u32>(loc1C0, 0x1820);
                                        At<u32>(loc1C0, 0x3050) = v240;
                                        u32 v241 = (u32)At<u16>(loc1C0, 0x1828);
                                        At<u16>(loc1C0, 0x3058) = (u16)v241;
                                        u64 r36 = ((u64 (*)(u64, u64, u64))Fn_memcpy)((u64)(u64)(loc1C0 + 0x3064), (u64)(u64)(loc1C0 + 0xBE0), 0x34);
                                        f32 v242 = At<f32>(loc1C, 0x30);
                                        f32 v243 = At<f32>(loc1C, 0x34);
                                        At<f32>(loc1C, 0x48) = v243;
                                        At<f32>(loc1C, 0x4C) = v242;
                                        m497 = l61;
                                        m498 = l62;
                                        m496 = l60;
                                        m501 = r36;
                                    } else {
                                        u64 v244 = At<u64>(loc1C, 0x5C);
                                        Floats4f r37 = Fn_memcpy((u64)(u64)(loc1C0 + 0x1830), v244, 0x30);
                                        u64 v245 = At<u64>(loc1C0, 0xC88);
                                        At<u32>(loc1C0, 0x1860) = 0x0;
                                        At<u32>(loc1C0, 0x1868) = 0x0;
                                        u64 v246 = (u64)(s32)At<u32>(loc1C0, 0xC48);
                                        u64 v247 = At<u64>(loc1C0, 0x18A0);
                                        At<u32>(loc1C0, 0x1890) = 0x0;
                                        u64 t225 = (u64)(v245 + (v246 << 3));
                                        u64 v248 = At<u64>(loc1C, 0x24);
                                        Floats4f r38 = Fn_7100039430(v248, v247, v245, t225);
                                        u64 v249 = At<u64>(loc1C0, 0x15B0);
                                        u64 v250 = (u64)(s32)At<u32>(loc1C0, 0xC90);
                                        At<u32>(loc1C0, 0x18A8) = 0x0;
                                        At<u32>(loc1C0, 0x18B0) = 0x0;
                                        u64 v251 = At<u64>(loc1C0, 0x21C8);
                                        At<u32>(loc1C0, 0x21B8) = 0x0;
                                        u64 t226 = (u64)(v249 + (u64)(s64)(s32)(u32)v250 * (u64)(s64)(s32)0x90u);
                                        Floats4f r39 = Fn_7100039660((u64)(u64)(loc1C0 + 0x18A8), v251, v249, t226);
                                        u64 v252 = At<u64>(loc1C0, 0x1818);
                                        u64 v253 = (u64)(s32)At<u32>(loc1C0, 0x15B8);
                                        At<u32>(loc1C0, 0x21D0) = 0x0;
                                        At<u32>(loc1C0, 0x21D8) = 0x0;
                                        u64 v254 = At<u64>(loc1C0, 0x2430);
                                        At<u32>(loc1C0, 0x2420) = 0x0;
                                        u64 t227 = (u64)(v252 + (u64)(s64)(s32)(u32)v253 * (u64)(s64)(s32)0xCu);
                                        u64 r40 = Fn_7100039914((u64)(u64)(loc1C0 + 0x21D0), v254, v252, t227);
                                        u32 v255 = At<u32>(loc1C0, 0x1820);
                                        At<f32>(loc1C, 0x38) = l60;
                                        At<u32>(loc1C0, 0x2438) = v255;
                                        f32 v256 = At<f32>(loc1C, 0x30);
                                        f32 v257 = At<f32>(loc1C, 0x34);
                                        u32 v258 = (u32)At<u16>(loc1C0, 0x1828);
                                        At<u16>(loc1C0, 0x2440) = (u16)v258;
                                        m497 = v256;
                                        m498 = v257;
                                        m496 = l59;
                                        m501 = r40;
                                    }
                                    u64 v259 = At<u64>(loc1C0, 0x1810);
                                    u64 m517;
                                    if (v259 != 0) {
                                        u64 v260 = At<u64>(G_710182C348, 0x10);
                                        u64 v261 = At<u64>(G_710182C348, 0);
                                        u64 t228 = (u64)(v259 - v261);
                                        u64 t229 = (u64)(t228 >> 17);
                                        u64 t230 = (u64)(t229 & 0x7FFFFFFFFFF8ull);
                                        u64 t231 = (u64)((u8*)v260) + t230;
                                        u64 v262 = At<u64>((void*)t231, 0x0);
                                        u64 v263 = At<u64>(G_710182C368, 0);
                                        u64 t232 = (u64)((v262 == 0x0ull) ? v263 : v262);
                                        u64 m509;
                                        if (t232 == 0) {
                                            m509 = t232;
                                        } else {
                                            u64 v264 = At<u64>((void*)t232, 0x0);
                                            u64 v265 = At<u64>((void*)v264, 0x30);
                                            u64 r41 = ((u64 (*)(u64, u64, f32, f32))v265)(t232, v259, JUNK_S(0), JUNK_S(1));
                                            m509 = r41;
                                        }
                                        m517 = m509;
                                    } else {
                                        m517 = m501;
                                    }
                                    u64 v266 = At<u64>(loc1C0, 0x15A8);
                                    u64 m533;
                                    if (v266 != 0) {
                                        u64 v267 = At<u64>(G_710182C348, 0x10);
                                        u64 v268 = At<u64>(G_710182C348, 0);
                                        u64 t233 = (u64)(v266 - v268);
                                        u64 t234 = (u64)(t233 >> 17);
                                        u64 t235 = (u64)(t234 & 0x7FFFFFFFFFF8ull);
                                        u64 t236 = (u64)((u8*)v267) + t235;
                                        u64 v269 = At<u64>((void*)t236, 0x0);
                                        u64 v270 = At<u64>(G_710182C368, 0);
                                        u64 t237 = (u64)((v269 == 0x0ull) ? v270 : v269);
                                        u64 m525;
                                        if (t237 == 0) {
                                            m525 = t237;
                                        } else {
                                            u64 v271 = At<u64>((void*)t237, 0x0);
                                            u64 v272 = At<u64>((void*)v271, 0x30);
                                            u64 r42 = ((u64 (*)(u64, u64, f32, f32))v272)(t237, v266, JUNK_S(0), JUNK_S(1));
                                            m525 = r42;
                                        }
                                        m533 = m525;
                                    } else {
                                        m533 = m517;
                                    }
                                    u64 v273 = At<u64>(loc1C0, 0xC80);
                                    u64 m549;
                                    if (v273 != 0) {
                                        u64 v274 = At<u64>(G_710182C348, 0x10);
                                        u64 v275 = At<u64>(G_710182C348, 0);
                                        u64 t238 = (u64)(v273 - v275);
                                        u64 t239 = (u64)(t238 >> 17);
                                        u64 t240 = (u64)(t239 & 0x7FFFFFFFFFF8ull);
                                        u64 t241 = (u64)((u8*)v274) + t240;
                                        u64 v276 = At<u64>((void*)t241, 0x0);
                                        u64 v277 = At<u64>(G_710182C368, 0);
                                        u64 t242 = (u64)((v276 == 0x0ull) ? v277 : v276);
                                        u64 m541;
                                        if (t242 == 0) {
                                            m541 = t242;
                                        } else {
                                            u64 v278 = At<u64>((void*)t242, 0x0);
                                            u64 v279 = At<u64>((void*)v278, 0x30);
                                            u64 r43 = ((u64 (*)(u64, u64, f32, f32))v279)(t242, v273, JUNK_S(0), JUNK_S(1));
                                            m541 = r43;
                                        }
                                        m549 = m541;
                                    } else {
                                        m549 = m533;
                                    }
                                    f32 v280 = At<f32>(loc1C, 0x48);
                                    f32 v281 = At<f32>(loc1C, 0x4C);
                                    f32 t243 = m497 - v281;
                                    f32 t244 = m498 - v280;
                                    f32 t245 = t244 * t244;
                                    f32 t246 = __builtin_elementwise_fma(t243, t243, t245);
                                    f32 v282 = At<f32>(loc1C, 0xD0);
                                    if (!(t246 > v282)) {
                                        m561 = m549;
                                        m558 = m498;
                                        m555 = m496;
                                        break;
                                    } else {
                                        f32 v283 = At<f32>(loc1C, 0x38);
                                        f32 t247 = v283 + m496;
                                        f32 t248 = t247 * 0.5f;
                                        f32 t249 = v283 - m496;
                                        f32 v284 = At<f32>(loc1C, 0x8);
                                        if (t249 > v284) {
                                            f32 nl58 = t249;
                                            f32 nl59 = m496;
                                            f32 nl60 = t248;
                                            f32 nl61 = m497;
                                            f32 nl62 = m498;
                                            l58 = nl58;
                                            l59 = nl59;
                                            l60 = nl60;
                                            l61 = nl61;
                                            l62 = nl62;
                                            continue;
                                        } else {
                                            m561 = m549;
                                            m558 = m498;
                                            m555 = m496;
                                            break;
                                        }
                                    }
                                }
                                u32 v285 = (u32)At<u8>(loc1C0, 0x3059);
                                m575 = v285;
                                m573 = m561;
                                m570 = m558;
                                m567 = m555;
                            }
                            m587 = m575;
                            m584 = m573;
                            m581 = m570;
                            m586 = v221;
                            m579 = m567;
                        }
                        u64 m644;
                        u32 m647;
                        f32 m1296;
                        f32 m1297;
                        f32 m1298;
                        f32 m1299;
                        u64 m1306;
                        u64 m1307;
                        f32 m641;
                        f32 m1282;
                        u64 m1305;
                        f32 m1300;
                        if (m587 != 0) {
                            m644 = m584;
                            m647 = m587;
                            m641 = m579;
                            goto tail12;
                        }
                        {
                            u64 v286 = At<u64>(loc1C, 0x174);
                            u64 v287 = At<u64>(loc1C, 0x164);
                            new ((loc1C0 + 0xBE0)) Result(Fn_71000977B4(v286, v287, a2, 0.0f));
                            Fn_memcpy((u64)(u64)(loc1C0 + 0x3064), (u64)(u64)(loc1C0 + 0xBE0), 0x34);
                            Floats4f r46 = Fn_memcpy((u64)(u64)(loc1C0 + 0x2448), (u64)(u64)(loc1C0 + 0xC18), 0x30);
                            u64 v288 = At<u64>(loc1C0, 0xC88);
                            At<u32>(loc1C0, 0x2478) = 0x0;
                            At<u32>(loc1C0, 0x2480) = 0x0;
                            u64 v289 = (u64)(s32)At<u32>(loc1C0, 0xC48);
                            u64 v290 = At<u64>(loc1C0, 0x24B8);
                            At<u32>(loc1C0, 0x24A8) = 0x0;
                            u64 t250 = (u64)(v288 + (v289 << 3));
                            u64 v291 = At<u64>(loc1C, 0xFC);
                            Floats4f r47 = Fn_7100039430(v291, v290, v288, t250);
                            u64 v292 = At<u64>(loc1C0, 0x15B0);
                            At<u32>(loc1C0, 0x24C0) = 0x0;
                            u64 v293 = (u64)(s32)At<u32>(loc1C0, 0xC90);
                            At<u32>(loc1C0, 0x24C8) = 0x0;
                            At<u32>(loc1C0, 0x2DD0) = 0x0;
                            u64 v294 = At<u64>(loc1C0, 0x2DE0);
                            u64 v295 = At<u64>(loc1C, 0x7C);
                            u64 t251 = (u64)(v292 + (u64)(s64)(s32)(u32)v293 * (u64)(s64)(s32)0x90u);
                            Floats4f r48 = Fn_7100039660(v295, v294, v292, t251);
                            u64 v296 = At<u64>(loc1C0, 0x1818);
                            At<u32>(loc1C0, 0x2DE8) = 0x0;
                            u64 v297 = (u64)(s32)At<u32>(loc1C0, 0x15B8);
                            At<u32>(loc1C0, 0x2DF0) = 0x0;
                            At<u32>(loc1C0, 0x3038) = 0x0;
                            u64 v298 = At<u64>(loc1C0, 0x3048);
                            u64 v299 = At<u64>(loc1C, 0x74);
                            u64 t252 = (u64)(v296 + (u64)(s64)(s32)(u32)v297 * (u64)(s64)(s32)0xCu);
                            u64 r49 = Fn_7100039914(v299, v298, v296, t252);
                            u32 v300 = At<u32>(loc1C0, 0x1820);
                            At<u32>(loc1C0, 0x3050) = v300;
                            u32 v301 = (u32)At<u16>(loc1C0, 0x1828);
                            u64 v302 = At<u64>(loc1C0, 0x1810);
                            At<u16>(loc1C0, 0x3058) = (u16)v301;
                            u64 m601;
                            if (v302 != 0) {
                                u64 v303 = At<u64>(G_710182C348, 0x10);
                                u64 v304 = At<u64>(G_710182C348, 0);
                                u64 t253 = (u64)(v302 - v304);
                                u64 t254 = (u64)(t253 >> 17);
                                u64 t255 = (u64)(t254 & 0x7FFFFFFFFFF8ull);
                                u64 t256 = (u64)((u8*)v303) + t255;
                                u64 v305 = At<u64>((void*)t256, 0x0);
                                u64 v306 = At<u64>(G_710182C368, 0);
                                u64 t257 = (u64)((v305 == 0x0ull) ? v306 : v305);
                                u64 m593;
                                if (t257 == 0) {
                                    m593 = t257;
                                } else {
                                    u64 v307 = At<u64>((void*)t257, 0x0);
                                    u64 v308 = At<u64>((void*)v307, 0x30);
                                    u64 r50 = ((u64 (*)(u64, u64))v308)(t257, v302);
                                    m593 = r50;
                                }
                                m601 = m593;
                            } else {
                                m601 = r49;
                            }
                            u64 v309 = At<u64>(loc1C0, 0x15A8);
                            u64 m617;
                            if (v309 != 0) {
                                u64 v310 = At<u64>(G_710182C348, 0x10);
                                u64 v311 = At<u64>(G_710182C348, 0);
                                u64 t258 = (u64)(v309 - v311);
                                u64 t259 = (u64)(t258 >> 17);
                                u64 t260 = (u64)(t259 & 0x7FFFFFFFFFF8ull);
                                u64 t261 = (u64)((u8*)v310) + t260;
                                u64 v312 = At<u64>((void*)t261, 0x0);
                                u64 v313 = At<u64>(G_710182C368, 0);
                                u64 t262 = (u64)((v312 == 0x0ull) ? v313 : v312);
                                u64 m609;
                                if (t262 == 0) {
                                    m609 = t262;
                                } else {
                                    u64 v314 = At<u64>((void*)t262, 0x0);
                                    u64 v315 = At<u64>((void*)v314, 0x30);
                                    u64 r51 = ((u64 (*)(u64, u64))v315)(t262, v309);
                                    m609 = r51;
                                }
                                m617 = m609;
                            } else {
                                m617 = m601;
                            }
                            u64 v316 = At<u64>(loc1C0, 0xC80);
                            u64 m633;
                            if (v316 != 0) {
                                u64 v317 = At<u64>(G_710182C348, 0x10);
                                u64 v318 = At<u64>(G_710182C348, 0);
                                u64 t263 = (u64)(v316 - v318);
                                u64 t264 = (u64)(t263 >> 17);
                                u64 t265 = (u64)(t264 & 0x7FFFFFFFFFF8ull);
                                u64 t266 = (u64)((u8*)v317) + t265;
                                u64 v319 = At<u64>((void*)t266, 0x0);
                                u64 v320 = At<u64>(G_710182C368, 0);
                                u64 t267 = (u64)((v319 == 0x0ull) ? v320 : v319);
                                u64 m625;
                                if (t267 == 0) {
                                    m625 = t267;
                                } else {
                                    u64 v321 = At<u64>((void*)t267, 0x0);
                                    u64 v322 = At<u64>((void*)v321, 0x30);
                                    u64 r52 = ((u64 (*)(u64, u64))v322)(t267, v316);
                                    m625 = r52;
                                }
                                m633 = m625;
                            } else {
                                m633 = m617;
                            }
                            u32 v323 = (u32)At<u8>(loc1C0, 0x3059);
                            if (v323 != 0) {
                                m644 = m633;
                                m647 = v323;
                                m641 = 0.0f;
                                goto tail12;
                            }
                            u32 v324 = (u32)At<u8>(loc1C0, 0x3058);
                            u64 m637;
                            u64 m638;
                            if (v324 == 0) {
                                u64 v325 = At<u64>(loc1C, 0x164);
                                m637 = v325;
                                goto tail14;
                            } else {
                                m644 = m633;
                                m647 = v323;
                                m641 = 0.0f;
                                goto tail12;
                            }
                            tail14:;
                            {
                                m638 = m637;
                            }
                            m1296 = 0.0f;
                            m1297 = 0.0f;
                            m1298 = 0.0f;
                            m1299 = 0.0f;
                            m1306 = 0xFFFFFFFF;
                            m1307 = 0x0;
                            m1282 = 0.0f;
                            m1305 = m638;
                            m1300 = m61;
                            goto tail16;
                        }
                        tail12:;
                        {
                            u32 v326 = At<u32>(loc1C0, 0x2478);
                            u32 m664;
                            u64 m661;
                            if (v326 != 0) {
                                u64 v327 = At<u64>(loc1C0, 0x24B8);
                                u64 m653;
                                u64 l63 = m644;
                                u64 l64 = v327;
                                for (;;) {
                                    u64 v328 = At<u64>(loc1C, 0xFC);
                                    u64 r53 = Fn_7100096780(v328, l64, (u64)(u64)(loc1C0 + 0x0));
                                    u64 v329 = At<u64>(loc1C0, 0x24B8);
                                    u64 v330 = (u64)(s32)At<u32>(loc1C0, 0x2478);
                                    u64 t268 = (u64)(v329 + (v330 << 3));
                                    if ((u64)((u64)l64 + 0x8) != t268) {
                                        u64 nl63 = r53;
                                        u64 nl64 = (u64)((u64)l64 + 0x8);
                                        l63 = nl63;
                                        l64 = nl64;
                                        continue;
                                    } else {
                                        m653 = r53;
                                        break;
                                    }
                                }
                                u32 v331 = (u32)At<u8>(loc1C0, 0x3059);
                                m664 = v331;
                                m661 = m653;
                            } else {
                                m664 = m647;
                                m661 = m644;
                            }
                            f32 v332 = At<f32>(a2, 0xE94);
                            f32 v333 = At<f32>(a2, 0xEAC);
                            f32 t269 = v332 + v333;
                            f32 v334 = At<f32>(a2, 0xE98);
                            f32 v335 = At<f32>(a2, 0xEB0);
                            f32 v336 = At<f32>(a2, 0xE9C);
                            f32 t270 = v334 + v335;
                            f32 v337 = At<f32>(a2, 0xEB4);
                            At<f32>(loc1C0, 0x48F0) = t269;
                            f32 t271 = v336 + v337;
                            u64 v338 = At<u64>(loc1C0, 0x3080);
                            u32 v339 = At<u32>(loc1C0, 0x3088);
                            At<u64>(loc1C0, 0x48D8) = v338;
                            u64 v340 = At<u64>(a2, 0xE7C);
                            u32 v341 = At<u32>(a2, 0xE84);
                            At<u32>(loc1C0, 0x48E0) = v339;
                            u64 v342 = At<u64>(loc1C, 0x6C);
                            At<f32>(loc1C0, 0x48F4) = t270;
                            At<u64>((void*)v342, 0x0) = v340;
                            At<u32>((void*)v342, 0x8) = v341;
                            At<f32>(loc1C0, 0x48F8) = t271;
                            f32 m1218;
                            f32 m1219;
                            f32 m1220;
                            f32 m1217;
                            f32 m1221;
                            f32 m1211;
                            f32 m1213;
                            f32 m1210;
                            f32 m1212;
                            f32 m1208;
                            f32 m1215;
                            f32 m1216;
                            f32 m1264;
                            f32 m1265;
                            f32 m1266;
                            f32 m1267;
                            u64 m1224;
                            u64 m1274;
                            u64 m1275;
                            u64 m1273;
                            f32 m1268;
                            if (m664 == 0) {
                                u64 v343 = At<u64>(loc1C, 0xFC);
                                new ((loc1C0 + 0xBE0)) Result(Fn_Init991E8(a2, v343, (loc1C0 + 0x48D8), 0x0));
                                f32 v344 = At<f32>(loc1C0, 0xBE0);
                                f32 v345 = At<f32>(loc1C0, 0xBE4);
                                f32 v346 = At<f32>(loc1C0, 0xBE8);
                                f32 v347 = At<f32>(loc1C0, 0xBEC);
                                f32 v348 = At<f32>(loc1C0, 0xBF0);
                                f32 v349 = At<f32>(loc1C0, 0xBF4);
                                f32 v350 = At<f32>(loc1C0, 0xBF8);
                                f32 v351 = At<f32>(loc1C0, 0xBFC);
                                f32 v352 = At<f32>(loc1C0, 0xC00);
                                f32 v353 = At<f32>(loc1C0, 0xC04);
                                f32 v354 = At<f32>(loc1C0, 0xC08);
                                f32 v355 = At<f32>(loc1C0, 0xC0C);
                                m1218 = v347;
                                m1219 = v348;
                                m1220 = v349;
                                m1217 = v353;
                                m1221 = v354;
                                m1211 = v355;
                                m1213 = v346;
                                m1210 = v345;
                                m1212 = v344;
                                m1208 = v350;
                                m1215 = v351;
                                m1216 = v352;
                                m1224 = 0x0;
                                goto tail17;
                            }
                            {
                                f64 v356 = At<f64>(a2, 0xDF0);
                                At<u32>(loc1C0, 0x48D0) = 0x0;
                                f64 v357 = At<f64>(a2, 0xEE8);
                                f64 t272 = v356 - v357;
                                f64 v358 = At<f64>(a2, 0xE00);
                                f64 v359 = At<f64>(a2, 0xEF8);
                                f64 t273 = v358 - v359;
                                f32 v360 = At<f32>(loc1C0, 0x3098);
                                f32 v361 = At<f32>(loc1C0, 0x30A0);
                                f32 t274 = (f32)t272;
                                u32 v362 = (u32)At<u8>(loc1C0, 0x2440);
                                f32 t275 = v360 - t274;
                                f32 t276 = (f32)t273;
                                f32 t277 = v361 - t276;
                                At<f32>(loc1C0, 0x48CC) = t275;
                                At<f32>(loc1C0, 0x48D4) = t277;
                                f32 m754;
                                f32 m752;
                                f32 m755;
                                f32 m757;
                                f32 m764;
                                f32 m762;
                                f32 m763;
                                f32 m758;
                                f32 m765;
                                f32 m761;
                                f32 m1190;
                                f32 m1191;
                                f32 m1192;
                                f32 m1193;
                                u64 m1200;
                                u64 m1201;
                                u64 m1199;
                                f32 m1194;
                                if (v362 == 0) {
                                    m754 = 0.0f;
                                    m752 = 0.0f;
                                    m755 = 0.0f;
                                    m757 = 0.0f;
                                    m764 = 0.0f;
                                    m762 = 0.0f;
                                    m763 = 0.0f;
                                    m758 = 0.0f;
                                    m765 = 0.0f;
                                    m761 = v361;
                                    goto tail18;
                                } else {
                                    u32 v363 = At<u32>(loc1C, 0xF0);
                                    if (v363 == 0) {
                                        goto tail19;
                                    } else {
                                        u32 v364 = At<u32>(loc1C, 0x88);
                                        if (v364 == 0x1u) {
                                            m754 = 0.0f;
                                            m752 = 0.0f;
                                            m755 = 0.0f;
                                            m757 = 0.0f;
                                            m764 = 0.0f;
                                            m762 = 0.0f;
                                            m763 = 0.0f;
                                            m758 = 0.0f;
                                            m765 = 0.0f;
                                            m761 = v361;
                                            goto tail18;
                                        } else {
                                            goto tail19;
                                        }
                                    }
                                    tail19:;
                                    {
                                        u64 v365 = (u64)(s32)At<u32>(loc1C0, 0x18A8);
                                        f32 m727;
                                        f32 m725;
                                        f32 m728;
                                        f32 m730;
                                        f32 m737;
                                        f32 m735;
                                        f32 m736;
                                        f32 m731;
                                        f32 m738;
                                        f32 m734;
                                        if ((u32)v365 == 0) {
                                            m727 = 0.0f;
                                            m725 = 0.0f;
                                            m728 = 0.0f;
                                            m730 = 0.0f;
                                            m737 = 0.0f;
                                            m735 = 0.0f;
                                            m736 = 0.0f;
                                            m731 = 0.0f;
                                            m738 = 0.0f;
                                            m734 = v361;
                                            goto tail22;
                                        } else {
                                            u64 v366 = At<u64>(loc1C0, 0x21C8);
                                            u64 t278 = (u64)(v365 + (v365 << 3));
                                            u64 t279 = (u64)(t278 << 4);
                                            u32 v367 = At<u32>(a2, 0x0);
                                            f32 l65 = t276;
                                            u64 l66 = m661;
                                            u64 l67 = v366;
                                            u64 l68 = t279;
                                            for (;;) {
                                                u32 v368 = At<u32>((void*)l67, 0x30);
                                                u64 v369 = At<u64>(loc1C, 0x174);
                                                u64 t280 = (u64)((v368 != v367) ? l67 : (u64)((u64)l67 + 0x48));
                                                u64 t281 = (u64)(t280 + 0x8ull);
                                                u64 t282 = (u64)(t280 + 0x1Cull);
                                                u64 r55 = Fn_71000972B4(v369, t282, t281);
                                                if ((((u32)r55 >> 0) & 1) == 0) {
                                                    u64 v370 = (u64)(s16)At<u16>((void*)t280, 0x4);
                                                    u64 v371 = At<u64>(loc1C0, 0x2430);
                                                    u64 t283 = (u64)(v371 + (u64)(s64)(s32)(u32)v370 * (u64)(s64)(s32)0xCu);
                                                    f32 v372 = At<f32>(loc1C0, 0x3074);
                                                    f32 v373 = At<f32>(loc1C0, 0x3078);
                                                    u64 v374 = At<u64>((void*)t281, 0x0);
                                                    f32 t284 = v372 + v372;
                                                    u32 v375 = At<u32>((void*)t281, 0x8);
                                                    f32 t285 = v373 + v373;
                                                    At<u32>(loc1C0, 0x4908) = v375;
                                                    At<u64>(loc1C0, 0x4900) = v374;
                                                    f32 v376 = At<f32>(loc1C0, 0x307C);
                                                    f32 v377 = At<f32>(loc1C0, 0x3070);
                                                    f32 t286 = v376 + v376;
                                                    f32 v378 = At<f32>(loc1C0, 0x3064);
                                                    f32 t287 = v372 * t284;
                                                    f32 v379 = At<f32>((void*)t280, 0x8);
                                                    f32 v380 = At<f32>((void*)t280, 0xC);
                                                    f32 v381 = At<f32>((void*)t283, 0x0);
                                                    f32 v382 = At<f32>((void*)t283, 0x4);
                                                    f32 t288 = v373 * t285;
                                                    f32 t289 = t284 * v373;
                                                    f32 t290 = v382 * v380;
                                                    f32 t291 = v377 * t284;
                                                    f32 t292 = t284 * v376;
                                                    f32 v383 = At<f32>((void*)t283, 0x8);
                                                    At<f32>(loc1C0, 0x3CF4) = v378;
                                                    f32 v384 = At<f32>((void*)t280, 0x10);
                                                    f32 v385 = At<f32>(loc1C0, 0x3068);
                                                    At<f32>(loc1C0, 0x3D04) = v385;
                                                    f32 t293 = __builtin_elementwise_fma(v381, v379, t290);
                                                    f32 t294 = v377 * t285;
                                                    f32 t295 = v377 * t286;
                                                    f32 t296 = t285 * v376;
                                                    f32 t297 = v376 * t286;
                                                    f32 v386 = At<f32>(loc1C0, 0x306C);
                                                    At<f32>(loc1C0, 0x3D14) = v386;
                                                    f32 t298 = __builtin_elementwise_fma(v383, v384, t293);
                                                    u64 v387 = At<u64>(a2, 0xF30);
                                                    f32 t299 = t292 + t294;
                                                    f32 t300 = t292 - t294;
                                                    f32 t301 = t296 - t291;
                                                    f32 t302 = t291 + t296;
                                                    At<f32>(loc1C0, 0x3CF0) = t299;
                                                    At<f32>(loc1C0, 0x3D08) = t300;
                                                    At<f32>(loc1C0, 0x3D0C) = t302;
                                                    f32 t303 = t289 - t295;
                                                    f32 t304 = t289 + t295;
                                                    At<f32>(loc1C0, 0x3D00) = t301;
                                                    f32 t305 = 1.0f - t288;
                                                    f32 t306 = 1.0f - t287;
                                                    At<f32>(loc1C0, 0x490C) = t298;
                                                    At<f32>(loc1C0, 0x3CEC) = t303;
                                                    At<f32>(loc1C0, 0x3CF8) = t304;
                                                    f32 t307 = t305 - t297;
                                                    f32 t308 = t306 - t297;
                                                    f32 t309 = t306 - t288;
                                                    At<f32>(loc1C0, 0x3CE8) = t307;
                                                    At<f32>(loc1C0, 0x3CFC) = t308;
                                                    At<f32>(loc1C0, 0x3D10) = t309;
                                                    f32 m667;
                                                    u64 m683;
                                                    f32 m671;
                                                    f32 m669;
                                                    f32 m672;
                                                    f32 m674;
                                                    f32 m681;
                                                    f32 m679;
                                                    f32 m680;
                                                    f32 m675;
                                                    f32 m682;
                                                    f32 m678;
                                                    if (v387 == 0) {
                                                        m667 = 0.0f;
                                                        m683 = v387;
                                                        m671 = v385;
                                                        m669 = v383;
                                                        m672 = 1.0f;
                                                        m674 = t288;
                                                        m681 = t305;
                                                        m679 = t307;
                                                        m680 = t298;
                                                        m675 = t295;
                                                        m682 = t301;
                                                        m678 = t303;
                                                    } else {
                                                        Floats4f r56 = Fn_Init999D0(v387, (loc1C0 + 0x3CE8), (loc1C0 + 0x4900));
                                                        u64 xj56_0 = JUNK_X(0);
                                                        m667 = r56.f0;
                                                        m683 = xj56_0;
                                                        m671 = 0.0f;
                                                        m669 = 0.0f;
                                                        m672 = 0.0f;
                                                        m674 = 0.0f;
                                                        m681 = 0.0f;
                                                        m679 = 0.0f;
                                                        m680 = 0.0f;
                                                        m675 = 0.0f;
                                                        m682 = 0.0f;
                                                        m678 = r56.f3;
                                                    }
                                                    f32 t310 = __builtin_fabsf(m667);
                                                    if (t310 < v30) {
                                                        m727 = m671;
                                                        m725 = m669;
                                                        m728 = m672;
                                                        m730 = m674;
                                                        m737 = m681;
                                                        m735 = m679;
                                                        m736 = m680;
                                                        m731 = m675;
                                                        m738 = m682;
                                                        m734 = m678;
                                                        goto tail22;
                                                    } else {
                                                        u64 v388 = (u64)(s32)At<u32>(loc1C0, 0x24C0);
                                                        if ((u32)v388 == 0) {
                                                            m727 = m671;
                                                            m725 = m669;
                                                            m728 = m672;
                                                            m730 = m674;
                                                            m737 = m681;
                                                            m735 = m679;
                                                            m736 = m680;
                                                            m731 = m675;
                                                            m738 = m682;
                                                            m734 = m678;
                                                            goto tail22;
                                                        } else {
                                                            u64 v389 = At<u64>(loc1C0, 0x2DE0);
                                                            u64 t311 = (u64)(v388 + (v388 << 3));
                                                            u64 t312 = (u64)(t311 << 4);
                                                            u32 v390 = At<u32>(a2, 0x0);
                                                            f32 l69 = t310;
                                                            u64 l70 = m683;
                                                            u64 l71 = v389;
                                                            u64 l72 = t312;
                                                            for (;;) {
                                                                u32 v391 = At<u32>((void*)l71, 0x30);
                                                                u64 v392 = At<u64>(loc1C, 0x174);
                                                                u64 t313 = (u64)(l71);
                                                                if (!((v391 != v390)))  // warm 100
                                                                    t313 = (u64)((u64)((u64)l71 + 0x48));  // warm 100
                                                                u64 t314 = (u64)(t313 + 0x8ull);
                                                                u64 t315 = (u64)(t313 + 0x1Cull);
                                                                u64 r57 = Fn_71000972B4(v392, t315, t314);
                                                                if ((((u32)r57 >> 0) & 1) != 0) {
                                                                    new ((loc1C0 + 0xBE0)) Result(Fn_Init995C8(a2, (loc1C0 + 0x48CC), t313, t280, (loc1C0 + 0x48D8)));
                                                                    u32 v393 = (u32)At<u8>(loc1C0, 0xC10);
                                                                    if (v393 == 0) {
                                                                        m727 = 0.0f;
                                                                        m725 = 0.0f;
                                                                        m728 = 0.0f;
                                                                        m730 = 0.0f;
                                                                        m737 = 0.0f;
                                                                        m735 = 0.0f;
                                                                        m736 = 0.0f;
                                                                        m731 = 0.0f;
                                                                        m738 = 0.0f;
                                                                        m734 = 0.0f;
                                                                        goto tail22;
                                                                    } else {
                                                                        f32 v394 = At<f32>(loc1C0, 0xBE0);
                                                                        f32 v395 = At<f32>(loc1C0, 0xBE4);
                                                                        f32 v396 = At<f32>(loc1C0, 0xBE8);
                                                                        f32 v397 = At<f32>(loc1C0, 0xBEC);
                                                                        f32 v398 = At<f32>(loc1C0, 0xBF0);
                                                                        f32 v399 = At<f32>(loc1C0, 0xBF4);
                                                                        f32 v400 = At<f32>(loc1C0, 0xBF8);
                                                                        f32 v401 = At<f32>(loc1C0, 0xBFC);
                                                                        f32 v402 = At<f32>(loc1C0, 0xC00);
                                                                        f32 v403 = At<f32>(loc1C0, 0xC04);
                                                                        f32 v404 = At<f32>(loc1C0, 0xC08);
                                                                        f32 v405 = At<f32>(loc1C0, 0xC0C);
                                                                        u32 v406 = At<u32>(loc1C0, 0x1860);
                                                                        f32 m715;
                                                                        f32 m716;
                                                                        f32 m717;
                                                                        f32 m714;
                                                                        f32 m718;
                                                                        f32 m708;
                                                                        f32 m710;
                                                                        f32 m709;
                                                                        f32 m712;
                                                                        f32 m713;
                                                                        if (v406 != 0) {
                                                                            u64 v407 = At<u64>(loc1C0, 0x18A0);
                                                                            At<f32>(loc1C, 0x30) = v396;
                                                                            At<f32>(loc1C, 0x34) = v405;
                                                                            At<f32>(loc1C, 0x4) = v397;
                                                                            At<f32>(loc1C, 0x8) = v401;
                                                                            At<f32>(loc1C, 0x48) = v398;
                                                                            At<f32>(loc1C, 0x4C) = v402;
                                                                            At<f32>(loc1C, 0x0) = v399;
                                                                            At<f32>(loc1C, 0x38) = v404;
                                                                            At<f32>(loc1C, 0x3C) = v403;
                                                                            f32 m697;
                                                                            f32 m698;
                                                                            f32 m699;
                                                                            f32 m696;
                                                                            f32 m700;
                                                                            f32 m691;
                                                                            f32 m692;
                                                                            f32 m694;
                                                                            f32 m695;
                                                                            f32 l73 = v394;
                                                                            u64 l74 = v407;
                                                                            for (;;) {
                                                                                u64 v408 = At<u64>(loc1C, 0x24);
                                                                                Fn_7100096780(v408, l74, (u64)(u64)(loc1C0 + 0x0));
                                                                                u64 v409 = At<u64>(loc1C0, 0x18A0);
                                                                                u64 v410 = (u64)(s32)At<u32>(loc1C0, 0x1860);
                                                                                u64 t316 = (u64)(v409 + (v410 << 3));
                                                                                f32 v411 = At<f32>(loc1C, 0x3C);
                                                                                f32 v412 = At<f32>(loc1C, 0x34);
                                                                                f32 v413 = At<f32>(loc1C, 0x38);
                                                                                f32 v414 = At<f32>(loc1C, 0x8);
                                                                                f32 v415 = At<f32>(loc1C, 0x0);
                                                                                f32 v416 = At<f32>(loc1C, 0x4);
                                                                                f32 v417 = At<f32>(loc1C, 0x48);
                                                                                f32 v418 = At<f32>(loc1C, 0x4C);
                                                                                f32 v419 = At<f32>(loc1C, 0x30);
                                                                                if ((u64)((u64)l74 + 0x8) == t316) {
                                                                                    m697 = v416;
                                                                                    m698 = v417;
                                                                                    m699 = v415;
                                                                                    m696 = v411;
                                                                                    m700 = v413;
                                                                                    m691 = v412;
                                                                                    m692 = v419;
                                                                                    m694 = v414;
                                                                                    m695 = v418;
                                                                                    break;
                                                                                } else {
                                                                                    l74 = (u64)((u64)l74 + 0x8);
                                                                                    continue;
                                                                                }
                                                                            }
                                                                            m715 = m697;
                                                                            m716 = m698;
                                                                            m717 = m699;
                                                                            m714 = m696;
                                                                            m718 = m700;
                                                                            m708 = m691;
                                                                            m710 = m692;
                                                                            m709 = l73;
                                                                            m712 = m694;
                                                                            m713 = m695;
                                                                        } else {
                                                                            m715 = v397;
                                                                            m716 = v398;
                                                                            m717 = v399;
                                                                            m714 = v403;
                                                                            m718 = v404;
                                                                            m708 = v405;
                                                                            m710 = v396;
                                                                            m709 = v394;
                                                                            m712 = v401;
                                                                            m713 = v402;
                                                                        }
                                                                        m1218 = m715;
                                                                        m1219 = m716;
                                                                        m1220 = m717;
                                                                        m1217 = m714;
                                                                        m1221 = m718;
                                                                        m1211 = m708;
                                                                        m1213 = m710;
                                                                        m1210 = v395;
                                                                        m1212 = m709;
                                                                        m1208 = v400;
                                                                        m1215 = m712;
                                                                        m1216 = m713;
                                                                        m1224 = 0x1;
                                                                        goto tail17;
                                                                    }
                                                                } else {
                                                                    u64 t317 = (u64)(l72 - 0x90ull);
                                                                    if (l72 != 0x90ull) {
                                                                        u64 nl70 = r57;
                                                                        u64 nl71 = (u64)((u64)l71 + 0x90);
                                                                        u64 nl72 = t317;
                                                                        l70 = nl70;
                                                                        l71 = nl71;
                                                                        l72 = nl72;
                                                                        continue;
                                                                    } else {
                                                                        m727 = 0.0f;
                                                                        m725 = 0.0f;
                                                                        m728 = 0.0f;
                                                                        m730 = 0.0f;
                                                                        m737 = 0.0f;
                                                                        m735 = 0.0f;
                                                                        m736 = 0.0f;
                                                                        m731 = 0.0f;
                                                                        m738 = 0.0f;
                                                                        m734 = 0.0f;
                                                                        goto tail22;
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                } else {
                                                    u64 t318 = (u64)(l68 - 0x90ull);
                                                    if (l68 != 0x90ull) {
                                                        u64 nl66 = r55;
                                                        u64 nl67 = (u64)((u64)l67 + 0x90);
                                                        u64 nl68 = t318;
                                                        l66 = nl66;
                                                        l67 = nl67;
                                                        l68 = nl68;
                                                        continue;
                                                    } else {
                                                        m727 = 0.0f;
                                                        m725 = 0.0f;
                                                        m728 = 0.0f;
                                                        m730 = 0.0f;
                                                        m737 = 0.0f;
                                                        m735 = 0.0f;
                                                        m736 = 0.0f;
                                                        m731 = 0.0f;
                                                        m738 = 0.0f;
                                                        m734 = 0.0f;
                                                        goto tail22;
                                                    }
                                                }
                                            }
                                        }
                                        tail22:;
                                        {
                                            m754 = m727;
                                            m752 = m725;
                                            m755 = m728;
                                            m757 = m730;
                                            m764 = m737;
                                            m762 = m735;
                                            m763 = m736;
                                            m758 = m731;
                                            m765 = m738;
                                            m761 = m734;
                                            goto tail18;
                                        }
                                    }
                                }
                                tail18:;
                                {
                                    f32 v420 = At<f32>(loc1C0, 0x183C);
                                    At<u8>(loc1C0, 0x3CEC) = 0x0;
                                    f32 v421 = At<f32>(loc1C0, 0x2454);
                                    At<u32>(loc1C0, 0x3CE8) = 0x0;
                                    At<void*>(loc1C0, 0x3D28) = (loc1C0 + 0x3CF4);
                                    At<void*>(loc1C0, 0x4650) = (loc1C0 + 0x3D3C);
                                    At<u32>(loc1C0, 0x4658) = 0x0;
                                    f32 t319 = v420 - v421;
                                    At<u32>(loc1C0, 0x3CF0) = 0x0;
                                    u32 t320 = __builtin_bit_cast(u32, t319);
                                    At<u64>(loc1C0, 0x3D18) = 0x0;
                                    At<u64>(loc1C0, 0x3D20) = 0x0;
                                    At<u8>(loc1C0, 0x3D34) = 0x0;
                                    At<u32>(loc1C0, 0x3D30) = 0x0;
                                    At<u32>(loc1C0, 0x3D38) = 0x0;
                                    At<u64>(loc1C0, 0x4640) = 0x0;
                                    At<u64>(loc1C0, 0x4648) = 0x0;
                                    At<u8>(loc1C0, 0x465C) = 0x0;
                                    At<u32>(loc1C0, 0x4660) = 0x0;
                                    At<u64>(loc1C0, 0x48A8) = 0x0;
                                    At<u64>(loc1C0, 0x48B0) = 0x0;
                                    At<void*>(loc1C0, 0x48B8) = (loc1C0 + 0x4664);
                                    At<u32>(loc1C0, 0x48C0) = 0xFFFFFFFF;
                                    f32 m938;
                                    f32 m963;
                                    f32 m960;
                                    f32 m936;
                                    f32 m961;
                                    f32 m939;
                                    f32 m964;
                                    f32 m941;
                                    f32 m966;
                                    f32 m948;
                                    f32 m973;
                                    f32 m959;
                                    f32 m946;
                                    f32 m971;
                                    f32 m947;
                                    f32 m972;
                                    f32 m942;
                                    f32 m967;
                                    f32 m949;
                                    f32 m974;
                                    f32 m945;
                                    f32 m970;
                                    u32 m981;
                                    u64 m980;
                                    u64 m954;
                                    u64 m979;
                                    if ((u32)(0x7F800000u & (u32)~t320) == 0) {
                                        u64 v422 = At<u64>(loc1C, 0x164);
                                        m938 = m754;
                                        m936 = m752;
                                        m939 = m755;
                                        m941 = m757;
                                        m948 = m764;
                                        m946 = m762;
                                        m947 = m763;
                                        m942 = m758;
                                        m949 = m765;
                                        m945 = m761;
                                        m954 = v422;
                                        goto tail28;
                                    }
                                    {
                                        f32 v423 = At<f32>(loc1C0, 0x184C);
                                        f32 v424 = At<f32>(loc1C0, 0x2464);
                                        f32 t321 = v423 - v424;
                                        u64 v425 = At<u64>(loc1C, 0x164);
                                        u32 t322 = __builtin_bit_cast(u32, t321);
                                        if ((u32)(0x7F800000u & (u32)~t322) == 0) {
                                            m938 = m754;
                                            m936 = m752;
                                            m939 = m755;
                                            m941 = m757;
                                            m948 = m764;
                                            m946 = m762;
                                            m947 = m763;
                                            m942 = m758;
                                            m949 = m765;
                                            m945 = m761;
                                            m954 = v425;
                                            goto tail28;
                                        }
                                        f32 v426 = At<f32>(loc1C0, 0x185C);
                                        f32 v427 = At<f32>(loc1C0, 0x2474);
                                        f32 t323 = v426 - v427;
                                        u32 t324 = __builtin_bit_cast(u32, t323);
                                        if ((u32)(0x7F800000u & (u32)~t324) == 0) {
                                            m938 = m754;
                                            m936 = m752;
                                            m939 = m755;
                                            m941 = m757;
                                            m948 = m764;
                                            m946 = m762;
                                            m947 = m763;
                                            m942 = m758;
                                            m949 = m765;
                                            m945 = v427;
                                            m954 = v425;
                                            goto tail28;
                                        }
                                        f32 t325 = t321 * t321;
                                        f32 t326 = __builtin_elementwise_fma(t319, t319, t325);
                                        f32 v428 = At<f32>(G_71013BE960, 0);
                                        f32 t327 = __builtin_elementwise_fma(t323, t323, t326);
                                        if (!(t327 >= v428)) {
                                            m938 = m754;
                                            m936 = m752;
                                            m939 = m755;
                                            m941 = m757;
                                            m948 = m764;
                                            m946 = v428;
                                            m947 = m763;
                                            m942 = m758;
                                            m949 = m765;
                                            m945 = t327;
                                            m954 = v425;
                                            goto tail28;
                                        }
                                        v4f t328 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t321, vdupq_n_f32(0), 0), 0), vsetq_lane_f32(t319, vdupq_n_f32(0), 0), 1);
                                        u64 v429 = At<u64>(a2, 0xF30);
                                        u64 v430 = At<u64>(a2, 0xF60);
                                        v4f t329 = vsetq_lane_f32(vgetq_lane_f32(vsetq_lane_f32(t323, vdupq_n_f32(0), 0), 0), vreinterpretq_f32_u64(vcombine_u64(vcreate_u64(0x0ull), vcreate_u64(0x0ull))), 0);
                                        u64 v431 = At<u64>(loc1C, 0x64);
                                        At<u32>(loc1C0, 0x1550) = 0x0;
                                        At<void*>(loc1C0, 0x17B0) = (loc1C0 + 0x155C);
                                        At<u32>(loc1C0, 0x17B8) = 0xFFFFFFFF;
                                        v4f t330 = vcombine_f32(vmul_f32(vget_low_f32(t328), vget_low_f32(t328)), vdup_n_f32(0));
                                        At<u32>(loc1C0, 0xBE0) = 0x0;
                                        At<u8>(loc1C0, 0xBE4) = 0x0;
                                        At<u32>(loc1C0, 0xBE8) = 0x0;
                                        At<u64>(loc1C0, 0xC10) = 0x0;
                                        At<u64>(loc1C0, 0xC18) = 0x0;
                                        v4f t331 = vcombine_f32(vmul_f32(vget_low_f32(t329), vget_low_f32(t329)), vdup_n_f32(0));
                                        v4f t332 = vreinterpretq_f32_u64(vsetq_lane_u64(vgetq_lane_u64(vreinterpretq_u64_f32(t329), 0), vreinterpretq_u64_f32(t328), 1));
                                        f32 v432 = At<f32>(G_71013BEC88, 0);
                                        At<u8>(loc1C0, 0x1554) = 0x0;
                                        At<u32>(loc1C0, 0xC28) = 0x0;
                                        At<u8>(loc1C0, 0xC2C) = 0x0;
                                        At<u32>(loc1C0, 0xC30) = 0x0;
                                        At<u64>(loc1C0, 0x1538) = 0x0;
                                        At<u64>(loc1C0, 0x1540) = 0x0;
                                        At<u32>(loc1C0, 0x1558) = 0x0;
                                        At<u64>(loc1C0, 0x17A0) = 0x0;
                                        v4f t333 = vcombine_f32(vget_low_f32(vaddq_f32(t331, t330)), vdup_n_f32(0));
                                        At<u64>(loc1C0, 0x17A8) = 0x0;
                                        v4f t334 = vcombine_f32(vpadd_f32(vget_low_f32(t333), vget_low_f32(t333)), vdup_n_f32(0));
                                        At<void*>(loc1C0, 0xC20) = (loc1C0 + 0xBEC);
                                        At<void*>(loc1C0, 0x1548) = (loc1C0 + 0xC34);
                                        v4f t335 = vcombine_f32(vrsqrte_f32(vget_low_f32(t334)), vdup_n_f32(0));
                                        v4f t336 = vcombine_f32(vmul_f32(vget_low_f32(t335), vget_low_f32(t335)), vdup_n_f32(0));
                                        v4f t337 = vcombine_f32(vrsqrts_f32(vget_low_f32(t334), vget_low_f32(t336)), vdup_n_f32(0));
                                        v4f t338 = vcombine_f32(vmul_f32(vget_low_f32(t335), vget_low_f32(t337)), vdup_n_f32(0));
                                        v4f t339 = vcombine_f32(vmul_f32(vget_low_f32(t338), vget_low_f32(t338)), vdup_n_f32(0));
                                        v4f t340 = vcombine_f32(vrsqrts_f32(vget_low_f32(t334), vget_low_f32(t339)), vdup_n_f32(0));
                                        v4f t341 = vcombine_f32(vmul_f32(vget_low_f32(t338), vget_low_f32(t340)), vdup_n_f32(0));
                                        v4f t342 = vcombine_f32(vmul_f32(vget_low_f32(t334), vget_low_f32(t341)), vdup_n_f32(0));
                                        v4f t343 = vmulxq_laneq_f32(t332, t341, 0);
                                        f32 t344 = vgetq_lane_f32(t342, 0) + v432;
                                        At<f64>(loc1C0, 0x4900) = vgetq_lane_f64(vreinterpretq_f64_f32(t343), 0);
                                        At<f32>(loc1C0, 0x4908) = vgetq_lane_f32(t343, 2);
                                        At<f32>(loc1C0, 0x4914) = t344;
                                        u64 r60 = Fn_710008A320(v425, v431, a2, v429, (loc1C0 + 0x2448), v430, (loc1C0 + 0x4900), G_71013CE3C4, (loc1C0 + 0xBE0), (loc1C0 + 0x4914));
                                        if ((u32)r60 == 0) {
                                            u64 v433 = At<u64>(loc1C0, 0x17A8);
                                            f32 m786;
                                            if (v433 != 0) {
                                                u64 v434 = At<u64>(G_710182C348, 0x10);
                                                u64 v435 = At<u64>(G_710182C348, 0);
                                                u64 t345 = (u64)(v433 - v435);
                                                u64 t346 = (u64)(t345 >> 17);
                                                u64 t347 = (u64)(t346 & 0x7FFFFFFFFFF8ull);
                                                u64 t348 = (u64)((u8*)v434) + t347;
                                                u64 v436 = At<u64>((void*)t348, 0x0);
                                                u64 v437 = At<u64>(G_710182C368, 0);
                                                u64 t349 = (u64)((v436 == 0x0ull) ? v437 : v436);
                                                f32 m778;
                                                if (t349 == 0) {
                                                    m778 = 0.0f;
                                                } else {
                                                    u64 v438 = At<u64>((void*)t349, 0x0);
                                                    u64 v439 = At<u64>((void*)v438, 0x30);
                                                    Floats4f r61 = ((Floats4f (*)(u64, u64))v439)(t349, v433);
                                                    m778 = r61.f3;
                                                }
                                                m786 = m778;
                                            } else {
                                                m786 = 0.0f;
                                            }
                                            u64 v440 = At<u64>(loc1C0, 0x1540);
                                            f32 m802;
                                            if (v440 != 0) {
                                                u64 v441 = At<u64>(G_710182C348, 0x10);
                                                u64 v442 = At<u64>(G_710182C348, 0);
                                                u64 t350 = (u64)(v440 - v442);
                                                u64 t351 = (u64)(t350 >> 17);
                                                u64 t352 = (u64)(t351 & 0x7FFFFFFFFFF8ull);
                                                u64 t353 = (u64)((u8*)v441) + t352;
                                                u64 v443 = At<u64>((void*)t353, 0x0);
                                                u64 v444 = At<u64>(G_710182C368, 0);
                                                u64 t354 = (u64)((v443 == 0x0ull) ? v444 : v443);
                                                f32 m794;
                                                if (t354 == 0) {
                                                    m794 = m786;
                                                } else {
                                                    u64 v445 = At<u64>((void*)t354, 0x0);
                                                    u64 v446 = At<u64>((void*)v445, 0x30);
                                                    Floats4f r62 = ((Floats4f (*)(u64, u64))v446)(t354, v440);
                                                    m794 = r62.f3;
                                                }
                                                m802 = m794;
                                            } else {
                                                m802 = m786;
                                            }
                                            u64 v447 = At<u64>(loc1C0, 0xC18);
                                            f32 m818;
                                            if (v447 != 0) {
                                                u64 v448 = At<u64>(G_710182C348, 0x10);
                                                u64 v449 = At<u64>(G_710182C348, 0);
                                                u64 t355 = (u64)(v447 - v449);
                                                u64 t356 = (u64)(t355 >> 17);
                                                u64 t357 = (u64)(t356 & 0x7FFFFFFFFFF8ull);
                                                u64 t358 = (u64)((u8*)v448) + t357;
                                                u64 v450 = At<u64>((void*)t358, 0x0);
                                                u64 v451 = At<u64>(G_710182C368, 0);
                                                u64 t359 = (u64)((v450 == 0x0ull) ? v451 : v450);
                                                f32 m810;
                                                if (t359 == 0) {
                                                    m810 = m802;
                                                } else {
                                                    u64 v452 = At<u64>((void*)t359, 0x0);
                                                    u64 v453 = At<u64>((void*)v452, 0x30);
                                                    Floats4f r63 = ((Floats4f (*)(u64, u64))v453)(t359, v447);
                                                    m810 = r63.f3;
                                                }
                                                m818 = m810;
                                            } else {
                                                m818 = m802;
                                            }
                                            m938 = 0.0f;
                                            m936 = 0.0f;
                                            m939 = 0.0f;
                                            m941 = 0.0f;
                                            m948 = 0.0f;
                                            m946 = 0.0f;
                                            m947 = 0.0f;
                                            m942 = 0.0f;
                                            m949 = 0.0f;
                                            m945 = m818;
                                            m954 = v425;
                                            goto tail28;
                                        }
                                        u32 v454 = At<u32>(loc1C0, 0xBE0);
                                        u64 m835;
                                        if (v454 != 0) {
                                            u64 v455 = At<u64>(loc1C0, 0xC20);
                                            u64 m827;
                                            u64 l75 = v455;
                                            for (;;) {
                                                u64 r64 = Fn_7100096780((u64)(u64)(loc1C0 + 0xBE0), l75, (u64)(u64)(loc1C0 + 0x3CE8));
                                                u64 v456 = At<u64>(loc1C0, 0xC20);
                                                u64 v457 = (u64)(s32)At<u32>(loc1C0, 0xBE0);
                                                u64 t360 = (u64)(v456 + (v457 << 3));
                                                if ((u64)((u64)l75 + 0x8) == t360) {
                                                    m827 = r64;
                                                    break;
                                                } else {
                                                    l75 = (u64)((u64)l75 + 0x8);
                                                    continue;
                                                }
                                            }
                                            m835 = m827;
                                        } else {
                                            m835 = r60;
                                        }
                                        u64 v458 = At<u64>(loc1C0, 0x17A8);
                                        u64 m852;
                                        if (v458 != 0) {
                                            u64 v459 = At<u64>(G_710182C348, 0x10);
                                            u64 v460 = At<u64>(G_710182C348, 0);
                                            u64 t361 = (u64)(v458 - v460);
                                            u64 t362 = (u64)(t361 >> 17);
                                            u64 t363 = (u64)(t362 & 0x7FFFFFFFFFF8ull);
                                            u64 t364 = (u64)((u8*)v459) + t363;
                                            u64 v461 = At<u64>((void*)t364, 0x0);
                                            u64 v462 = At<u64>(G_710182C368, 0);
                                            u64 t365 = (u64)((v461 == 0x0ull) ? v462 : v461);
                                            u64 m844;
                                            if (t365 == 0) {
                                                m844 = t365;
                                            } else {
                                                u64 v463 = At<u64>((void*)t365, 0x0);
                                                u64 v464 = At<u64>((void*)v463, 0x30);
                                                u64 r65 = ((u64 (*)(u64, u64))v464)(t365, v458);
                                                m844 = r65;
                                            }
                                            m852 = m844;
                                        } else {
                                            m852 = m835;
                                        }
                                        u64 v465 = At<u64>(loc1C0, 0x1540);
                                        u64 m868;
                                        if (v465 != 0) {
                                            u64 v466 = At<u64>(G_710182C348, 0x10);
                                            u64 v467 = At<u64>(G_710182C348, 0);
                                            u64 t366 = (u64)(v465 - v467);
                                            u64 t367 = (u64)(t366 >> 17);
                                            u64 t368 = (u64)(t367 & 0x7FFFFFFFFFF8ull);
                                            u64 t369 = (u64)((u8*)v466) + t368;
                                            u64 v468 = At<u64>((void*)t369, 0x0);
                                            u64 v469 = At<u64>(G_710182C368, 0);
                                            u64 t370 = (u64)((v468 == 0x0ull) ? v469 : v468);
                                            u64 m860;
                                            if (t370 == 0) {
                                                m860 = t370;
                                            } else {
                                                u64 v470 = At<u64>((void*)t370, 0x0);
                                                u64 v471 = At<u64>((void*)v470, 0x30);
                                                u64 r66 = ((u64 (*)(u64, u64))v471)(t370, v465);
                                                m860 = r66;
                                            }
                                            m868 = m860;
                                        } else {
                                            m868 = m852;
                                        }
                                        u64 v472 = At<u64>(loc1C0, 0xC18);
                                        u64 m884;
                                        if (v472 != 0) {
                                            u64 v473 = At<u64>(G_710182C348, 0x10);
                                            u64 v474 = At<u64>(G_710182C348, 0);
                                            u64 t371 = (u64)(v472 - v474);
                                            u64 t372 = (u64)(t371 >> 17);
                                            u64 t373 = (u64)(t372 & 0x7FFFFFFFFFF8ull);
                                            u64 t374 = (u64)((u8*)v473) + t373;
                                            u64 v475 = At<u64>((void*)t374, 0x0);
                                            u64 v476 = At<u64>(G_710182C368, 0);
                                            u64 t375 = (u64)((v475 == 0x0ull) ? v476 : v475);
                                            u64 m876;
                                            if (t375 == 0) {
                                                m876 = t375;
                                            } else {
                                                u64 v477 = At<u64>((void*)t375, 0x0);
                                                u64 v478 = At<u64>((void*)v477, 0x30);
                                                u64 r67 = ((u64 (*)(u64, u64))v478)(t375, v472);
                                                m876 = r67;
                                            }
                                            m884 = m876;
                                        } else {
                                            m884 = m868;
                                        }
                                        u32 v479 = At<u32>(loc1C0, 0x3CE8);
                                        u64 m900;
                                        if (v479 != 0) {
                                            u64 v480 = At<u64>(loc1C0, 0x3D28);
                                            u64 m892;
                                            u64 l76 = m884;
                                            u64 l77 = v480;
                                            for (;;) {
                                                u64 r68 = Fn_7100096780((u64)(u64)(loc1C0 + 0x3CE8), l77, (u64)(u64)(loc1C0 + 0x0));
                                                u64 v481 = At<u64>(loc1C0, 0x3D28);
                                                u64 v482 = (u64)(s32)At<u32>(loc1C0, 0x3CE8);
                                                u64 t376 = (u64)(v481 + (v482 << 3));
                                                if ((u64)((u64)l77 + 0x8) == t376) {
                                                    m892 = r68;
                                                    break;
                                                } else {
                                                    u64 nl76 = r68;
                                                    u64 nl77 = (u64)((u64)l77 + 0x8);
                                                    l76 = nl76;
                                                    l77 = nl77;
                                                    continue;
                                                }
                                            }
                                            m900 = m892;
                                        } else {
                                            m900 = m884;
                                        }
                                        u64 v483 = (u64)(s32)At<u32>(loc1C0, 0x24C0);
                                        u64 m926;
                                        f32 m929;
                                        u64 m930;
                                        if ((u32)v483 == 0) {
                                            m926 = 0x0;
                                            goto tail31;
                                        }
                                        {
                                            u64 v484 = At<u64>(loc1C0, 0x2DE0);
                                            u64 t377 = (u64)(v483 + (v483 << 3));
                                            u64 t378 = (u64)(t377 << 4);
                                            u32 v485 = At<u32>(a2, 0x0);
                                            f32 m911;
                                            u64 l78 = m900;
                                            u64 l79 = v484;
                                            u64 l80 = t378;
                                            for (;;) {
                                                u32 v486 = At<u32>((void*)l79, 0x30);
                                                u64 v487 = At<u64>(loc1C, 0x174);
                                                u64 t379 = (u64)(l79);
                                                if (!((v486 != v485)))  // warm 100
                                                    t379 = (u64)((u64)((u64)l79 + 0x48));  // warm 100
                                                u64 t380 = (u64)(t379 + 0x8ull);
                                                u64 t381 = (u64)(t379 + 0x1Cull);
                                                u64 r69 = Fn_71000972B4(v487, t381, t380);
                                                if ((((u32)r69 >> 0) & 1) == 0) {
                                                    goto tail32;
                                                } else {
                                                    f32 v488 = At<f32>((void*)t379, 0x8);
                                                    f32 v489 = At<f32>((void*)t379, 0xC);
                                                    f32 t382 = v489 * 0.0f;
                                                    f32 v490 = At<f32>((void*)t379, 0x10);
                                                    f32 t383 = __builtin_elementwise_fma(t275, v488, t382);
                                                    f32 t384 = __builtin_elementwise_fma(t277, v490, t383);
                                                    if (t384 < v30) {
                                                        u64 v491 = (u64)(s32)At<u32>(loc1C0, 0x3D30);
                                                        if ((u32)v491 == 0) {
                                                            m926 = 0x0;
                                                            goto tail31;
                                                        } else {
                                                            u64 v492 = At<u64>(loc1C0, 0x4650);
                                                            u64 t385 = (u64)(v491 + (v491 << 3));
                                                            u64 t386 = (u64)(t385 << 4);
                                                            f32 m906;
                                                            f32 l81 = t384;
                                                            u64 l82 = v492;
                                                            u64 l83 = t386;
                                                            for (;;) {
                                                                u32 v493 = At<u32>((void*)l82, 0x30);
                                                                u64 t387 = (u64)((v493 != v485) ? l82 : (u64)((u64)l82 + 0x48));
                                                                f32 v494 = At<f32>((void*)t387, 0xC);
                                                                if (v494 < 0.0f) {
                                                                    u32 v495 = At<u32>((void*)t387, 0x0);
                                                                    if (v495 == 0x2u) {
                                                                        goto tail34;
                                                                    } else {
                                                                        new ((loc1C0 + 0xBE0)) Result(Fn_Init995C8(a2, (loc1C0 + 0x48CC), t379, t387, (loc1C0 + 0x48D8)));
                                                                        u32 v496 = (u32)At<u8>(loc1C0, 0xC10);
                                                                        if (v496 == 0) {
                                                                            m926 = 0x0;
                                                                            goto tail31;
                                                                        } else {
                                                                            f32 v497 = At<f32>(loc1C0, 0xBE0);
                                                                            m906 = v497;
                                                                            break;
                                                                        }
                                                                    }
                                                                } else {
                                                                    goto tail34;
                                                                }
                                                                tail34:;
                                                                {
                                                                    u64 t388 = (u64)(l83 - 0x90ull);
                                                                    if (l83 != 0x90ull) {
                                                                        f32 nl81 = v494;
                                                                        u64 nl82 = (u64)((u64)l82 + 0x90);
                                                                        u64 nl83 = t388;
                                                                        l81 = nl81;
                                                                        l82 = nl82;
                                                                        l83 = nl83;
                                                                        continue;
                                                                    } else {
                                                                        m926 = t387;
                                                                        goto tail31;
                                                                    }
                                                                }
                                                            }
                                                            m911 = m906;
                                                            break;
                                                        }
                                                    } else {
                                                        goto tail32;
                                                    }
                                                }
                                                tail32:;
                                                {
                                                    u64 t389 = (u64)(l80 - 0x90ull);
                                                    if (l80 != 0x90ull) {
                                                        u64 nl78 = r69;
                                                        u64 nl79 = (u64)((u64)l79 + 0x90);
                                                        u64 nl80 = t389;
                                                        l78 = nl78;
                                                        l79 = nl79;
                                                        l80 = nl80;
                                                        continue;
                                                    } else {
                                                        m926 = 0x0;
                                                        goto tail31;
                                                    }
                                                }
                                            }
                                            m929 = m911;
                                            m930 = 0x2;
                                            goto tail37;
                                        }
                                        tail31:;
                                        {
                                            new ((loc1C0 + 0xBE0)) Result(Fn_Init991E8(a2, (u64)(u64)(loc1C0 + 0x3CE8), (loc1C0 + 0x48D8), m926));
                                            f32 v498 = At<f32>(loc1C0, 0xBE0);
                                            m929 = v498;
                                            m930 = 0x0;
                                        }
                                        tail37:;
                                        f32 v499 = At<f32>(loc1C0, 0xBE4);
                                        f32 v500 = At<f32>(loc1C0, 0xBE8);
                                        f32 v501 = At<f32>(loc1C0, 0xBEC);
                                        f32 v502 = At<f32>(loc1C0, 0xBF0);
                                        f32 v503 = At<f32>(loc1C0, 0xBF4);
                                        f32 v504 = At<f32>(loc1C0, 0xBF8);
                                        f32 v505 = At<f32>(loc1C0, 0xBFC);
                                        f32 v506 = At<f32>(loc1C0, 0xC00);
                                        f32 v507 = At<f32>(loc1C0, 0xC04);
                                        f32 v508 = At<f32>(loc1C0, 0xC08);
                                        f32 v509 = At<f32>(loc1C0, 0xC0C);
                                        m963 = m929;
                                        m960 = v499;
                                        m961 = v509;
                                        m964 = v500;
                                        m966 = v505;
                                        m973 = v503;
                                        m959 = v504;
                                        m971 = v501;
                                        m972 = v502;
                                        m967 = v506;
                                        m974 = v508;
                                        m970 = v507;
                                        m981 = 0x1;
                                        m980 = m930;
                                        m979 = v425;
                                        goto tail38;
                                    }
                                    tail28:;
                                    {
                                        m963 = m938;
                                        m960 = m581;
                                        m961 = m936;
                                        m964 = m939;
                                        m966 = m941;
                                        m973 = m948;
                                        m959 = t277;
                                        m971 = m946;
                                        m972 = m947;
                                        m967 = m942;
                                        m974 = m949;
                                        m970 = m945;
                                        m981 = 0x0;
                                        m980 = 0x0;
                                        m979 = m954;
                                    }
                                    tail38:;
                                    u64 v510 = At<u64>(loc1C0, 0x48B0);
                                    f32 m1019;
                                    f32 m1016;
                                    f32 m1031;
                                    f32 m1017;
                                    f32 m1020;
                                    f32 m1022;
                                    f32 m1029;
                                    f32 m1014;
                                    f32 m1027;
                                    f32 m1028;
                                    f32 m1023;
                                    f32 m1030;
                                    f32 m1026;
                                    if (v510 != 0) {
                                        u64 v511 = At<u64>(G_710182C348, 0x10);
                                        u64 v512 = At<u64>(G_710182C348, 0);
                                        u64 t390 = (u64)(v510 - v512);
                                        u64 t391 = (u64)(t390 >> 17);
                                        u64 t392 = (u64)(t391 & 0x7FFFFFFFFFF8ull);
                                        u64 t393 = (u64)((u8*)v511) + t392;
                                        u64 v513 = At<u64>((void*)t393, 0x0);
                                        u64 v514 = At<u64>(G_710182C368, 0);
                                        u64 t394 = (u64)((v513 == 0x0ull) ? v514 : v513);
                                        f32 m993;
                                        f32 m990;
                                        f32 m1005;
                                        f32 m991;
                                        f32 m994;
                                        f32 m996;
                                        f32 m1003;
                                        f32 m988;
                                        f32 m1001;
                                        f32 m1002;
                                        f32 m997;
                                        f32 m1004;
                                        f32 m1000;
                                        if (t394 == 0) {
                                            m993 = m963;
                                            m990 = m960;
                                            m1005 = m61;
                                            m991 = m961;
                                            m994 = m964;
                                            m996 = m966;
                                            m1003 = m973;
                                            m988 = m959;
                                            m1001 = m971;
                                            m1002 = m972;
                                            m997 = m967;
                                            m1004 = m974;
                                            m1000 = m970;
                                        } else {
                                            u64 v515 = At<u64>((void*)t394, 0x0);
                                            At<f32>(loc1C, 0x4) = m963;
                                            At<f32>(loc1C, 0x8) = m960;
                                            At<f32>(loc1C, 0x30) = m61;
                                            At<f32>(loc1C, 0x34) = m961;
                                            At<f32>(loc1C, 0x24) = m959;
                                            u64 v516 = At<u64>((void*)v515, 0x30);
                                            At<f32>(loc1C, 0x48) = m972;
                                            At<f32>(loc1C, 0x4C) = m967;
                                            At<f32>(loc1C, 0x38) = m974;
                                            At<f32>(loc1C, 0x3C) = m970;
                                            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v516)(t394, v510, JUNK_S(0), JUNK_S(1), JUNK_S(2), m970, m971, m972, m973, m974);
                                            f32 v517 = At<f32>(loc1C, 0x34);
                                            f32 v518 = At<f32>(loc1C, 0x38);
                                            f32 v519 = At<f32>(loc1C, 0x3C);
                                            f32 v520 = At<f32>(loc1C, 0x48);
                                            f32 v521 = At<f32>(loc1C, 0x4C);
                                            f32 v522 = At<f32>(loc1C, 0x4);
                                            f32 v523 = At<f32>(loc1C, 0x8);
                                            f32 v524 = At<f32>(loc1C, 0x24);
                                            f32 v525 = At<f32>(loc1C, 0x30);
                                            m993 = v522;
                                            m990 = v523;
                                            m1005 = v525;
                                            m991 = v517;
                                            m994 = m964;
                                            m996 = m966;
                                            m1003 = m973;
                                            m988 = v524;
                                            m1001 = m971;
                                            m1002 = v520;
                                            m997 = v521;
                                            m1004 = v518;
                                            m1000 = v519;
                                        }
                                        m1019 = m993;
                                        m1016 = m990;
                                        m1031 = m1005;
                                        m1017 = m991;
                                        m1020 = m994;
                                        m1022 = m996;
                                        m1029 = m1003;
                                        m1014 = m988;
                                        m1027 = m1001;
                                        m1028 = m1002;
                                        m1023 = m997;
                                        m1030 = m1004;
                                        m1026 = m1000;
                                    } else {
                                        m1019 = m963;
                                        m1016 = m960;
                                        m1031 = m61;
                                        m1017 = m961;
                                        m1020 = m964;
                                        m1022 = m966;
                                        m1029 = m973;
                                        m1014 = m959;
                                        m1027 = m971;
                                        m1028 = m972;
                                        m1023 = m967;
                                        m1030 = m974;
                                        m1026 = m970;
                                    }
                                    u64 v526 = At<u64>(loc1C0, 0x4648);
                                    f32 m1071;
                                    f32 m1068;
                                    f32 m1083;
                                    f32 m1069;
                                    f32 m1072;
                                    f32 m1074;
                                    f32 m1081;
                                    f32 m1066;
                                    f32 m1079;
                                    f32 m1080;
                                    f32 m1075;
                                    f32 m1082;
                                    f32 m1078;
                                    if (v526 != 0) {
                                        u64 v527 = At<u64>(G_710182C348, 0x10);
                                        u64 v528 = At<u64>(G_710182C348, 0);
                                        u64 t395 = (u64)(v526 - v528);
                                        u64 t396 = (u64)(t395 >> 17);
                                        u64 t397 = (u64)(t396 & 0x7FFFFFFFFFF8ull);
                                        u64 t398 = (u64)((u8*)v527) + t397;
                                        u64 v529 = At<u64>((void*)t398, 0x0);
                                        u64 v530 = At<u64>(G_710182C368, 0);
                                        u64 t399 = (u64)((v529 == 0x0ull) ? v530 : v529);
                                        f32 m1045;
                                        f32 m1042;
                                        f32 m1057;
                                        f32 m1043;
                                        f32 m1046;
                                        f32 m1048;
                                        f32 m1055;
                                        f32 m1040;
                                        f32 m1053;
                                        f32 m1054;
                                        f32 m1049;
                                        f32 m1056;
                                        f32 m1052;
                                        if (t399 == 0) {
                                            m1045 = m1019;
                                            m1042 = m1016;
                                            m1057 = m1031;
                                            m1043 = m1017;
                                            m1046 = m1020;
                                            m1048 = m1022;
                                            m1055 = m1029;
                                            m1040 = m1014;
                                            m1053 = m1027;
                                            m1054 = m1028;
                                            m1049 = m1023;
                                            m1056 = m1030;
                                            m1052 = m1026;
                                        } else {
                                            u64 v531 = At<u64>((void*)t399, 0x0);
                                            At<f32>(loc1C, 0x4) = m1019;
                                            At<f32>(loc1C, 0x8) = m1016;
                                            At<f32>(loc1C, 0x30) = m1031;
                                            At<f32>(loc1C, 0x34) = m1017;
                                            At<f32>(loc1C, 0x24) = m1014;
                                            u64 v532 = At<u64>((void*)v531, 0x30);
                                            At<f32>(loc1C, 0x48) = m1028;
                                            At<f32>(loc1C, 0x4C) = m1023;
                                            At<f32>(loc1C, 0x38) = m1030;
                                            At<f32>(loc1C, 0x3C) = m1026;
                                            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v532)(t399, v526, JUNK_S(0), JUNK_S(1), JUNK_S(2), m1026, m1027, m1028, m1029, m1030);
                                            f32 v533 = At<f32>(loc1C, 0x34);
                                            f32 v534 = At<f32>(loc1C, 0x38);
                                            f32 v535 = At<f32>(loc1C, 0x3C);
                                            f32 v536 = At<f32>(loc1C, 0x48);
                                            f32 v537 = At<f32>(loc1C, 0x4C);
                                            f32 v538 = At<f32>(loc1C, 0x4);
                                            f32 v539 = At<f32>(loc1C, 0x8);
                                            f32 v540 = At<f32>(loc1C, 0x24);
                                            f32 v541 = At<f32>(loc1C, 0x30);
                                            m1045 = v538;
                                            m1042 = v539;
                                            m1057 = v541;
                                            m1043 = v533;
                                            m1046 = m1020;
                                            m1048 = m1022;
                                            m1055 = m1029;
                                            m1040 = v540;
                                            m1053 = m1027;
                                            m1054 = v536;
                                            m1049 = v537;
                                            m1056 = v534;
                                            m1052 = v535;
                                        }
                                        m1071 = m1045;
                                        m1068 = m1042;
                                        m1083 = m1057;
                                        m1069 = m1043;
                                        m1072 = m1046;
                                        m1074 = m1048;
                                        m1081 = m1055;
                                        m1066 = m1040;
                                        m1079 = m1053;
                                        m1080 = m1054;
                                        m1075 = m1049;
                                        m1082 = m1056;
                                        m1078 = m1052;
                                    } else {
                                        m1071 = m1019;
                                        m1068 = m1016;
                                        m1083 = m1031;
                                        m1069 = m1017;
                                        m1072 = m1020;
                                        m1074 = m1022;
                                        m1081 = m1029;
                                        m1066 = m1014;
                                        m1079 = m1027;
                                        m1080 = m1028;
                                        m1075 = m1023;
                                        m1082 = m1030;
                                        m1078 = m1026;
                                    }
                                    u64 v542 = At<u64>(loc1C0, 0x3D20);
                                    f32 m1131;
                                    f32 m1132;
                                    f32 m1133;
                                    f32 m1130;
                                    f32 m1134;
                                    f32 m1121;
                                    f32 m1124;
                                    f32 m1120;
                                    f32 m1123;
                                    f32 m1118;
                                    f32 m1126;
                                    f32 m1127;
                                    f32 m1135;
                                    if (v542 != 0) {
                                        u64 v543 = At<u64>(G_710182C348, 0x10);
                                        u64 v544 = At<u64>(G_710182C348, 0);
                                        u64 t400 = (u64)(v542 - v544);
                                        u64 t401 = (u64)(t400 >> 17);
                                        u64 t402 = (u64)(t401 & 0x7FFFFFFFFFF8ull);
                                        u64 t403 = (u64)((u8*)v543) + t402;
                                        u64 v545 = At<u64>((void*)t403, 0x0);
                                        u64 v546 = At<u64>(G_710182C368, 0);
                                        u64 t404 = (u64)((v545 == 0x0ull) ? v546 : v545);
                                        f32 m1105;
                                        f32 m1106;
                                        f32 m1107;
                                        f32 m1104;
                                        f32 m1108;
                                        f32 m1095;
                                        f32 m1098;
                                        f32 m1094;
                                        f32 m1097;
                                        f32 m1092;
                                        f32 m1100;
                                        f32 m1101;
                                        f32 m1109;
                                        if (t404 == 0) {
                                            m1105 = m1079;
                                            m1106 = m1080;
                                            m1107 = m1081;
                                            m1104 = m1078;
                                            m1108 = m1082;
                                            m1095 = m1069;
                                            m1098 = m1072;
                                            m1094 = m1068;
                                            m1097 = m1071;
                                            m1092 = m1066;
                                            m1100 = m1074;
                                            m1101 = m1075;
                                            m1109 = m1083;
                                        } else {
                                            u64 v547 = At<u64>((void*)t404, 0x0);
                                            At<f32>(loc1C, 0x4) = m1071;
                                            At<f32>(loc1C, 0x8) = m1068;
                                            At<f32>(loc1C, 0x30) = m1083;
                                            At<f32>(loc1C, 0x34) = m1069;
                                            At<f32>(loc1C, 0x24) = m1066;
                                            u64 v548 = At<u64>((void*)v547, 0x30);
                                            At<f32>(loc1C, 0x48) = m1080;
                                            At<f32>(loc1C, 0x4C) = m1075;
                                            At<f32>(loc1C, 0x38) = m1082;
                                            At<f32>(loc1C, 0x3C) = m1078;
                                            ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v548)(t404, v542, JUNK_S(0), JUNK_S(1), JUNK_S(2), m1078, m1079, m1080, m1081, m1082);
                                            f32 v549 = At<f32>(loc1C, 0x34);
                                            f32 v550 = At<f32>(loc1C, 0x38);
                                            f32 v551 = At<f32>(loc1C, 0x3C);
                                            f32 v552 = At<f32>(loc1C, 0x48);
                                            f32 v553 = At<f32>(loc1C, 0x4C);
                                            f32 v554 = At<f32>(loc1C, 0x4);
                                            f32 v555 = At<f32>(loc1C, 0x8);
                                            f32 v556 = At<f32>(loc1C, 0x24);
                                            f32 v557 = At<f32>(loc1C, 0x30);
                                            m1105 = m1079;
                                            m1106 = v552;
                                            m1107 = m1081;
                                            m1104 = v551;
                                            m1108 = v550;
                                            m1095 = v549;
                                            m1098 = m1072;
                                            m1094 = v555;
                                            m1097 = v554;
                                            m1092 = v556;
                                            m1100 = m1074;
                                            m1101 = v553;
                                            m1109 = v557;
                                        }
                                        m1131 = m1105;
                                        m1132 = m1106;
                                        m1133 = m1107;
                                        m1130 = m1104;
                                        m1134 = m1108;
                                        m1121 = m1095;
                                        m1124 = m1098;
                                        m1120 = m1094;
                                        m1123 = m1097;
                                        m1118 = m1092;
                                        m1126 = m1100;
                                        m1127 = m1101;
                                        m1135 = m1109;
                                    } else {
                                        m1131 = m1079;
                                        m1132 = m1080;
                                        m1133 = m1081;
                                        m1130 = m1078;
                                        m1134 = m1082;
                                        m1121 = m1069;
                                        m1124 = m1072;
                                        m1120 = m1068;
                                        m1123 = m1071;
                                        m1118 = m1066;
                                        m1126 = m1074;
                                        m1127 = m1075;
                                        m1135 = m1083;
                                    }
                                    f32 m1167;
                                    f32 m1168;
                                    f32 m1169;
                                    f32 m1170;
                                    u64 m1171;
                                    u64 m1172;
                                    if (m981 == 0) {
                                        m1167 = m1131;
                                        m1168 = m1132;
                                        m1169 = m1133;
                                        m1170 = m1134;
                                        m1171 = 0xFFFFFFFF;
                                        m1172 = 0x0;
                                    } else {
                                        u64 v558 = At<u64>(loc1C, 0x174);
                                        f32 v559 = At<f32>(loc1C0, 0x48E4);
                                        f32 v560 = At<f32>(loc1C0, 0x48E8);
                                        f32 t405 = m1131 + v559;
                                        f32 v561 = At<f32>(loc1C0, 0x48EC);
                                        f32 t406 = m1132 + v560;
                                        f32 t407 = m1133 + v561;
                                        f32 t408 = t406 * t406;
                                        f32 t409 = __builtin_elementwise_fma(t405, t405, t408);
                                        f32 v562 = At<f32>(a2, 0xDEC);
                                        f32 t410 = __builtin_elementwise_fma(t407, t407, t409);
                                        f32 v563 = At<f32>((void*)v558, 0x18);
                                        f32 t411 = v562 * v563;
                                        f32 t412 = t411 * t411;
                                        f32 m1143;
                                        f32 m1144;
                                        f32 m1145;
                                        if (t410 < t412) {
                                            f32 v564 = At<f32>(a2, 0xE7C);
                                            f32 t413 = -(v564);
                                            f32 v565 = At<f32>(a2, 0xE80);
                                            f32 t414 = -(v565);
                                            f32 v566 = At<f32>(a2, 0xE84);
                                            f32 t415 = -(v566);
                                            m1143 = t413;
                                            m1144 = t414;
                                            m1145 = t415;
                                        } else {
                                            m1143 = m1131;
                                            m1144 = m1132;
                                            m1145 = m1133;
                                        }
                                        f32 t416 = m1130 * v562;
                                        f32 t417 = m1134 * v562;
                                        f32 v567 = At<f32>(G_71013BEF18, 0);
                                        f32 t418 = m1121 * v562;
                                        f32 t419 = t416 * v567;
                                        f32 t420 = t417 * v567;
                                        f32 t421 = t418 * v567;
                                        f32 t422 = t419 + m1143;
                                        f32 t423 = t420 + m1144;
                                        f32 v568 = At<f32>(loc1C0, 0x48E0);
                                        f32 v569 = At<f32>(loc1C0, 0x48DC);
                                        f32 t424 = t421 + m1145;
                                        f32 v570 = At<f32>(loc1C0, 0x48D8);
                                        f32 t425 = m1124 + v568;
                                        f32 t426 = m1120 + v569;
                                        f32 t427 = m1123 + v570;
                                        At<f32>(loc1C0, 0x3088) = t425;
                                        f32 t428 = __builtin_fabsf(t422);
                                        At<f32>(loc1C0, 0x3084) = t426;
                                        f32 t429 = __builtin_fabsf(t423);
                                        At<f32>(loc1C0, 0x3080) = t427;
                                        f32 t430 = __builtin_fabsf(t424);
                                        if (!(((t428 < 1.1920928955078125e-07f) ? t429 < 1.1920928955078125e-07f : 0) ? t430 < 1.1920928955078125e-07f : 0)) {
                                            f32 v571 = At<f32>(a2, 0xE7C);
                                            f32 t431 = t422 + v571;
                                            f32 v572 = At<f32>(a2, 0xE80);
                                            f32 v573 = At<f32>(a2, 0xE84);
                                            f32 t432 = t423 + v572;
                                            f32 t433 = t424 + v573;
                                            u64 v574 = At<u64>(a2, 0xDE0);
                                            u64 t434 = (u64)(v574 | 0x400ull);
                                            At<u64>(a2, 0xDE0) = t434;
                                            At<f32>(a2, 0xE7C) = t431;
                                            At<f32>(a2, 0xE80) = t432;
                                            At<f32>(a2, 0xE84) = t433;
                                        }
                                        f32 v575 = At<f32>((void*)m374, 0xE0C);
                                        f32 t435 = __builtin_fabsf(m1118);
                                        f32 t436 = __builtin_fabsf(m1126);
                                        f32 t437 = __builtin_fabsf(m1127);
                                        if (!(t435 < v575)) {
                                            goto tail39;
                                        }
                                        {
                                            if (!(t436 < v575)) {
                                                goto tail39;
                                            }
                                            if (!(t437 < v575)) {
                                                goto tail39;
                                            }
                                            goto tail41;
                                        }
                                        tail39:;
                                        {
                                            f32 v576 = At<f32>(a2, 0xE94);
                                            f32 t438 = m1118 + v576;
                                            f32 v577 = At<f32>(a2, 0xE98);
                                            f32 v578 = At<f32>(a2, 0xE9C);
                                            f32 t439 = m1126 + v577;
                                            f32 t440 = m1127 + v578;
                                            u64 v579 = At<u64>(a2, 0xDE0);
                                            u64 t441 = (u64)(v579 | 0x1000ull);
                                            At<u64>(a2, 0xDE0) = t441;
                                            At<f32>(a2, 0xE94) = t438;
                                            At<f32>(a2, 0xE98) = t439;
                                            At<f32>(a2, 0xE9C) = t440;
                                        }
                                        tail41:;
                                        f32 t442 = __builtin_fabsf(m1123);
                                        f32 m1157;
                                        f32 m1158;
                                        u32 m1159;
                                        if (!(t442 < v575)) {
                                            m1157 = t442;
                                            goto tail42;
                                        }
                                        {
                                            f32 t443 = __builtin_fabsf(m1120);
                                            if (!(t443 < v575)) {
                                                m1157 = t443;
                                                goto tail42;
                                            }
                                            f32 t444 = __builtin_fabsf(m1124);
                                            if (!(t444 < v575)) {
                                                m1157 = t444;
                                                goto tail42;
                                            }
                                            if (!(t428 < v575)) {
                                                m1157 = t444;
                                                goto tail42;
                                            }
                                            if (!(t429 < v575)) {
                                                m1157 = t444;
                                                goto tail42;
                                            }
                                            if (!(t430 < v575)) {
                                                m1157 = t444;
                                                goto tail42;
                                            }
                                            u32 t445 = (u32)((!(t435 < v575)) ? 1 : 0);
                                            u32 t446 = (u32)((t436 < v575) ? t445 : 0x0u + 1);
                                            u32 t447 = (u32)((t437 < v575) ? t446 : 0x0u + 1);
                                            m1158 = t444;
                                            m1159 = t447;
                                            goto tail44;
                                        }
                                        tail42:;
                                        {
                                            m1158 = m1157;
                                            m1159 = 0x1;
                                        }
                                        tail44:;
                                        m1167 = t436;
                                        m1168 = v575;
                                        m1169 = t435;
                                        m1170 = m1158;
                                        m1171 = m980;
                                        m1172 = (u64)m1159;
                                    }
                                    m1190 = m1167;
                                    m1191 = m1168;
                                    m1192 = m1169;
                                    m1193 = m1170;
                                    m1200 = m1171;
                                    m1201 = m1172;
                                    m1199 = m979;
                                    m1194 = m1135;
                                }
                                m1264 = m1190;
                                m1265 = m1191;
                                m1266 = m1192;
                                m1267 = m1193;
                                m1274 = m1200;
                                m1275 = m1201;
                                m1273 = m1199;
                                m1268 = m1194;
                                goto tail45;
                            }
                            tail17:;
                            {
                                u64 v580 = At<u64>(loc1C, 0x164);
                                u64 v581 = At<u64>(loc1C, 0x174);
                                f32 v582 = At<f32>(loc1C0, 0x48E4);
                                f32 v583 = At<f32>(loc1C0, 0x48E8);
                                f32 t448 = m1218 + v582;
                                f32 v584 = At<f32>(loc1C0, 0x48EC);
                                f32 t449 = m1219 + v583;
                                f32 t450 = m1220 + v584;
                                f32 t451 = t449 * t449;
                                f32 t452 = __builtin_elementwise_fma(t448, t448, t451);
                                f32 v585 = At<f32>(a2, 0xDEC);
                                f32 t453 = __builtin_elementwise_fma(t450, t450, t452);
                                f32 v586 = At<f32>((void*)v581, 0x18);
                                f32 t454 = v585 * v586;
                                f32 t455 = t454 * t454;
                                f32 m1231;
                                f32 m1232;
                                f32 m1233;
                                if (t453 < t455) {
                                    f32 v587 = At<f32>(a2, 0xE7C);
                                    f32 t456 = -(v587);
                                    f32 v588 = At<f32>(a2, 0xE80);
                                    f32 t457 = -(v588);
                                    f32 v589 = At<f32>(a2, 0xE84);
                                    f32 t458 = -(v589);
                                    m1231 = t456;
                                    m1232 = t457;
                                    m1233 = t458;
                                } else {
                                    m1231 = m1218;
                                    m1232 = m1219;
                                    m1233 = m1220;
                                }
                                f32 t459 = m1217 * v585;
                                f32 t460 = m1221 * v585;
                                f32 v590 = At<f32>(G_71013BEF18, 0);
                                f32 t461 = m1211 * v585;
                                f32 t462 = t459 * v590;
                                f32 t463 = t460 * v590;
                                f32 t464 = t461 * v590;
                                f32 t465 = t462 + m1231;
                                f32 t466 = t463 + m1232;
                                f32 v591 = At<f32>(loc1C0, 0x48E0);
                                f32 v592 = At<f32>(loc1C0, 0x48DC);
                                f32 t467 = t464 + m1233;
                                f32 v593 = At<f32>(loc1C0, 0x48D8);
                                f32 t468 = m1213 + v591;
                                f32 t469 = m1210 + v592;
                                f32 t470 = m1212 + v593;
                                At<f32>(loc1C0, 0x3088) = t468;
                                f32 t471 = __builtin_fabsf(t465);
                                At<f32>(loc1C0, 0x3084) = t469;
                                f32 t472 = __builtin_fabsf(t466);
                                At<f32>(loc1C0, 0x3080) = t470;
                                f32 t473 = __builtin_fabsf(t467);
                                if (!(((t471 < 1.1920928955078125e-07f) ? t472 < 1.1920928955078125e-07f : 0) ? t473 < 1.1920928955078125e-07f : 0)) {
                                    f32 v594 = At<f32>(a2, 0xE7C);
                                    f32 t474 = t465 + v594;
                                    f32 v595 = At<f32>(a2, 0xE80);
                                    f32 v596 = At<f32>(a2, 0xE84);
                                    f32 t475 = t466 + v595;
                                    f32 t476 = t467 + v596;
                                    u64 v597 = At<u64>(a2, 0xDE0);
                                    u64 t477 = (u64)(v597 | 0x400ull);
                                    At<u64>(a2, 0xDE0) = t477;
                                    At<f32>(a2, 0xE7C) = t474;
                                    At<f32>(a2, 0xE80) = t475;
                                    At<f32>(a2, 0xE84) = t476;
                                }
                                f32 v598 = At<f32>((void*)m374, 0xE0C);
                                f32 t478 = __builtin_fabsf(m1208);
                                f32 t479 = __builtin_fabsf(m1215);
                                f32 t480 = __builtin_fabsf(m1216);
                                if (!(t478 < v598)) {
                                    goto tail46;
                                }
                                {
                                    if (!(t479 < v598)) {
                                        goto tail46;
                                    }
                                    if (!(t480 < v598)) {
                                        goto tail46;
                                    }
                                    goto tail48;
                                }
                                tail46:;
                                {
                                    f32 v599 = At<f32>(a2, 0xE94);
                                    f32 t481 = m1208 + v599;
                                    f32 v600 = At<f32>(a2, 0xE98);
                                    f32 v601 = At<f32>(a2, 0xE9C);
                                    f32 t482 = m1215 + v600;
                                    f32 t483 = m1216 + v601;
                                    u64 v602 = At<u64>(a2, 0xDE0);
                                    u64 t484 = (u64)(v602 | 0x1000ull);
                                    At<u64>(a2, 0xDE0) = t484;
                                    At<f32>(a2, 0xE94) = t481;
                                    At<f32>(a2, 0xE98) = t482;
                                    At<f32>(a2, 0xE9C) = t483;
                                }
                                tail48:;
                                f32 t485 = __builtin_fabsf(m1212);
                                f32 m1245;
                                f32 m1246;
                                u32 m1247;
                                if (!(t485 < v598)) {
                                    m1245 = t485;
                                    goto tail49;
                                }
                                {
                                    f32 t486 = __builtin_fabsf(m1210);
                                    if (!(t486 < v598)) {
                                        m1245 = t486;
                                        goto tail49;
                                    }
                                    f32 t487 = __builtin_fabsf(m1213);
                                    if (!(t487 < v598)) {
                                        m1245 = t487;
                                        goto tail49;
                                    }
                                    if (!(t471 < v598)) {
                                        m1245 = t487;
                                        goto tail49;
                                    }
                                    if (!(t472 < v598)) {
                                        m1245 = t487;
                                        goto tail49;
                                    }
                                    if (!(t473 < v598)) {
                                        m1245 = t487;
                                        goto tail49;
                                    }
                                    u32 t488 = (u32)((!(t478 < v598)) ? 1 : 0);
                                    u32 t489 = (u32)((t479 < v598) ? t488 : 0x0u + 1);
                                    u32 t490 = (u32)((t480 < v598) ? t489 : 0x0u + 1);
                                    m1246 = t487;
                                    m1247 = t490;
                                    goto tail51;
                                }
                                tail49:;
                                {
                                    m1246 = m1245;
                                    m1247 = 0x1;
                                }
                                tail51:;
                                m1264 = t479;
                                m1265 = v598;
                                m1266 = t478;
                                m1267 = m1246;
                                m1274 = m1224;
                                m1275 = (u64)m1247;
                                m1273 = v580;
                                m1268 = m61;
                            }
                            tail45:;
                            m1296 = m1264;
                            m1297 = m1265;
                            m1298 = m1266;
                            m1299 = m1267;
                            m1306 = m1274;
                            m1307 = m1275;
                            m1282 = m641;
                            m1305 = m1273;
                            m1300 = m1268;
                        }
                        tail16:;
                        u64 v603 = At<u64>(loc1C0, 0x2428);
                        f32 m1346;
                        f32 m1347;
                        f32 m1348;
                        f32 m1349;
                        if (v603 != 0) {
                            u64 v604 = At<u64>(G_710182C348, 0x10);
                            u64 v605 = At<u64>(G_710182C348, 0);
                            u64 t491 = (u64)(v603 - v605);
                            u64 t492 = (u64)(t491 >> 17);
                            u64 t493 = (u64)(t492 & 0x7FFFFFFFFFF8ull);
                            u64 t494 = (u64)((u8*)v604) + t493;
                            u64 v606 = At<u64>((void*)t494, 0x0);
                            u64 v607 = At<u64>(G_710182C368, 0);
                            u64 t495 = (u64)((v606 == 0x0ull) ? v607 : v606);
                            f32 m1324;
                            f32 m1325;
                            f32 m1326;
                            f32 m1327;
                            if (t495 == 0) {
                                m1324 = m1296;
                                m1325 = m1297;
                                m1326 = m1298;
                                m1327 = m1299;
                            } else {
                                u64 v608 = At<u64>((void*)t495, 0x0);
                                u64 v609 = At<u64>((void*)v608, 0x30);
                                ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v609)(t495, v603, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1296, m1297, m1298, m1299);
                                m1324 = 0.0f;
                                m1325 = 0.0f;
                                m1326 = 0.0f;
                                m1327 = 0.0f;
                            }
                            m1346 = m1324;
                            m1347 = m1325;
                            m1348 = m1326;
                            m1349 = m1327;
                        } else {
                            m1346 = m1296;
                            m1347 = m1297;
                            m1348 = m1298;
                            m1349 = m1299;
                        }
                        u64 v610 = At<u64>(loc1C0, 0x21C0);
                        f32 m1390;
                        f32 m1391;
                        f32 m1392;
                        f32 m1393;
                        if (v610 != 0) {
                            u64 v611 = At<u64>(G_710182C348, 0x10);
                            u64 v612 = At<u64>(G_710182C348, 0);
                            u64 t496 = (u64)(v610 - v612);
                            u64 t497 = (u64)(t496 >> 17);
                            u64 t498 = (u64)(t497 & 0x7FFFFFFFFFF8ull);
                            u64 t499 = (u64)((u8*)v611) + t498;
                            u64 v613 = At<u64>((void*)t499, 0x0);
                            u64 v614 = At<u64>(G_710182C368, 0);
                            u64 t500 = (u64)((v613 == 0x0ull) ? v614 : v613);
                            f32 m1368;
                            f32 m1369;
                            f32 m1370;
                            f32 m1371;
                            if (t500 == 0) {
                                m1368 = m1346;
                                m1369 = m1347;
                                m1370 = m1348;
                                m1371 = m1349;
                            } else {
                                u64 v615 = At<u64>((void*)t500, 0x0);
                                u64 v616 = At<u64>((void*)v615, 0x30);
                                ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v616)(t500, v610, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1346, m1347, m1348, m1349);
                                m1368 = 0.0f;
                                m1369 = 0.0f;
                                m1370 = 0.0f;
                                m1371 = 0.0f;
                            }
                            m1390 = m1368;
                            m1391 = m1369;
                            m1392 = m1370;
                            m1393 = m1371;
                        } else {
                            m1390 = m1346;
                            m1391 = m1347;
                            m1392 = m1348;
                            m1393 = m1349;
                        }
                        u64 v617 = At<u64>(loc1C0, 0x1898);
                        if (v617 != 0) {
                            u64 v618 = At<u64>(G_710182C348, 0x10);
                            u64 v619 = At<u64>(G_710182C348, 0);
                            u64 t501 = (u64)(v617 - v619);
                            u64 t502 = (u64)(t501 >> 17);
                            u64 t503 = (u64)(t502 & 0x7FFFFFFFFFF8ull);
                            u64 t504 = (u64)((u8*)v618) + t503;
                            u64 v620 = At<u64>((void*)t504, 0x0);
                            u64 v621 = At<u64>(G_710182C368, 0);
                            u64 t505 = (u64)((v620 == 0x0ull) ? v621 : v620);
                            if (!(t505 == 0)) {
                                u64 v622 = At<u64>((void*)t505, 0x0);
                                u64 v623 = At<u64>((void*)v622, 0x30);
                                ((void (*)(u64, u64, f32, f32, f32, f32, f32, f32, f32, f32))v623)(t505, v617, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1390, m1391, m1392, m1393);
                            }
                        }
                        u64 t506 = (u64)(m1306 | (m1307 << 32));
                        u64 t507 = (u64)(t506 & 0x100000000ull);
                        m1496 = m586;
                        m1492 = t507;
                        m1493 = t506;
                        m1468 = m1282;
                        m1491 = m1305;
                        m1484 = m1300;
                    } else {
                        u32 v624 = At<u32>(loc1C0, 0x2478);
                        u64 m1462;
                        if (v624 != 0) {
                            u64 v625 = At<u64>(loc1C0, 0x24B8);
                            u64 v626 = At<u64>(loc1C, 0x164);
                            u64 l84 = m484;
                            u64 l85 = v625;
                            for (;;) {
                                u64 v627 = At<u64>(loc1C, 0xFC);
                                u64 r78 = Fn_7100096780(v627, l85, (u64)(u64)(loc1C0 + 0x0));
                                u64 v628 = At<u64>(loc1C0, 0x24B8);
                                u64 v629 = (u64)(s32)At<u32>(loc1C0, 0x2478);
                                u64 t508 = (u64)(v628 + (v629 << 3));
                                if ((u64)((u64)l85 + 0x8) == t508) {
                                    break;
                                } else {
                                    u64 nl84 = r78;
                                    u64 nl85 = (u64)((u64)l85 + 0x8);
                                    l84 = nl84;
                                    l85 = nl85;
                                    continue;
                                }
                            }
                            m1462 = v626;
                        } else {
                            u64 v630 = At<u64>(loc1C, 0x164);
                            m1462 = v630;
                        }
                        m1496 = l8;
                        m1492 = 0x0;
                        m1493 = 0xFFFFFFFF;
                        m1468 = m48;
                        m1491 = m1462;
                        m1484 = m61;
                    }
                    u32 v631 = (u32)At<u8>(loc1C0, 0x3059);
                    if (!(v631 == 0)) {
                        f32 v632 = At<f32>(loc1C0, 0x2454);
                        At<f32>(loc1C0, 0x3064) = v632;
                        f32 v633 = At<f32>(loc1C0, 0x2464);
                        f32 v634 = At<f32>(loc1C0, 0x2474);
                        u32 v635 = (u32)At<u8>(loc1C0, 0x3058);
                        u32 v636 = At<u32>(a2, 0xF14);
                        At<f32>(loc1C0, 0x3068) = v633;
                        At<f32>(loc1C0, 0x306C) = v634;
                        u32 m1509;
                        if (v635 == 0) {
                            if (!(v636 == 0)) {
                                At<u32>(a2, 0xF14) = 0x0;
                                m1509 = 0x2000000;
                                goto tail52;
                            }
                        } else {
                            if (v636 != 0x1u) {
                                At<u32>(a2, 0xF14) = 0x1;
                                u64 v637 = At<u64>(a2, 0xDE0);
                                u64 t509 = (u64)(v637 | 0x2000000ull);
                                At<u64>(a2, 0xDE0) = t509;
                            }
                            f32 v638 = At<f32>(a2, 0xE98);
                            At<u32>(loc1C0, 0x3084) = 0x0;
                            f32 v639 = At<f32>(a2, 0xEB0);
                            f32 t510 = v638 + v639;
                            f32 v640 = At<f32>((void*)m374, 0xE0C);
                            f32 t511 = __builtin_fabsf(t510);
                            if (!(t511 < v640)) {
                                f32 t512 = v638 - t510;
                                At<f32>(a2, 0xE98) = t512;
                                f32 v641 = At<f32>(a2, 0xE9C);
                                f32 t513 = v641 + 0.0f;
                                At<f32>(a2, 0xE9C) = t513;
                                m1509 = 0x1000;
                                goto tail52;
                            }
                        }
                        goto tail53;
                        tail52:;
                        {
                            u64 v642 = At<u64>(a2, 0xDE0);
                            u64 t514 = (u64)(v642 | (u64)m1509);
                            At<u64>(a2, 0xDE0) = t514;
                        }
                        tail53:;
                    }
                    u64 v643 = (u64)(s32)At<u32>(loc1C0, 0x24C0);
                    u32 m1541;
                    if ((u32)v643 == 0) {
                        goto tail54;
                    }
                    {
                        u64 v644 = At<u64>(loc1C0, 0x2DE0);
                        u64 t515 = (u64)(v643 + (v643 << 3));
                        u64 t516 = (u64)(t515 << 4);
                        u32 v645 = At<u32>(a2, 0x0);
                        u64 l86 = t516;
                        u64 l87 = (u64)((u64)v644 + 0x78);
                        for (;;) {
                            u32 v646 = At<u32>((void*)l87, -0x48);
                            u32 m1522;
                            if (v646 == v645) {
                                u32 v647 = At<u32>((void*)l87, 0x0);
                                m1522 = v647;
                            } else {
                                m1522 = v646;
                            }
                            if ((u32)(m1522 + 0x1u) == 0) {
                                goto tail55;
                            } else {
                                u64 v648 = At<u64>(loc1C, 0x17C);
                                u32 t517 = (u32)(m1522 & 0x7FFu);
                                u64 t518 = (u64)((u8*)v648) + ((u64)(u32)t517 << 3);
                                u64 v649 = At<u64>((void*)t518, 0x0);
                                if (v649 == 0) {
                                    goto tail55;
                                } else {
                                    u32 v650 = At<u32>((void*)v649, 0x0);
                                    if (v650 != m1522) {
                                        goto tail55;
                                    } else {
                                        u32 v651 = At<u32>((void*)v649, 0xC);
                                        u32 t519 = (u32)(v651 & 0xFFFFFFFEu);
                                        if (t519 != 0x2u) {
                                            u32 v652 = (u32)At<u8>((void*)v649, 0xF10);
                                            if (v652 == 0) {
                                                goto tail55;
                                            } else {
                                                u32 v653 = At<u32>(a2, 0xF00);
                                                if (m1522 == v653) {
                                                    break;
                                                } else {
                                                    u64 v654 = At<u64>(a2, 0xDE0);
                                                    At<u32>(a2, 0xF00) = m1522;
                                                    u64 t520 = (u64)(v654 | 0x200000ull);
                                                    At<u64>(a2, 0xDE0) = t520;
                                                    break;
                                                }
                                            }
                                        } else {
                                            goto tail55;
                                        }
                                    }
                                }
                            }
                            tail55:;
                            {
                                u64 t521 = (u64)(l86 - 0x90ull);
                                if (l86 != 0x90ull) {
                                    u64 nl86 = t521;
                                    u64 nl87 = (u64)((u64)l87 + 0x90);
                                    l86 = nl86;
                                    l87 = nl87;
                                    continue;
                                } else {
                                    goto tail54;
                                }
                            }
                        }
                        m1541 = 0x2;
                        goto tail59;
                    }
                    tail54:;
                    {
                        u32 v655 = At<u32>(a2, 0xF00);
                        if ((u32)(v655 + 0x1u) != 0) {
                            u64 v656 = At<u64>(a2, 0xDE0);
                            At<u32>(a2, 0xF00) = 0xFFFFFFFF;
                            u64 t522 = (u64)(v656 | 0x200000ull);
                            At<u64>(a2, 0xDE0) = t522;
                        }
                        m1541 = 0x0;
                    }
                    tail59:;
                    At<u32>(a2, 0xDE8) = m1541;
                    Floats4f r79 = Fn_7100096A84(l9, (loc1C0 + 0x3064));
                    u64 xj79_0 = JUNK_X(0);
                    f32 v657 = At<f32>(a2, 0xE70);
                    f32 t523 = __builtin_fabsf(v657);
                    f32 v658 = At<f32>(G_71013BEF94, 0);
                    if (!(t523 < v658)) {
                        goto tail60;
                    }
                    {
                        f32 v659 = At<f32>(a2, 0xE74);
                        f32 t524 = __builtin_fabsf(v659);
                        if (!(t524 < v658)) {
                            goto tail60;
                        }
                        f32 v660 = At<f32>(a2, 0xE78);
                        f32 t525 = __builtin_fabsf(v660);
                        if (!(t525 < v658)) {
                            goto tail60;
                        }
                        goto tail62;
                    }
                    tail60:;
                    {
                        u64 v661 = At<u64>(loc1C, 0xF4);
                        At<u32>((void*)v661, 0x8) = 0x0;
                        At<u64>((void*)v661, 0x0) = 0x0;
                        u64 v662 = At<u64>(a2, 0xDE0);
                        u64 t526 = (u64)(v662 | 0x200ull);
                        At<u64>(a2, 0xDE0) = t526;
                    }
                    tail62:;
                    f32 v663 = At<f32>((void*)m1496, 0x0);
                    f32 t527 = __builtin_fabsf(v663);
                    f32 v664 = At<f32>((void*)m374, 0xE0C);
                    f32 m1546;
                    f32 m1547;
                    if (!(t527 < v664)) {
                        m1546 = t527;
                        goto tail63;
                    }
                    {
                        f32 v665 = At<f32>(a2, 0xE68);
                        f32 t528 = __builtin_fabsf(v665);
                        if (!(t528 < v664)) {
                            m1546 = t528;
                            goto tail63;
                        }
                        f32 v666 = At<f32>(a2, 0xE6C);
                        f32 t529 = __builtin_fabsf(v666);
                        if (!(t529 < v664)) {
                            m1546 = t529;
                            goto tail63;
                        }
                        m1547 = t529;
                        goto tail65;
                    }
                    tail63:;
                    {
                        u64 v667 = At<u64>(a2, 0xDE0);
                        At<u32>((void*)m1496, 0x8) = 0x0;
                        At<u64>((void*)m1496, 0x0) = 0x0;
                        u64 t530 = (u64)(v667 | 0x100ull);
                        At<u64>(a2, 0xDE0) = t530;
                        m1547 = m1546;
                    }
                    tail65:;
                    u32 v668 = (u32)At<u8>(loc1C0, 0x3059);
                    u64 v669 = At<u64>(loc1C0, 0x3040);
                    u32 t531 = (u32)((v668 != 0x0u) ? 1 : 0);
                    u64 m1561;
                    f32 m1557;
                    f32 m1558;
                    f32 m1559;
                    f32 m1560;
                    if (v669 != 0) {
                        u64 v670 = At<u64>(G_710182C348, 0x10);
                        u64 v671 = At<u64>(G_710182C348, 0);
                        u64 t532 = (u64)(v669 - v671);
                        u64 t533 = (u64)(t532 >> 17);
                        u64 t534 = (u64)(t533 & 0x7FFFFFFFFFF8ull);
                        u64 t535 = (u64)((u8*)v670) + t534;
                        u64 v672 = At<u64>((void*)t535, 0x0);
                        u64 v673 = At<u64>(G_710182C368, 0);
                        u64 t536 = (u64)((v672 == 0x0ull) ? v673 : v672);
                        u64 m1553;
                        f32 m1549;
                        f32 m1550;
                        f32 m1551;
                        f32 m1552;
                        if (t536 == 0) {
                            m1553 = t536;
                            m1549 = v664;
                            m1550 = m1547;
                            m1551 = r79.f2;
                            m1552 = r79.f3;
                        } else {
                            u64 v674 = At<u64>((void*)t536, 0x0);
                            u64 v675 = At<u64>((void*)v674, 0x30);
                            Floats4f r80 = ((Floats4f (*)(u64, u64, f32, f32))v675)(t536, v669, v664, m1547);
                            u64 xj80_0 = JUNK_X(0);
                            m1553 = xj80_0;
                            m1549 = r80.f0;
                            m1550 = r80.f1;
                            m1551 = r80.f2;
                            m1552 = r80.f3;
                        }
                        m1561 = m1553;
                        m1557 = m1549;
                        m1558 = m1550;
                        m1559 = m1551;
                        m1560 = m1552;
                    } else {
                        m1561 = xj79_0;
                        m1557 = v664;
                        m1558 = m1547;
                        m1559 = r79.f2;
                        m1560 = r79.f3;
                    }
                    u64 v676 = At<u64>(loc1C0, 0x2DD8);
                    u64 m1577;
                    f32 m1573;
                    f32 m1574;
                    f32 m1575;
                    f32 m1576;
                    if (v676 != 0) {
                        u64 v677 = At<u64>(G_710182C348, 0x10);
                        u64 v678 = At<u64>(G_710182C348, 0);
                        u64 t537 = (u64)(v676 - v678);
                        u64 t538 = (u64)(t537 >> 17);
                        u64 t539 = (u64)(t538 & 0x7FFFFFFFFFF8ull);
                        u64 t540 = (u64)((u8*)v677) + t539;
                        u64 v679 = At<u64>((void*)t540, 0x0);
                        u64 v680 = At<u64>(G_710182C368, 0);
                        u64 t541 = (u64)((v679 == 0x0ull) ? v680 : v679);
                        u64 m1569;
                        f32 m1565;
                        f32 m1566;
                        f32 m1567;
                        f32 m1568;
                        if (t541 == 0) {
                            m1569 = t541;
                            m1565 = m1557;
                            m1566 = m1558;
                            m1567 = m1559;
                            m1568 = m1560;
                        } else {
                            u64 v681 = At<u64>((void*)t541, 0x0);
                            u64 v682 = At<u64>((void*)v681, 0x30);
                            Floats4f r81 = ((Floats4f (*)(u64, u64, f32, f32))v682)(t541, v676, JUNK_S(0), JUNK_S(1));
                            u64 xj81_0 = JUNK_X(0);
                            m1569 = xj81_0;
                            m1565 = r81.f0;
                            m1566 = r81.f1;
                            m1567 = r81.f2;
                            m1568 = r81.f3;
                        }
                        m1577 = m1569;
                        m1573 = m1565;
                        m1574 = m1566;
                        m1575 = m1567;
                        m1576 = m1568;
                    } else {
                        m1577 = m1561;
                        m1573 = m1557;
                        m1574 = m1558;
                        m1575 = m1559;
                        m1576 = m1560;
                    }
                    u64 v683 = At<u64>(loc1C0, 0x24B0);
                    u64 m1593;
                    f32 m1589;
                    f32 m1590;
                    f32 m1591;
                    f32 m1592;
                    if (v683 != 0) {
                        u64 v684 = At<u64>(G_710182C348, 0x10);
                        u64 v685 = At<u64>(G_710182C348, 0);
                        u64 t542 = (u64)(v683 - v685);
                        u64 t543 = (u64)(t542 >> 17);
                        u64 t544 = (u64)(t543 & 0x7FFFFFFFFFF8ull);
                        u64 t545 = (u64)((u8*)v684) + t544;
                        u64 v686 = At<u64>((void*)t545, 0x0);
                        u64 v687 = At<u64>(G_710182C368, 0);
                        u64 t546 = (u64)((v686 == 0x0ull) ? v687 : v686);
                        u64 m1585;
                        f32 m1581;
                        f32 m1582;
                        f32 m1583;
                        f32 m1584;
                        if (t546 == 0) {
                            m1585 = t546;
                            m1581 = m1573;
                            m1582 = m1574;
                            m1583 = m1575;
                            m1584 = m1576;
                        } else {
                            u64 v688 = At<u64>((void*)t546, 0x0);
                            u64 v689 = At<u64>((void*)v688, 0x30);
                            Floats4f r82 = ((Floats4f (*)(u64, u64, f32, f32))v689)(t546, v683, JUNK_S(0), JUNK_S(1));
                            u64 xj82_0 = JUNK_X(0);
                            m1585 = xj82_0;
                            m1581 = r82.f0;
                            m1582 = r82.f1;
                            m1583 = r82.f2;
                            m1584 = r82.f3;
                        }
                        m1593 = m1585;
                        m1589 = m1581;
                        m1590 = m1582;
                        m1591 = m1583;
                        m1592 = m1584;
                    } else {
                        m1593 = m1577;
                        m1589 = m1573;
                        m1590 = m1574;
                        m1591 = m1575;
                        m1592 = m1576;
                    }
                    m1611 = m1492;
                    m1612 = m1493;
                    m1599 = m1468;
                    m1613 = t531;
                    m1605 = 0.0f;
                    m1607 = m1593;
                    m1609 = m1491;
                    m1597 = m1589;
                    m1598 = m1590;
                    m1603 = m1591;
                    m1604 = m1592;
                    m1606 = m1484;
                    m1610 = m374;
                    m1615 = m1496;
                }
                tail5:;
                u64 v690 = At<u64>(loc1C0, 0x3CC8);
                u64 t547 = (u64)(m1611 & 0x100000000ull);
                u64 t548 = (u64)((t547 & ~(u64)0xFFFFFFFF) | ((m1612 >> 0) & 0xFFFFFFFF));
                At<f32>(loc1C0, 0xBE0) = m1599;
                At<u8>(loc1C0, 0xBEC) = (u8)m1613;
                At<u64>(loc1C0, 0xBE4) = t548;
                f32 m1631;
                u64 m1632;
                f32 m1627;
                f32 m1628;
                f32 m1629;
                f32 m1630;
                if (v690 != 0) {
                    u64 v691 = At<u64>(G_710182C348, 0x10);
                    u64 v692 = At<u64>(G_710182C348, 0);
                    u64 t549 = (u64)(v690 - v692);
                    u64 t550 = (u64)(t549 >> 17);
                    u64 t551 = (u64)(t550 & 0x7FFFFFFFFFF8ull);
                    u64 t552 = (u64)((u8*)v691) + t551;
                    u64 v693 = At<u64>((void*)t552, 0x0);
                    u64 v694 = At<u64>(G_710182C368, 0);
                    u64 t553 = (u64)((v693 == 0x0ull) ? v694 : v693);
                    f32 m1622;
                    u64 m1623;
                    f32 m1618;
                    f32 m1619;
                    f32 m1620;
                    f32 m1621;
                    if (t553 == 0) {
                        m1622 = m1605;
                        m1623 = t553;
                        m1618 = m1597;
                        m1619 = m1598;
                        m1620 = m1603;
                        m1621 = m1604;
                    } else {
                        u64 v695 = At<u64>((void*)t553, 0x0);
                        u64 v696 = At<u64>((void*)v695, 0x30);
                        Floats4f r83 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v696)(t553, v690, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1605);
                        u64 xj83_0 = JUNK_X(0);
                        m1622 = 0.0f;
                        m1623 = xj83_0;
                        m1618 = r83.f0;
                        m1619 = r83.f1;
                        m1620 = r83.f2;
                        m1621 = r83.f3;
                    }
                    m1631 = m1622;
                    m1632 = m1623;
                    m1627 = m1618;
                    m1628 = m1619;
                    m1629 = m1620;
                    m1630 = m1621;
                } else {
                    m1631 = m1605;
                    m1632 = m1607;
                    m1627 = m1597;
                    m1628 = m1598;
                    m1629 = m1603;
                    m1630 = m1604;
                }
                u64 v697 = At<u64>(loc1C0, 0x3A60);
                f32 m1649;
                u64 m1650;
                f32 m1645;
                f32 m1646;
                f32 m1647;
                f32 m1648;
                if (v697 != 0) {
                    u64 v698 = At<u64>(G_710182C348, 0x10);
                    u64 v699 = At<u64>(G_710182C348, 0);
                    u64 t554 = (u64)(v697 - v699);
                    u64 t555 = (u64)(t554 >> 17);
                    u64 t556 = (u64)(t555 & 0x7FFFFFFFFFF8ull);
                    u64 t557 = (u64)((u8*)v698) + t556;
                    u64 v700 = At<u64>((void*)t557, 0x0);
                    u64 v701 = At<u64>(G_710182C368, 0);
                    u64 t558 = (u64)((v700 == 0x0ull) ? v701 : v700);
                    f32 m1640;
                    u64 m1641;
                    f32 m1636;
                    f32 m1637;
                    f32 m1638;
                    f32 m1639;
                    if (t558 == 0) {
                        m1640 = m1631;
                        m1641 = t558;
                        m1636 = m1627;
                        m1637 = m1628;
                        m1638 = m1629;
                        m1639 = m1630;
                    } else {
                        u64 v702 = At<u64>((void*)t558, 0x0);
                        u64 v703 = At<u64>((void*)v702, 0x30);
                        Floats4f r84 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v703)(t558, v697, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1631);
                        u64 xj84_0 = JUNK_X(0);
                        m1640 = 0.0f;
                        m1641 = xj84_0;
                        m1636 = r84.f0;
                        m1637 = r84.f1;
                        m1638 = r84.f2;
                        m1639 = r84.f3;
                    }
                    m1649 = m1640;
                    m1650 = m1641;
                    m1645 = m1636;
                    m1646 = m1637;
                    m1647 = m1638;
                    m1648 = m1639;
                } else {
                    m1649 = m1631;
                    m1650 = m1632;
                    m1645 = m1627;
                    m1646 = m1628;
                    m1647 = m1629;
                    m1648 = m1630;
                }
                u64 v704 = At<u64>(loc1C0, 0x3138);
                u64 m1668;
                f32 m1663;
                f32 m1664;
                f32 m1665;
                f32 m1666;
                f32 m1667;
                if (v704 != 0) {
                    u64 v705 = At<u64>(G_710182C348, 0x10);
                    u64 v706 = At<u64>(G_710182C348, 0);
                    u64 t559 = (u64)(v704 - v706);
                    u64 t560 = (u64)(t559 >> 17);
                    u64 t561 = (u64)(t560 & 0x7FFFFFFFFFF8ull);
                    u64 t562 = (u64)((u8*)v705) + t561;
                    u64 v707 = At<u64>((void*)t562, 0x0);
                    u64 v708 = At<u64>(G_710182C368, 0);
                    u64 t563 = (u64)((v707 == 0x0ull) ? v708 : v707);
                    u64 m1659;
                    f32 m1654;
                    f32 m1655;
                    f32 m1656;
                    f32 m1657;
                    f32 m1658;
                    if (t563 == 0) {
                        m1659 = t563;
                        m1654 = m1645;
                        m1655 = m1646;
                        m1656 = m1647;
                        m1657 = m1648;
                        m1658 = m1649;
                    } else {
                        u64 v709 = At<u64>((void*)t563, 0x0);
                        u64 v710 = At<u64>((void*)v709, 0x30);
                        Floats4f r85 = ((Floats4f (*)(u64, u64, f32, f32, f32, f32, f32))v710)(t563, v704, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1649);
                        u64 xj85_0 = JUNK_X(0);
                        m1659 = xj85_0;
                        m1654 = r85.f0;
                        m1655 = r85.f1;
                        m1656 = r85.f2;
                        m1657 = r85.f3;
                        m1658 = 0.0f;
                    }
                    m1668 = m1659;
                    m1663 = m1654;
                    m1664 = m1655;
                    m1665 = m1656;
                    m1666 = m1657;
                    m1667 = m1658;
                } else {
                    m1668 = m1650;
                    m1663 = m1645;
                    m1664 = m1646;
                    m1665 = m1647;
                    m1666 = m1648;
                    m1667 = m1649;
                }
                u32 v711 = At<u32>(loc1C0, 0xBE4);
                u32 v712 = At<u32>(loc1C0, 0xBE0);
                u64 v713 = At<u64>(loc1C0, 0xBE8);
                u32 v714 = At<u32>(loc1C0, 0x0);
                f32 m1680;
                f32 m1681;
                f32 m1682;
                f32 m1683;
                f32 m1684;
                u64 m1685;
                if (v714 != 0) {
                    u64 v715 = At<u64>(loc1C0, 0x40);
                    f32 m1672;
                    f32 m1673;
                    f32 m1674;
                    f32 m1675;
                    u64 m1676;
                    u64 l88 = m1668;
                    u64 l89 = v715;
                    for (;;) {
                        u64 v716 = At<u64>(loc1C, 0x104);
                        Floats4f r86 = ((Floats4f (*)(u64, u64, u64))Fn_7100096780)((u64)(u64)(loc1C0 + 0x0), l89, v716);
                        u64 xj86_0 = JUNK_X(0);
                        u64 v717 = At<u64>(loc1C0, 0x40);
                        u64 v718 = (u64)(s32)At<u32>(loc1C0, 0x0);
                        u64 t564 = (u64)(v717 + (v718 << 3));
                        if ((u64)((u64)l89 + 0x8) == t564) {
                            m1672 = r86.f0;
                            m1673 = r86.f1;
                            m1674 = r86.f2;
                            m1675 = r86.f3;
                            m1676 = xj86_0;
                            break;
                        } else {
                            u64 nl88 = xj86_0;
                            u64 nl89 = (u64)((u64)l89 + 0x8);
                            l88 = nl88;
                            l89 = nl89;
                            continue;
                        }
                    }
                    m1680 = m1672;
                    m1681 = m1673;
                    m1682 = m1674;
                    m1683 = m1675;
                    m1684 = 0.0f;
                    m1685 = m1676;
                } else {
                    m1680 = m1663;
                    m1681 = m1664;
                    m1682 = m1665;
                    m1683 = m1666;
                    m1684 = m1667;
                    m1685 = m1668;
                }
                u64 t565 = (u64)(v713 & 0xFF00000000ull);
                u32 t566 = (u32)(((u64)(v713 & 0xFF00000000ull) != 0) ? 1 : 0);
                u32 m1798;
                f32 m1792;
                f32 m1804;
                f32 m1793;
                f32 m1805;
                u32 m1808;
                u32 m1797;
                u32 m1809;
                u64 m1794;
                u64 m1806;
                f32 m1780;
                f32 m1781;
                u32 m1784;
                u32 m1785;
                u64 m1782;
                if (t565 == 0) {
                    new ((loc1C0 + 0x3098)) Result(Fn_Init99CE0(m1609, a2));
                    u32 v719 = At<u32>(loc1C0, 0x3098);
                    u32 m1696;
                    u64 m1694;
                    if (v719 == 0x2u) {
                        u64 v720 = At<u64>(loc1C, 0x104);
                        u64 r88 = Fn_7100099E70((loc1C0 + 0x30D0), v720);
                        m1696 = 0x3;
                        m1694 = r88;
                    } else {
                        m1696 = 0x0;
                        m1694 = 0x0;
                    }
                    u64 v721 = At<u64>(loc1C0, 0x3C98);
                    u64 m1709;
                    if (v721 != 0) {
                        u64 v722 = At<u64>(G_710182C348, 0x10);
                        u64 v723 = At<u64>(G_710182C348, 0);
                        u64 t567 = (u64)(v721 - v723);
                        u64 t568 = (u64)(t567 >> 17);
                        u64 t569 = (u64)(t568 & 0x7FFFFFFFFFF8ull);
                        u64 t570 = (u64)((u8*)v722) + t569;
                        u64 v724 = At<u64>((void*)t570, 0x0);
                        u64 v725 = At<u64>(G_710182C368, 0);
                        u64 t571 = (u64)((v724 == 0x0ull) ? v725 : v724);
                        u64 m1701;
                        if (t571 == 0) {
                            m1701 = t571;
                        } else {
                            u64 v726 = At<u64>((void*)t571, 0x0);
                            u64 v727 = At<u64>((void*)v726, 0x30);
                            u64 r89 = ((u64 (*)(u64, u64))v727)(t571, v721);
                            m1701 = r89;
                        }
                        m1709 = m1701;
                    } else {
                        m1709 = m1694;
                    }
                    u64 v728 = At<u64>(loc1C0, 0x3A30);
                    u64 m1725;
                    if (v728 != 0) {
                        u64 v729 = At<u64>(G_710182C348, 0x10);
                        u64 v730 = At<u64>(G_710182C348, 0);
                        u64 t572 = (u64)(v728 - v730);
                        u64 t573 = (u64)(t572 >> 17);
                        u64 t574 = (u64)(t573 & 0x7FFFFFFFFFF8ull);
                        u64 t575 = (u64)((u8*)v729) + t574;
                        u64 v731 = At<u64>((void*)t575, 0x0);
                        u64 v732 = At<u64>(G_710182C368, 0);
                        u64 t576 = (u64)((v731 == 0x0ull) ? v732 : v731);
                        u64 m1717;
                        if (t576 == 0) {
                            m1717 = t576;
                        } else {
                            u64 v733 = At<u64>((void*)t576, 0x0);
                            u64 v734 = At<u64>((void*)v733, 0x30);
                            u64 r90 = ((u64 (*)(u64, u64))v734)(t576, v728);
                            m1717 = r90;
                        }
                        m1725 = m1717;
                    } else {
                        m1725 = m1709;
                    }
                    u64 v735 = At<u64>(loc1C0, 0x3108);
                    u64 m1741;
                    if (v735 != 0) {
                        u64 v736 = At<u64>(G_710182C348, 0x10);
                        u64 v737 = At<u64>(G_710182C348, 0);
                        u64 t577 = (u64)(v735 - v737);
                        u64 t578 = (u64)(t577 >> 17);
                        u64 t579 = (u64)(t578 & 0x7FFFFFFFFFF8ull);
                        u64 t580 = (u64)((u8*)v736) + t579;
                        u64 v738 = At<u64>((void*)t580, 0x0);
                        u64 v739 = At<u64>(G_710182C368, 0);
                        u64 t581 = (u64)((v738 == 0x0ull) ? v739 : v738);
                        u64 m1733;
                        if (t581 == 0) {
                            m1733 = t581;
                        } else {
                            u64 v740 = At<u64>((void*)t581, 0x0);
                            u64 v741 = At<u64>((void*)v740, 0x30);
                            u64 r91 = ((u64 (*)(u64, u64))v741)(t581, v735);
                            m1733 = r91;
                        }
                        m1741 = m1733;
                    } else {
                        m1741 = m1725;
                    }
                    u32 m1773;
                    u64 m1771;
                    if (v719 != 0x2u) {
                        u64 v742 = At<u64>(a2, 0x168);
                        u64 m1759;
                        if (v742 == 0) {
                            m1759 = v742;
                            goto tail67;
                        }
                        {
                            f64 v743 = At<f64>(a2, 0xDF0);
                            f64 v744 = At<f64>(a2, 0xEE8);
                            f64 t582 = v743 - v744;
                            f64 v745 = At<f64>(a2, 0xDF8);
                            f64 v746 = At<f64>(a2, 0xEF0);
                            f32 v747 = At<f32>(a2, 0xE0C);
                            f32 v748 = At<f32>(a2, 0xE10);
                            f32 t583 = v747 + v747;
                            f32 t584 = v748 + v748;
                            f64 t585 = v745 - v746;
                            f64 v749 = At<f64>(a2, 0xE00);
                            f64 v750 = At<f64>(a2, 0xEF8);
                            f32 v751 = At<f32>(a2, 0xE14);
                            f32 t586 = v751 + v751;
                            f32 t587 = v747 * t583;
                            f32 t588 = t583 * v748;
                            f32 t589 = v748 * t584;
                            f32 t590 = (f32)t582;
                            f64 t591 = v749 - v750;
                            f32 v752 = At<f32>(a2, 0xE08);
                            f32 t592 = (f32)t585;
                            At<f32>(loc1C0, 0x30A4) = t590;
                            f32 t593 = v752 * t583;
                            f32 t594 = v752 * t584;
                            f32 t595 = v752 * t586;
                            f32 t596 = t583 * v751;
                            f32 t597 = t584 * v751;
                            f32 t598 = v751 * t586;
                            f32 t599 = (f32)t591;
                            At<f32>(loc1C0, 0x30B4) = t592;
                            f32 t600 = 1.0f - t589;
                            f32 t601 = 1.0f - t587;
                            f32 t602 = t588 - t595;
                            f32 t603 = t596 + t594;
                            f32 t604 = t588 + t595;
                            f32 t605 = t597 - t593;
                            f32 t606 = t596 - t594;
                            f32 t607 = t593 + t597;
                            At<f32>(loc1C0, 0x30C4) = t599;
                            f32 t608 = t600 - t598;
                            f32 t609 = t601 - t598;
                            f32 t610 = t601 - t589;
                            At<f32>(loc1C0, 0x309C) = t602;
                            At<f32>(loc1C0, 0x30A0) = t603;
                            At<f32>(loc1C0, 0x30A8) = t604;
                            At<f32>(loc1C0, 0x30B0) = t605;
                            At<f32>(loc1C0, 0x30B8) = t606;
                            At<f32>(loc1C0, 0x30BC) = t607;
                            At<f32>(loc1C0, 0x3098) = t608;
                            At<f32>(loc1C0, 0x30AC) = t609;
                            At<f32>(loc1C0, 0x30C0) = t610;
                            u64 v753 = At<u64>((void*)v742, 0x0);
                            u64 v754 = At<u64>((void*)v753, 0x10);
                            new ((loc1C0 + 0xBE0)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v754)(v742, (loc1C0 + 0x3098), t590, t592, t599, t604, t610, t606, t589, t607));
                            f32 v755 = At<f32>(loc1C0, 0xBE0);
                            f32 v756 = At<f32>(loc1C, 0x20);
                            if (!(!(v755 >= v756))) {
                                f32 v757 = At<f32>(loc1C0, 0xBEC);
                                f32 v758 = At<f32>(loc1C, 0x1C);
                                if (!(!(v757 <= v758))) {
                                    f32 v759 = At<f32>(loc1C0, 0xBE4);
                                    f32 v760 = At<f32>(loc1C, 0x18);
                                    if (!(!(v759 >= v760))) {
                                        f32 v761 = At<f32>(loc1C0, 0xBF0);
                                        f32 v762 = At<f32>(loc1C, 0x14);
                                        if (!(!(v761 <= v762))) {
                                            f32 v763 = At<f32>(loc1C0, 0xBE8);
                                            f32 v764 = At<f32>(loc1C, 0x10);
                                            if (!(!(v763 >= v764))) {
                                                f32 v765 = At<f32>(loc1C0, 0xBF4);
                                                f32 v766 = At<f32>(loc1C, 0xC);
                                                if (!(!(v765 <= v766))) {
                                                    m1759 = 0x0;
                                                    goto tail67;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                            goto tail68;
                        }
                        tail67:;
                        {
                            u32 v767 = At<u32>(loc1C, 0x16C);
                            u32 t611 = (u32)(v767 + 0x1u);
                            m1798 = t611;
                            m1792 = 0.0f;
                            m1793 = l2;
                            m1797 = 0x1;
                            m1794 = m1759;
                            goto tail66;
                        }
                        tail68:;
                        m1773 = 0x3;
                        m1771 = 0x0;
                    } else {
                        m1773 = m1696;
                        m1771 = m1741;
                    }
                    m1780 = 0.0f;
                    m1781 = l2;
                    m1784 = m1773;
                    m1785 = 0x1;
                    m1782 = m1771;
                } else {
                    f32 t612 = __builtin_bit_cast(f32, v712);
                    f32 t613 = __builtin_fabsf(m48 - l2);
                    u64 t614 = (u64)(v713 & 0xFFull);
                    f32 t615 = l2 - t612;
                    if ((t613 < v30) ? t614 != 0x0ull : 1) {
                        f32 t616 = __builtin_fabsf(t612);
                        u32 v768 = At<u32>(loc1C, 0x16C);
                        u32 t617 = (u32)((!(t616 < v30)) ? 0x0u : v768 + 1);
                        m1798 = t617;
                        m1792 = m1684;
                        m1793 = t615;
                        m1797 = 0x0;
                        m1794 = m1685;
                        goto tail66;
                    }
                    m1780 = m1684;
                    m1781 = t615;
                    m1784 = 0x3;
                    m1785 = 0x0;
                    m1782 = m1685;
                }
                m1804 = m1780;
                m1805 = m1781;
                m1808 = m1784;
                m1809 = m1785;
                m1806 = m1782;
                goto tail69;
                tail66:;
                {
                    At<u32>(loc1C, 0x16C) = m1798;
                    u32 v769 = At<u32>(loc1C, 0xEC);
                    At<u32>(loc1C, 0x88) = v711;
                    u32 v770 = At<u32>(loc1C, 0xF0);
                    u32 t618 = (u32)((v769 != 0x0u) ? v770 : 0x0u + 1);
                    At<u32>(loc1C, 0xF0) = t618;
                    u32 v771 = At<u32>(loc1C, 0x170);
                    u32 t619 = (u32)(v771 + 0x1u);
                    At<u32>(loc1C, 0x170) = t619;
                    At<u32>(loc1C, 0xEC) = 0x1;
                    m1804 = m1792;
                    m1805 = m1793;
                    m1808 = 0x0;
                    m1809 = m1797;
                    m1806 = m1794;
                }
                tail69:;
                u64 v772 = At<u64>(loc1C0, 0xBC8);
                f32 m1825;
                u64 m1826;
                if (v772 != 0) {
                    u64 v773 = At<u64>(G_710182C348, 0x10);
                    u64 v774 = At<u64>(G_710182C348, 0);
                    u64 t620 = (u64)(v772 - v774);
                    u64 t621 = (u64)(t620 >> 17);
                    u64 t622 = (u64)(t621 & 0x7FFFFFFFFFF8ull);
                    u64 t623 = (u64)((u8*)v773) + t622;
                    u64 v775 = At<u64>((void*)t623, 0x0);
                    u64 v776 = At<u64>(G_710182C368, 0);
                    u64 t624 = (u64)((v775 == 0x0ull) ? v776 : v775);
                    f32 m1816;
                    u64 m1817;
                    if (t624 == 0) {
                        m1816 = m1804;
                        m1817 = t624;
                    } else {
                        u64 v777 = At<u64>((void*)t624, 0x0);
                        u64 v778 = At<u64>((void*)v777, 0x30);
                        u64 r93 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v778)(t624, v772, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1804);
                        m1816 = 0.0f;
                        m1817 = r93;
                    }
                    m1825 = m1816;
                    m1826 = m1817;
                } else {
                    m1825 = m1804;
                    m1826 = m1806;
                }
                u64 v779 = At<u64>(loc1C0, 0x960);
                f32 m1843;
                u64 m1844;
                if (v779 != 0) {
                    u64 v780 = At<u64>(G_710182C348, 0x10);
                    u64 v781 = At<u64>(G_710182C348, 0);
                    u64 t625 = (u64)(v779 - v781);
                    u64 t626 = (u64)(t625 >> 17);
                    u64 t627 = (u64)(t626 & 0x7FFFFFFFFFF8ull);
                    u64 t628 = (u64)((u8*)v780) + t627;
                    u64 v782 = At<u64>((void*)t628, 0x0);
                    u64 v783 = At<u64>(G_710182C368, 0);
                    u64 t629 = (u64)((v782 == 0x0ull) ? v783 : v782);
                    f32 m1834;
                    u64 m1835;
                    if (t629 == 0) {
                        m1834 = m1825;
                        m1835 = t629;
                    } else {
                        u64 v784 = At<u64>((void*)t629, 0x0);
                        u64 v785 = At<u64>((void*)v784, 0x30);
                        u64 r94 = ((u64 (*)(u64, u64, f32, f32, f32, f32, f32))v785)(t629, v779, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1825);
                        m1834 = 0.0f;
                        m1835 = r94;
                    }
                    m1843 = m1834;
                    m1844 = m1835;
                } else {
                    m1843 = m1825;
                    m1844 = m1826;
                }
                u64 v786 = At<u64>(loc1C0, 0x38);
                f32 m1861;
                u64 m1862;
                u64 m1863;
                if (v786 != 0) {
                    u64 v787 = At<u64>(G_710182C348, 0x10);
                    u64 v788 = At<u64>(G_710182C348, 0);
                    u64 t630 = (u64)(v786 - v788);
                    u64 t631 = (u64)(t630 >> 17);
                    u64 t632 = (u64)(t631 & 0x7FFFFFFFFFF8ull);
                    u64 t633 = (u64)((u8*)v787) + t632;
                    u64 v789 = At<u64>((void*)t633, 0x0);
                    u64 v790 = At<u64>(G_710182C368, 0);
                    u64 t634 = (u64)((v789 == 0x0ull) ? v790 : v789);
                    f32 m1852;
                    u64 m1853;
                    u64 m1854;
                    if (t634 == 0) {
                        m1852 = m1843;
                        m1853 = t634;
                        m1854 = v786;
                    } else {
                        u64 v791 = At<u64>((void*)t634, 0x0);
                        u64 v792 = At<u64>((void*)v791, 0x30);
                        Pair2 p95 = ((Pair2 (*)(u64, u64, f32, f32, f32, f32, f32))v792)(t634, v786, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m1843);
                        u64 r95 = p95.x;
                        u64 y95 = p95.y;
                        m1852 = 0.0f;
                        m1853 = r95;
                        m1854 = y95;
                    }
                    m1861 = m1852;
                    m1862 = m1853;
                    m1863 = m1854;
                } else {
                    m1861 = m1843;
                    m1862 = m1844;
                    m1863 = v786;
                }
                f32 t635 = __builtin_fabsf(m1805);
                if (m1808 != 0) {
                    m1885 = m1809;
                    m1866 = t635;
                    m1877 = m1805;
                    m1880 = m1609;
                    m1875 = m1861;
                    m1882 = t566;
                    m1878 = m1862;
                    m1879 = m1863;
                    m1881 = m1610;
                    break;
                } else {
                    u32 v793 = At<u32>(loc1C, 0x1A0);
                    if (t635 < v30) {
                        m1885 = m1809;
                        m1866 = t635;
                        m1877 = m1805;
                        m1880 = m1609;
                        m1875 = m1861;
                        m1882 = t566;
                        m1878 = m1862;
                        m1879 = m1863;
                        m1881 = m1610;
                        break;
                    } else {
                        u32 v794 = At<u32>(loc1C, 0x170);
                        if ((s32)v794 > (s32)0x4u) {
                            m1885 = m1809;
                            m1866 = t635;
                            m1877 = m1805;
                            m1880 = m1609;
                            m1875 = m1861;
                            m1882 = t566;
                            m1878 = m1862;
                            m1879 = m1863;
                            m1881 = m1610;
                            break;
                        } else {
                            u32 v795 = At<u32>(loc1C, 0x16C);
                            if ((s32)v795 <= (s32)0x3u) {
                                f32 nl0 = t635;
                                f32 nl1 = m1606;
                                f32 nl2 = m1805;
                                u64 nl3 = m1609;
                                u64 nl4 = m1610;
                                u64 nl5 = (u64)v793;
                                u64 nl6 = (u64)v711;
                                u64 nl7 = (u64)m1809;
                                u64 nl8 = m1615;
                                l0 = nl0;
                                l1 = nl1;
                                l2 = nl2;
                                l3 = nl3;
                                l4 = nl4;
                                l5 = nl5;
                                l6 = nl6;
                                l7 = nl7;
                                l8 = nl8;
                                continue;
                            } else {
                                m1885 = m1809;
                                m1866 = t635;
                                m1877 = m1805;
                                m1880 = m1609;
                                m1875 = m1861;
                                m1882 = t566;
                                m1878 = m1862;
                                m1879 = m1863;
                                m1881 = m1610;
                                break;
                            }
                        }
                    }
                }
            }
            u64 v796 = At<u64>(loc1C, 0x8C);
            u32 t636 = (u32)((m1885 != 0x0u) ? 1 : 0);
            m1889 = m1866;
            m1905 = v796;
            m1898 = m1877;
            m1901 = m1880;
            m1909 = l9;
            m1896 = m1875;
            m1902 = t636;
            m1904 = m1882;
            m1899 = m1878;
            m1900 = m1879;
            m1903 = m1881;
        }
        f32 v797 = At<f32>(loc1C, 0xA0);
        u64 m1939;
        u64 m1940;
        if (!(m1889 < v30)) {
            u64 v798 = At<u64>((void*)m1905, 0x0);
            u64 v799 = At<u64>((void*)v798, 0x20);
            new ((loc1C0 + 0x3098)) Result(((Result (*)(u64, u64, u64, u64, f32, f32, f32, f32, f32))v799)(m1905, m1901, m1909, 0x1, m1898, JUNK_S(1), JUNK_S(2), JUNK_S(3), m1896));
            f64 v800 = At<f64>(a2, 0xDF0);
            f64 v801 = At<f64>(a2, 0xEE8);
            f64 t637 = v800 - v801;
            f64 v802 = At<f64>(a2, 0xDF8);
            f64 v803 = At<f64>(a2, 0xEF0);
            f64 v804 = At<f64>(a2, 0xE00);
            f64 v805 = At<f64>(a2, 0xEF8);
            f64 t638 = v802 - v803;
            f64 t639 = v804 - v805;
            f32 t640 = (f32)t637;
            f32 t641 = (f32)t638;
            f32 t642 = (f32)t639;
            At<f32>(loc1C0, 0x3098) = t640;
            At<f32>(loc1C0, 0x309C) = t641;
            At<f32>(loc1C0, 0x30A0) = t642;
            u64 m1918;
            u64 m1930;
            u64 m1919;
            u64 m1931;
            if (((m1902 >> 0) & 1) != 0) {
                m1918 = 0x0;
                m1919 = 0x0;
                goto tail70;
            }
            {
                f32 v806 = At<f32>(loc1C0, 0x30A8);
                At<f32>(loc1C0, 0xBFC) = t641;
                f32 v807 = At<f32>(loc1C0, 0x30AC);
                At<f32>(loc1C0, 0xBEC) = t640;
                f32 v808 = At<f32>(loc1C0, 0x30B0);
                u64 t643 = (u64)((u64)(u64)a2 + 0x1B80ull);
                f32 v809 = At<f32>(loc1C0, 0x30A4);
                u64 v810 = At<u64>(a2, 0xF30);
                At<f32>(loc1C0, 0xC0C) = t642;
                f32 t644 = v806 + v806;
                f32 t645 = v807 + v807;
                f32 t646 = v808 + v808;
                f32 t647 = v806 * t644;
                f32 t648 = v807 * t645;
                f32 t649 = v809 * t644;
                f32 t650 = v809 * t645;
                f32 t651 = v809 * t646;
                f32 t652 = t644 * v807;
                f32 t653 = t644 * v808;
                f32 t654 = t645 * v808;
                f32 t655 = v808 * t646;
                f32 t656 = 1.0f - t648;
                f32 t657 = 1.0f - t647;
                f32 t658 = t653 + t650;
                f32 t659 = t654 - t649;
                f32 t660 = t653 - t650;
                f32 t661 = t649 + t654;
                f32 t662 = t652 - t651;
                f32 t663 = t652 + t651;
                f32 t664 = t656 - t655;
                f32 t665 = t657 - t655;
                f32 t666 = t657 - t648;
                At<f32>(loc1C0, 0xBE8) = t658;
                At<f32>(loc1C0, 0xBF8) = t659;
                At<f32>(loc1C0, 0xC00) = t660;
                At<f32>(loc1C0, 0xC04) = t661;
                At<f32>(loc1C0, 0xBE4) = t662;
                At<f32>(loc1C0, 0xBF0) = t663;
                At<f32>(loc1C0, 0xBE0) = t664;
                At<f32>(loc1C0, 0xBF4) = t665;
                At<f32>(loc1C0, 0xC08) = t666;
                Pair2 p97 = Fn_7100184AF0(m1901, t643, a2, v810, (loc1C0 + 0xBE0));
                u64 r97 = p97.x;
                u64 y97 = p97.y;
                if (!((((u32)r97 >> 0) & 1) != 0)) {
                    m1918 = r97;
                    m1919 = y97;
                    goto tail70;
                }
                m1930 = r97;
                m1931 = y97;
                goto tail71;
            }
            tail70:;
            {
                f32 v811 = At<f32>(a2, 0xE0C);
                f32 v812 = At<f32>(loc1C0, 0x30A8);
                f32 t667 = __builtin_fabsf(v811 - v812);
                if (!(t667 < 1.1920928955078125e-07f)) {
                    goto tail72;
                }
                {
                    f32 v813 = At<f32>(a2, 0xE10);
                    f32 v814 = At<f32>(loc1C0, 0x30AC);
                    f32 t668 = __builtin_fabsf(v813 - v814);
                    if (!(t668 < 1.1920928955078125e-07f)) {
                        goto tail72;
                    }
                    f32 v815 = At<f32>(a2, 0xE14);
                    f32 v816 = At<f32>(loc1C0, 0x30B0);
                    f32 t669 = __builtin_fabsf(v815 - v816);
                    if (!(t669 < 1.1920928955078125e-07f)) {
                        goto tail72;
                    }
                    f32 v817 = At<f32>(a2, 0xE08);
                    f32 v818 = At<f32>(loc1C0, 0x30A4);
                    f32 t670 = __builtin_fabsf(v817 - v818);
                    if (!(t670 < 1.1920928955078125e-07f)) {
                        goto tail72;
                    }
                    goto tail75;
                }
                tail72:;
                {
                    u64 v819 = At<u64>(loc1C0, 0x30A4);
                    u64 v820 = At<u64>(loc1C0, 0x30AC);
                    At<u64>(a2, 0xE08) = v819;
                    At<u64>(a2, 0xE10) = v820;
                    u64 v821 = At<u64>(a2, 0xDE0);
                    u64 t671 = (u64)(v821 | 0x4ull);
                    At<u64>(a2, 0xDE0) = t671;
                }
                tail75:;
                m1930 = m1918;
                m1931 = m1919;
            }
            tail71:;
            m1939 = m1930;
            m1940 = m1931;
        } else {
            m1939 = m1899;
            m1940 = m1900;
        }
        f32 m1949;
        f32 m1945;
        f32 m1948;
        f32 m1946;
        f32 m1947;
        f32 m1944;
        f64 m1950;
        f64 m1968;
        f32 m1966;
        f32 m1967;
        if (((m1904 >> 0) & 1) == 0) {
            f32 v822 = At<f32>(a2, 0xE4C);
            f32 v823 = At<f32>(G_71013BE564, 0);
            f32 t672 = v822 * v823;
            f32 v824 = At<f32>(a2, 0xE50);
            f32 v825 = At<f32>(a2, 0xE54);
            f32 t673 = v824 * v823;
            f32 t674 = v825 * v823;
            f64 v826 = At<f64>(loc1C, 0xAC);
            m1949 = v822;
            m1945 = t672;
            m1948 = v824;
            m1946 = t673;
            m1947 = v825;
            m1944 = t674;
            m1950 = v826;
            goto tail76;
        }
        {
            u32 v827 = At<u32>(a2, 0xF14);
            f64 v828 = At<f64>(loc1C, 0xAC);
            if (!(v827 != 0x1u)) {
                u32 v829 = At<u32>(G_7101826D70, 0);
                f32 v830 = At<f32>(a2, 0xEE4);
                f32 t675 = (v829 == 0x0u) ? 2.0f : 1.0f;
                f32 r98 = Fn_powf(m1939, m1940, v830, t675);
                f32 v831 = At<f32>(a2, 0xE4C);
                f32 t676 = r98 * v831;
                f32 v832 = At<f32>(a2, 0xE50);
                f32 v833 = At<f32>(a2, 0xE54);
                f32 t677 = r98 * v832;
                f32 t678 = r98 * v833;
                m1949 = v831;
                m1945 = t676;
                m1948 = v832;
                m1946 = t677;
                m1947 = v833;
                m1944 = t678;
                m1950 = v828;
                goto tail76;
            }
            m1968 = v828;
            m1966 = 0.0f;
            m1967 = 0.0f;
            goto tail77;
        }
        tail76:;
        {
            f32 t679 = __builtin_fabsf(m1949 - m1945);
            f32 m1956;
            f32 m1959;
            f32 m1957;
            f32 m1960;
            if (!(t679 < 1.1920928955078125e-07f)) {
                m1956 = m1947;
                m1957 = m1948;
                goto tail78;
            }
            {
                f32 t680 = __builtin_fabsf(m1948 - m1946);
                if (!(t680 < 1.1920928955078125e-07f)) {
                    m1956 = m1947;
                    m1957 = t680;
                    goto tail78;
                }
                f32 t681 = __builtin_fabsf(m1947 - m1944);
                if (!(t681 < 1.1920928955078125e-07f)) {
                    m1956 = t681;
                    m1957 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                    goto tail78;
                }
                m1959 = t681;
                m1960 = __builtin_bit_cast(f32, (u32)__builtin_bit_cast(u64, 3.186184439476808e-58));
                goto tail80;
            }
            tail78:;
            {
                u64 v834 = At<u64>(a2, 0xDE0);
                At<f32>(a2, 0xE4C) = m1945;
                At<f32>(a2, 0xE50) = m1946;
                u64 t682 = (u64)(v834 | 0x40ull);
                At<f32>(a2, 0xE54) = m1944;
                At<u64>(a2, 0xDE0) = t682;
                m1959 = m1956;
                m1960 = m1957;
            }
            tail80:;
            m1968 = m1950;
            m1966 = m1959;
            m1967 = m1960;
        }
        tail77:;
        f64 v835 = At<f64>(loc1C, 0xD4);
        f64 v836 = At<f64>(loc1C, 0x94);
        f64 t683 = v836 - v835;
        u64 v837 = At<u64>(loc1C, 0x104);
        u32 v838 = At<u32>((void*)v837, 0x0);
        if (!(v838 == 0)) {
            u64 v839 = At<u64>(a2, 0xDE0);
            u64 t684 = (u64)(v839 | 0x1000000000ull);
            At<u64>(a2, 0xDE0) = t684;
        }
        f64 v840 = At<f64>(loc1C, 0xE4);
        f64 v841 = At<f64>(loc1C, 0xA4);
        f64 t685 = m1968 - v840;
        f64 v842 = At<f64>(loc1C, 0xDC);
        u64 v843 = At<u64>((void*)m1905, 0x0);
        u64 v844 = At<u64>((void*)v843, 0x18);
        f64 t686 = v841 - v842;
        u64 r99 = ((u64 (*)(u64, u64, u64, f32, f64, f32, f32, f32, f32, f32))v844)(m1905, m1901, m1909, v797, v841, JUNK_S(2), m1966, m1967, JUNK_S(5), JUNK_S(6));
        f64 v845 = At<f64>(a2, 0xE18);
        f64 v846 = At<f64>(a2, 0xEE8);
        f64 t687 = v845 - v846;
        f64 v847 = At<f64>(a2, 0xEF0);
        f64 v848 = At<f64>(a2, 0xEF8);
        f64 t688 = __builtin_fabs(t687 - t683);
        if (!(t688 < 2.220446049250313e-16)) {
            goto tail81;
        }
        {
            f64 v849 = At<f64>(a2, 0xE20);
            f64 t689 = v849 - v847;
            f64 t690 = __builtin_fabs(t689 - t685);
            if (!(t690 < 2.220446049250313e-16)) {
                goto tail81;
            }
            f64 v850 = At<f64>(a2, 0xE28);
            f64 t691 = v850 - v848;
            f64 t692 = __builtin_fabs(t691 - t686);
            if (!(t692 < 2.220446049250313e-16)) {
                goto tail81;
            }
            goto tail83;
        }
        tail81:;
        {
            f64 t693 = t683 + v846;
            f64 t694 = t685 + v847;
            u64 v851 = At<u64>(a2, 0xDE0);
            f64 t695 = t686 + v848;
            u64 t696 = (u64)(v851 | 0x8ull);
            At<f64>(a2, 0xE18) = t693;
            At<f64>(a2, 0xE20) = t694;
            At<f64>(a2, 0xE28) = t695;
            At<u64>(a2, 0xDE0) = t696;
        }
        tail83:;
        f32 v852 = At<f32>(a2, 0xE34);
        f32 v853 = At<f32>(loc1C, 0xBC);
        f32 v854 = At<f32>(loc1C, 0xC0);
        f32 t697 = __builtin_fabsf(v852 - v853);
        f32 v855 = At<f32>(loc1C, 0xB4);
        f32 v856 = At<f32>(loc1C, 0xB8);
        if (!(t697 < 1.1920928955078125e-07f)) {
            goto tail84;
        }
        {
            f32 v857 = At<f32>(a2, 0xE38);
            f32 t698 = __builtin_fabsf(v857 - v856);
            if (!(t698 < 1.1920928955078125e-07f)) {
                goto tail84;
            }
            f32 v858 = At<f32>(a2, 0xE3C);
            f32 t699 = __builtin_fabsf(v858 - v855);
            if (!(t699 < 1.1920928955078125e-07f)) {
                goto tail84;
            }
            f32 v859 = At<f32>(a2, 0xE30);
            f32 t700 = __builtin_fabsf(v859 - v854);
            if (!(t700 < 1.1920928955078125e-07f)) {
                goto tail84;
            }
            goto tail87;
        }
        tail84:;
        {
            u64 v860 = At<u64>(a2, 0xDE0);
            At<f32>(a2, 0xE30) = v854;
            At<f32>(a2, 0xE34) = v853;
            u64 t701 = (u64)(v860 | 0x10ull);
            At<f32>(a2, 0xE38) = v856;
            At<f32>(a2, 0xE3C) = v855;
            At<u64>(a2, 0xDE0) = t701;
        }
        tail87:;
        f32 v861 = At<f32>(a2, 0xE40);
        f32 v862 = At<f32>(loc1C, 0xC8);
        f32 v863 = At<f32>(loc1C, 0xCC);
        f32 t702 = __builtin_fabsf(v861 - v863);
        f32 v864 = At<f32>((void*)m1903, 0xE0C);
        f32 v865 = At<f32>(loc1C, 0xC4);
        if (!(t702 < v864)) {
            goto tail88;
        }
        {
            f32 v866 = At<f32>(a2, 0xE44);
            f32 t703 = __builtin_fabsf(v866 - v862);
            if (!(t703 < v864)) {
                goto tail88;
            }
            f32 v867 = At<f32>(a2, 0xE48);
            f32 t704 = __builtin_fabsf(v867 - v865);
            if (!(t704 < v864)) {
                goto tail88;
            }
            goto tail90;
        }
        tail88:;
        {
            u64 v868 = At<u64>(a2, 0xDE0);
            At<f32>(a2, 0xE40) = v863;
            At<f32>(a2, 0xE44) = v862;
            u64 t705 = (u64)(v868 | 0x20ull);
            At<f32>(a2, 0xE48) = v865;
            At<u64>(a2, 0xDE0) = t705;
        }
        tail90:;
        m1999 = r99;
    }
    return m1999;
}
