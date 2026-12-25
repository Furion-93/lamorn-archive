// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
// Status M: equiv --real REAL-EQUAL with hand-made states (tools/synth/CtorF6CF14.py), 99 % / 94 % covered, 500
// states, no notes; 17 of 23 executed mutants differ, 1 does not return (+0x19FC), 2 change only a vector passed to a
// stub (+0x704, +0xE10, weak notes), 2 a frame address passed to a stub (+0x2E4, +0x328), 1 a store of a value equal
// to the old one (+0x191C). Command: MP4_EQUIV_STRICT_BYTES=1
// MP4_EQUIV_VCALL_ARITY=8:0,0x10=2:0,0x18=3:1,0x20=4:1,0x30=2:0 tools/equiv.py 0x7100F6CF14 --real --no-step-in
#include "types.h"
#include "util/Heap.h"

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

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE564[] __asm__("g_71013BE564") __attribute__((aligned(4)));
extern u8 G_71013BE960[] __asm__("g_71013BE960") __attribute__((aligned(8)));
extern u8 G_71013BEE0C[] __asm__("g_71013BEE0C") __attribute__((aligned(4)));
extern u8 G_71013BEEAC[] __asm__("g_71013BEEAC") __attribute__((aligned(4)));
extern u8 G_71013BFA88[] __asm__("g_71013BFA88") __attribute__((aligned(8)));
extern u8 G_710182C348[] __asm__("g_710182C348") __attribute__((aligned(8)));
void Fn_7100039430(u64, u64, u64, u64) __asm__("Fn_7100039430");
void Fn_7100039660(u64, u64, u64, u64) __asm__("Fn_7100039660");
void Fn_7100039914(u64, u64, u64, u64) __asm__("Fn_7100039914");
void Fn_7100096780(u64, u64, u64) __asm__("Fn_7100096780");
void Fn_7100096A84(u64, void*) __asm__("Fn_7100096A84");
Result Fn_710033F120(void*, u64, void*) __asm__("Fn_710033F120");
void Fn_71008269C4(u64, u64) __asm__("Fn_71008269C4");
Result Fn_7100F6E7AC(void*, u64, void*, void*, void*, f32) __asm__("Fn_7100F6E7AC");
void Fn_7100F71520(u64) __asm__("Fn_7100F71520");
Floats4f Fn_Get986B0(void*, void*, u64) __asm__("_Z8Get986B0P8Obj986B0Phm");
Result Fn_GetF6E48C(void*, void*) __asm__("_Z9GetF6E48CP9ObjF6E48CPh");
void Fn_Init33F8D0(u64, u64) __asm__("_Z10Init33F8D0P9Obj33F8D0Ph");
Result Fn_Init99CE0(u64, void*) __asm__("_Z9Init99CE0P8Obj99CE0Ph");
void Fn_InitF70CCC(u64, void*, u64) __asm__("_Z10InitF70CCCP9ObjF70CCCPhS1_");
Result Fn_InitF70F28(void*, void*, u64, void*, f32) __asm__("_Z10InitF70F28P9ObjF70F28PhS1_S1_f");

struct ObjF6CF14 {
    u8 mPad0[0x30];
    u8 mUnk30;  // 0x30
    u8 mUnk31;  // 0x31
    u8 mUnk32;  // 0x32
};

void InitF6CF14(ObjF6CF14* self, u8* a1, u8* a2);

// 0x7100F6CF14
void InitF6CF14(ObjF6CF14* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x6A70];
    f64 v0 = At<f64>(a2, 0xDF8);
    f32 v1 = At<f32>(a2, 0xE08);
    u64 t0 = (u64)((u64)(u64)((frame + 0x1B48)) + 0x19D0ull);
    u64 v2 = At<u64>(a2, 0xF40);
    At<u64>(frame, 0xB0) = t0;
    u32 v3 = (u32)At<u8>(a2, 0xF11);
    f64 v4 = At<f64>(a2, 0xDF0);
    At<f64>(frame, 0x128) = v0;
    f64 v5 = At<f64>(a2, 0xE00);
    f64 v6 = At<f64>(a2, 0xEE8);
    f64 v7 = At<f64>(a2, 0xEF0);
    u64 t1 = (u64)((v3 == 0x0u) ? (u64)((u64)a1 + 0x4) : (u64)(u64)a1);
    f64 v8 = At<f64>(a2, 0xEF8);
    f32 v9 = At<f32>(a2, 0x1D84);
    At<f64>(frame, 0x110) = v5;
    f32 v10 = At<f32>(a2, 0xE0C);
    At<f32>(frame, 0x74) = v10;
    At<f32>(frame, 0x78) = v1;
    f32 v11 = At<f32>(a2, 0xE10);
    f32 v12 = At<f32>(a2, 0xE14);
    At<f32>(frame, 0x6C) = v12;
    At<f32>(frame, 0x70) = v11;
    f32 v13 = At<f32>(a2, 0xE4C);
    f32 v14 = At<f32>(a2, 0xE50);
    At<f32>(frame, 0x80) = v14;
    At<f32>(frame, 0x84) = v13;
    f32 v15 = At<f32>(a2, 0xE54);
    f32 v16 = At<f32>(a2, 0x1D88);
    At<f32>(frame, 0x7C) = v15;
    f32 v17 = At<f32>((void*)t1, 0x0);
    At<f32>(frame, 0xE8) = v16;
    f32 v18 = At<f32>(a2, 0x1D8C);
    u64 v19 = At<u64>((void*)v2, 0x0);
    At<void*>(frame, 0x140) = (u8*)a2 + 0xDD8;
    u64 v20 = At<u64>((void*)v19, 0x10);
    At<f32>(frame, 0xF0) = v18;
    f32 v21 = At<f32>(a2, 0x1D90);
    At<f32>(frame, 0x94) = v17;
    At<f32>(frame, 0xF8) = v21;
    f32 v22 = At<f32>(a2, 0x1D94);
    At<f32>(frame, 0x108) = v22;
    f32 v23 = At<f32>(a2, 0x1D98);
    At<f32>(frame, 0x118) = v23;
    ((void (*)(u64, void*, void*, f32, f32))v20)(v2, a1, (u8*)a2 + 0xDD8, v17, v23);
    At<void*>(frame, 0x130) = (u8*)a2 + 0xFA0;
    u32 v24 = At<u32>(a2, 0xFA0);
    if (!(v24 == 0)) {
        u64 v25 = At<u64>(a2, 0xDE0);
        At<u32>(a2, 0xFA0) = 0x0;
        At<u32>(a2, 0xFA8) = 0x0;
        u64 t2 = (u64)(v25 | 0x1000000000ull);
        At<u32>(a2, 0xFD0) = 0x0;
        At<u32>(a2, 0xFE8) = 0x0;
        At<u32>(a2, 0xFF0) = 0x0;
        At<u32>(a2, 0x18F8) = 0x0;
        At<u32>(a2, 0x1910) = 0x0;
        At<u32>(a2, 0x1918) = 0x0;
        At<u32>(a2, 0x1B60) = 0x0;
        At<u64>(a2, 0xDE0) = t2;
    }
    u64 t3 = (u64)((u64)(u64)((frame + 0x4FB8)) + 0x1A00ull);
    u64 v27 = At<u64>(frame, 0x130);
    At<u64>(frame, 0x98) = t3;
    u64 t4 = (u64)((u64)(u64)((frame + 0x150)) + 0x19D0ull);
    f32 t5 = (f32)v6;
    f32 t6 = (f32)v7;
    f32 t7 = (f32)v8;
    Floats4f r1 = Fn_Get986B0(a1, a2, v27);
    u64 v28 = At<u64>(frame, 0xB0);
    At<void*>(frame, 0x138) = a1;
    At<u64>(frame, 0x60) = v2;
    u32 v29 = (u32)self->mUnk30;
    u32 v30 = At<u32>(a2, 0xF14);
    At<u8>((void*)v28, 0x28) = 0x0;
    if (v29 == 0) {
        if (v30 != 0) {
            u64 v31 = At<u64>(a2, 0xDE0);  // warm 1
            At<u32>(frame, 0x124) = 0x0;  // warm 1
            At<u32>(a2, 0xF14) = 0x0;  // warm 1
            u64 t8 = (u64)(v31 | 0x2000000ull);  // warm 1
            At<u64>(a2, 0xDE0) = t8;  // warm 1
        } else {
            At<u32>(frame, 0x124) = 0x0;
        }
    } else {
        At<u32>(frame, 0x124) = v30;
    }
    f64 v32 = At<f64>(frame, 0x128);
    f64 t9 = v4 - v6;
    At<void*>(frame, 0x128) = (frame + 0x158);
    f32 t10 = v9 - t5;
    At<void*>(frame, 0x100) = (frame + 0xD38);
    f32 v33 = At<f32>(frame, 0x94);
    f64 t11 = v32 - v7;
    At<void*>(frame, 0x88) = (frame + 0x4FF0);
    At<u32>(frame, 0x14C) = 0x0;
    At<void*>(frame, 0x40) = (frame + 0x4FAC);
    At<f64>(frame, 0x50) = t11;
    At<f64>(frame, 0x58) = t9;
    f64 v34 = At<f64>(frame, 0x110);
    u64 t12 = (u64)((u64)(u64)((frame + 0x3580)) + 0x19F8ull);
    At<u64>(frame, 0x0) = t12;
    At<void*>(frame, 0x38) = (frame + 0x5BD0);
    At<void*>(frame, 0x30) = (frame + 0x188);
    At<void*>(frame, 0x28) = (frame + 0x164);
    f64 t13 = v34 - v8;
    At<void*>(frame, 0x20) = (frame + 0xAB0);
    At<void*>(frame, 0x18) = (frame + 0x1AC);
    At<void*>(frame, 0x10) = (frame + 0xD18);
    At<void*>(frame, 0x8) = (frame + 0xAD4);
    u64 t14 = (u64)((u64)(u64)((frame + 0x150)) + 0x19D8ull);
    u64 t15 = (u64)((u64)(u64)((frame + 0x4FB8)) + 0x19F8ull);
    At<f64>(frame, 0x48) = t13;
    f32 v35 = At<f32>(frame, 0xE8);
    At<u64>(frame, 0xA0) = t15;
    u64 t16 = (u64)((u64)(u64)((frame + 0x1B48)) + 0x19D8ull);
    f32 t17 = v35 - t6;
    f32 v36 = At<f32>(frame, 0xF0);
    At<void*>(frame, 0xF0) = (frame + 0x1B80);
    f32 t18 = v36 - t7;
    At<f32>(frame, 0xC0) = t18;
    At<f32>(frame, 0xC4) = t17;
    f32 v37 = At<f32>(frame, 0xF8);
    f32 t19 = v37 - t5;
    f32 v38 = At<f32>(frame, 0x108);
    f32 t20 = v38 - t6;
    f32 v39 = At<f32>(frame, 0x118);
    At<void*>(frame, 0x110) = (frame + 0x1B98);
    At<void*>(frame, 0x118) = (frame + 0x1B50);
    At<void*>(frame, 0x108) = (frame + 0x24C0);
    At<void*>(frame, 0xE0) = (frame + 0x2710);
    At<void*>(frame, 0xE8) = (frame + 0x24A8);
    At<void*>(frame, 0xF8) = (frame + 0x2730);
    At<void*>(frame, 0xC8) = (frame + 0x24CC);
    At<void*>(frame, 0xD0) = (frame + 0x1BA4);
    At<void*>(frame, 0xD8) = (frame + 0x1B5C);
    f32 t21 = v39 - t7;
    f32 v40 = At<f32>(G_71013BEEAC, 0);
    At<f32>(frame, 0xBC) = t21;
    f32 v41 = At<f32>(G_71013BE960, 0);
    At<f32>(frame, 0xAC) = v41;
    f32 m408;
    f32 m409;
    u64 m410;
    f32 l1 = t17;
    f32 l4 = v33;
    u64 l5 = v28;
    u64 l6 = 0x0;
    for (;;) {
        f32 t22 = __builtin_fabsf(l4);
        u32 v42 = At<u32>(frame, 0x14C);
        if (((!(t22 < v40)) ? (s32)(u32)l6 <= (s32)0x4u : 0) ? (s32)v42 > (s32)0x3u : 1) {
            m408 = t22;
            m409 = l4;
            m410 = l5;
            break;
        } else {
            u64 v43 = At<u64>(a2, 0xF40);
            u64 v44 = At<u64>(frame, 0x138);
            u64 v45 = At<u64>(frame, 0x140);
            u64 v46 = At<u64>((void*)v43, 0x0);
            u64 v47 = At<u64>((void*)v46, 0x20);
            new ((frame + 0x354C)) Result(((Result (*)(u64, u64, u64, u64, f32, f32))v47)(v43, v44, v45, 0x1, l4, l1));
            u32 v48 = (u32)self->mUnk30;
            u64 m178;
            if (v48 == 0) {
                new ((frame + 0x150)) Result(Fn_7100F6E7AC(self, v44, a2, (frame + 0x354C), (frame + 0x1B48), l4));
                m178 = l5;
            } else {
                u32 v49 = (u32)At<u8>((void*)l5, 0x28);
                u64 m177;
                if (v49 != 0) {
                    new ((frame + 0x150)) Result(Fn_7100F6E7AC(self, v44, a2, (frame + 0x354C), (frame + 0x1B48), l4));
                    m177 = l5;
                } else {
                    u32 v50 = At<u32>(a2, 0xF14);
                    u64 m176;
                    if (v50 != 0x1u) {
                        new ((frame + 0x150)) Result(Fn_7100F6E7AC(self, v44, a2, (frame + 0x354C), (frame + 0x1B48), l4));
                        m176 = l5;
                    } else {
                        f64 v51 = At<f64>(a2, 0xDF0);
                        f64 v52 = At<f64>(a2, 0xEE8);
                        f64 t23 = v51 - v52;
                        f64 v53 = At<f64>(a2, 0xDF8);
                        f64 v54 = At<f64>(a2, 0xEF0);
                        f64 v55 = At<f64>(a2, 0xEF8);
                        f32 v56 = At<f32>(frame, 0x3550);
                        f64 t24 = v53 - v54;
                        f64 v57 = At<f64>(a2, 0xE00);
                        f32 t25 = (f32)t23;
                        f64 t26 = v57 - v55;
                        f32 v58 = At<f32>(frame, 0x354C);
                        f32 t27 = v58 - t25;
                        f32 t28 = (f32)t24;
                        f32 t29 = (f32)t26;
                        u32 t30 = __builtin_bit_cast(u32, t27);
                        f32 t31 = v56 - t28;
                        f32 v59 = At<f32>(frame, 0x3554);
                        u32 t32 = (u32)(0x7F800000u & ~ t30);
                        f32 t33 = v59 - t29;
                        u32 t34 = __builtin_bit_cast(u32, t31);
                        u32 t35 = (u32)(0x7F800000u & ~ t34);
                        u32 t36 = __builtin_bit_cast(u32, t33);
                        u32 t37 = (u32)(0x7F800000u & ~ t36);
                        u64 m175;
                        if (((t32 != 0x0u) ? t35 != 0x0u : 0) ? t37 == 0x0u : 1) {
                            u64 v60 = At<u64>(frame, 0xA0);
                            At<u8>((void*)v60, 0x0) = 0x0;
                            new ((frame + 0x150)) Result(Fn_7100F6E7AC(self, v44, a2, (frame + 0x354C), (frame + 0x4FB8), l4));
                            m175 = l5;
                        } else {
                            f32 t38 = t31 * t31;
                            f32 t39 = __builtin_elementwise_fma(t27, t27, t38);
                            f32 v61 = At<f32>(frame, 0xAC);
                            f32 t40 = __builtin_elementwise_fma(t33, t33, t39);
                            u64 m174;
                            if (!(t40 >= v61)) {
                                u64 v62 = At<u64>(frame, 0xA0);
                                At<u8>((void*)v62, 0x0) = 0x0;
                                new ((frame + 0x150)) Result(Fn_7100F6E7AC(self, v44, a2, (frame + 0x354C), (frame + 0x4FB8), l4));
                                m174 = l5;
                            } else {
                                new ((frame + 0x4FB8)) Result(Fn_710033F120(self, v44, a2));
                                u64 v63 = (u64)(s32)At<u32>(frame, 0x5038);
                                u64 m173;
                                if ((u32)v63 == 0) {
                                    u64 v64 = At<u64>(frame, 0x98);
                                    u32 v65 = (u32)At<u8>((void*)v64, 0x0);
                                    if (v65 != 0) {
                                        u64 v66 = At<u64>(frame, 0x69A0);
                                        if (v66 != 0) {
                                            HeapFree((void*)v66);
                                        }
                                        u64 v73 = At<u64>(frame, 0x6738);
                                        if (v73 != 0) {
                                            HeapFree((void*)v73);
                                        }
                                        u64 v80 = At<u64>(frame, 0x5E10);
                                        if (!(v80 == 0)) {
                                            HeapFree((void*)v80);
                                        }
                                    }
                                    u64 v87 = At<u64>(frame, 0x5BB8);
                                    if (v87 != 0) {
                                        HeapFree((void*)v87);
                                    }
                                    u64 v94 = At<u64>(frame, 0x5950);
                                    if (v94 != 0) {
                                        HeapFree((void*)v94);
                                    }
                                    u64 v101 = At<u64>(frame, 0x5028);
                                    if (v101 != 0) {
                                        HeapFree((void*)v101);
                                    }
                                    u64 v108 = At<u64>(frame, 0xA0);
                                    At<u8>((void*)v108, 0x0) = 0x0;
                                    new ((frame + 0x150)) Result(Fn_7100F6E7AC(self, v44, a2, (frame + 0x354C), (frame + 0x4FB8), l4));
                                    m173 = l5;
                                } else {
                                    u64 v109 = At<u64>(frame, 0x5958);
                                    u64 t71 = (u64)(v63 + (v63 << 3));
                                    u64 t72 = (u64)(t71 << 4);
                                    u32 v110 = At<u32>(a2, 0x0);
                                    u64 m172;
                                    u64 l7 = t72;
                                    u64 l8 = v109;
                                    for (;;) {
                                        u32 v111 = At<u32>((void*)l8, 0x30);
                                        u64 t73 = (u64)((v111 != v110) ? l8 : (u64)((u64)l8 + 0x48));
                                        f32 v112 = At<f32>((void*)t73, 0x8);
                                        f32 v113 = At<f32>((void*)t73, 0xC);
                                        f32 t74 = t31 * v113;
                                        f32 v114 = At<f32>((void*)t73, 0x10);
                                        f32 t75 = __builtin_elementwise_fma(t27, v112, t74);
                                        f32 t76 = __builtin_elementwise_fma(t33, v114, t75);
                                        if (t76 < 0.0f) {
                                            u64 v115 = At<u64>(frame, 0x40);
                                            u64 v116 = At<u64>(G_71013BFA88, 0);
                                            At<u32>(frame, 0x4FA8) = 0x0;
                                            At<u64>(frame, 0x4FA0) = 0x0;
                                            At<u64>((void*)v115, 0x0) = v116;
                                            u32 v117 = At<u32>(G_71013BFA88, 0x8);
                                            At<u32>((void*)v115, 0x8) = v117;
                                            u64 v118 = At<u64>(frame, 0x98);
                                            u32 v119 = (u32)At<u8>((void*)v118, 0x8);
                                            u32 m31;
                                            if (v119 == 0) {
                                                m31 = 0x0;
                                            } else {
                                                u64 v120 = At<u64>(frame, 0x88);
                                                Fn_InitF70CCC(v44, a2, v120);
                                                u32 v121 = At<u32>(a2, 0xF14);
                                                u32 m27;
                                                if (v121 != 0x1u) {
                                                    m27 = 0x0;
                                                } else {
                                                    u64 v122 = At<u64>(frame, 0x0);
                                                    At<u8>((void*)v122, 0x0) = 0x0;
                                                    new ((frame + 0x4F84)) Result(Fn_InitF70F28(a2, (frame + 0x4FB8), v120, (frame + 0x3580), 0.0f));
                                                    u64 v123 = At<u64>(frame, 0x4F84);
                                                    u64 v124 = At<u64>(frame, 0x4F8C);
                                                    u64 v125 = At<u64>(frame, 0x140);
                                                    At<u64>(frame, 0x4FA0) = v123;
                                                    u64 v126 = At<u64>(frame, 0x4F94);
                                                    u32 v127 = (u32)At<u8>(frame, 0x4F9C);
                                                    At<u64>(frame, 0x4FA8) = v124;
                                                    At<u64>(frame, 0x4FB0) = v126;
                                                    Fn_7100096A84(v125, (frame + 0x4FB8));
                                                    m27 = v127;
                                                }
                                                m31 = m27;
                                            }
                                            u64 v128 = At<u64>(frame, 0x98);
                                            At<u32>(frame, 0x150) = 0x0;
                                            At<u32>(frame, 0x158) = 0x0;
                                            u64 v129 = At<u64>(frame, 0x100);
                                            u64 v130 = At<u64>(frame, 0x38);
                                            At<u8>(frame, 0x15C) = 0x0;
                                            At<u32>(frame, 0x160) = 0x0;
                                            u32 v131 = (u32)At<u8>((void*)v128, 0x8);
                                            u64 v132 = At<u64>(frame, 0x30);
                                            At<u32>(frame, 0x1A0) = 0x0;
                                            At<u8>(frame, 0x1A4) = 0x0;
                                            At<u32>(frame, 0x1A8) = 0x0;
                                            At<u32>(frame, 0xAC8) = 0x0;
                                            At<u8>(frame, 0xACC) = 0x0;
                                            At<u32>(frame, 0xAD0) = 0x0;
                                            At<u64>((void*)v132, 0x0) = 0x0;
                                            At<u64>((void*)v132, 0x8) = 0x0;
                                            u64 v133 = At<u64>(frame, 0x28);
                                            At<u64>(frame, 0x198) = v133;
                                            u64 v134 = At<u64>(frame, 0x20);
                                            At<u64>((void*)v134, 0x0) = 0x0;
                                            At<u64>((void*)v134, 0x8) = 0x0;
                                            u64 v135 = At<u64>(frame, 0x18);
                                            At<u64>(frame, 0xAC0) = v135;
                                            u64 v136 = At<u64>(frame, 0x10);
                                            At<u64>((void*)v136, 0x0) = 0x0;
                                            At<u64>((void*)v136, 0x8) = 0x0;
                                            u64 v137 = At<u64>(frame, 0x8);
                                            At<u64>(frame, 0xD28) = v137;
                                            At<u32>(frame, 0xD30) = 0xFFFFFFFF;
                                            Fn_Init33F8D0(v129, v130);
                                            u64 v138 = At<u64>(frame, 0x4FA0);
                                            At<u8>((void*)t4, 0x20) = (u8)m31;
                                            At<u8>((void*)t4, 0x24) = (u8)v131;
                                            u64 v139 = At<u64>(frame, 0x4FA8);
                                            u64 v140 = At<u64>(frame, 0x4FB0);
                                            At<u64>((void*)t14, 0x10) = v140;
                                            At<u64>((void*)t14, 0x0) = v138;
                                            At<u64>((void*)t14, 0x8) = v139;
                                            u32 v141 = At<u32>(frame, 0x4FF0);
                                            if (!(v141 == 0)) {
                                                u64 v142 = At<u64>(frame, 0x5030);
                                                u64 l9 = v142;
                                                for (;;) {
                                                    u64 v143 = At<u64>(frame, 0x88);
                                                    u64 v144 = At<u64>(frame, 0x128);
                                                    Fn_7100096780(v143, l9, v144);
                                                    u64 v145 = At<u64>(frame, 0x5030);
                                                    u64 v146 = (u64)(s32)At<u32>(frame, 0x4FF0);
                                                    u64 t77 = (u64)(v145 + (v146 << 3));
                                                    if ((u64)((u64)l9 + 0x8) != t77) {
                                                        l9 = (u64)((u64)l9 + 0x8);
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                            }
                                            u64 v147 = At<u64>(frame, 0x98);
                                            u64 v148 = At<u64>(frame, 0xB0);
                                            u32 v149 = (u32)At<u8>((void*)v147, 0x0);
                                            if (v149 != 0) {
                                                u64 v150 = At<u64>(frame, 0x69A0);
                                                if (v150 != 0) {
                                                    HeapFree((void*)v150);
                                                }
                                                u64 v157 = At<u64>(frame, 0x6738);
                                                if (v157 != 0) {
                                                    HeapFree((void*)v157);
                                                }
                                                u64 v164 = At<u64>(frame, 0x5E10);
                                                if (!(v164 == 0)) {
                                                    HeapFree((void*)v164);
                                                }
                                            }
                                            u64 v171 = At<u64>(frame, 0x5BB8);
                                            if (v171 != 0) {
                                                HeapFree((void*)v171);
                                            }
                                            u64 v178 = At<u64>(frame, 0x5950);
                                            if (v178 != 0) {
                                                HeapFree((void*)v178);
                                            }
                                            u64 v185 = At<u64>(frame, 0x5028);
                                            if (v185 == 0) {
                                                m172 = v148;
                                                break;
                                            } else {
                                                u64 v186 = At<u64>(G_710182C348, 0x10);
                                                u64 v187 = At<u64>(G_710182C348, 0);
                                                u64 t103 = (u64)(v185 - v187);
                                                u64 t104 = (u64)(t103 >> 17);
                                                u64 t105 = (u64)(t104 & 0x7FFFFFFFFFF8ull);
                                                u64 t106 = (u64)((u8*)v186) + t105;
                                                u64 v188 = At<u64>((void*)t106, 0x0);
                                                u64 v189 = At<u64>(G_710182C348, 0x20);
                                                u64 t107 = (u64)((v188 == 0x0ull) ? v189 : v188);
                                                if (t107 == 0) {
                                                    m172 = v148;
                                                    break;
                                                } else {
                                                    u64 v190 = At<u64>((void*)t107, 0x0);
                                                    u64 v191 = At<u64>((void*)v190, 0x30);
                                                    ((void (*)(u64, u64))v191)(t107, v185);
                                                    m172 = v148;
                                                    break;
                                                }
                                            }
                                        } else {
                                            u64 t108 = (u64)(l7 - 0x90ull);
                                            if (l7 != 0x90ull) {
                                                u64 nl7 = t108;
                                                u64 nl8 = (u64)((u64)l8 + 0x90);
                                                l7 = nl7;
                                                l8 = nl8;
                                                continue;
                                            } else {
                                                u64 v192 = At<u64>(frame, 0x98);
                                                u32 v193 = (u32)At<u8>((void*)v192, 0x0);
                                                if (v193 != 0) {
                                                    u64 v194 = At<u64>(frame, 0x69A0);
                                                    if (v194 != 0) {
                                                        HeapFree((void*)v194);
                                                    }
                                                    u64 v201 = At<u64>(frame, 0x6738);
                                                    if (v201 != 0) {
                                                        HeapFree((void*)v201);
                                                    }
                                                    u64 v208 = At<u64>(frame, 0x5E10);
                                                    if (!(v208 == 0)) {
                                                        HeapFree((void*)v208);
                                                    }
                                                }
                                                u64 v215 = At<u64>(frame, 0x5BB8);
                                                if (v215 != 0) {
                                                    HeapFree((void*)v215);
                                                }
                                                u64 v222 = At<u64>(frame, 0x5950);
                                                if (v222 != 0) {
                                                    HeapFree((void*)v222);
                                                }
                                                u64 v229 = At<u64>(frame, 0x5028);
                                                if (v229 != 0) {
                                                    HeapFree((void*)v229);
                                                }
                                                u64 v236 = At<u64>(frame, 0xA0);
                                                At<u8>((void*)v236, 0x0) = 0x0;
                                                new ((frame + 0x150)) Result(Fn_7100F6E7AC(self, v44, a2, (frame + 0x354C), (frame + 0x4FB8), l4));
                                                m172 = l5;
                                                break;
                                            }
                                        }
                                    }
                                    m173 = m172;
                                }
                                m174 = m173;
                            }
                            m175 = m174;
                        }
                        m176 = m175;
                    }
                    m177 = m176;
                }
                m178 = m177;
            }
            u32 v237 = At<u32>(frame, 0x158);
            if (!(v237 == 0)) {
                u64 v238 = At<u64>(frame, 0x198);
                u64 l10 = v238;
                for (;;) {
                    u64 v239 = At<u64>(frame, 0x128);
                    u64 v240 = At<u64>(frame, 0x130);
                    Fn_7100096780(v239, l10, v240);
                    u64 v241 = At<u64>(frame, 0x198);
                    u64 v242 = (u64)(s32)At<u32>(frame, 0x158);
                    u64 t139 = (u64)(v241 + (v242 << 3));
                    if ((u64)((u64)l10 + 0x8) != t139) {
                        l10 = (u64)((u64)l10 + 0x8);
                        continue;
                    } else {
                        break;
                    }
                }
            }
            u32 v243 = (u32)At<u8>((void*)t4, 0x24);
            u32 m389;
            u32 m387;
            f32 m385;
            u64 m386;
            u64 m388;
            if (v243 == 0) {
                u32 v244 = (u32)self->mUnk32;
                u32 m251;
                u64 m250;
                u64 m252;
                if (v244 == 0) {
                    m251 = 0x3;
                    m250 = m178;
                    m252 = l6;
                } else {
                    new ((frame + 0x4FB8)) Result(Fn_Init99CE0(v44, a2));
                    u32 v245 = At<u32>(frame, 0x4FB8);
                    u32 m197;
                    if (v245 != 0x2u) {
                        m197 = 0x0;
                    } else {
                        u32 v246 = At<u32>(frame, 0x4FF0);
                        if (v246 != 0) {
                            u64 v247 = At<u64>(frame, 0x5030);
                            u64 l11 = v247;
                            for (;;) {
                                u64 v248 = At<u64>(frame, 0x88);
                                u64 v249 = At<u64>(frame, 0x130);
                                Fn_7100096780(v248, l11, v249);
                                u64 v250 = At<u64>(frame, 0x5030);
                                u64 v251 = (u64)(s32)At<u32>(frame, 0x4FF0);
                                u64 t140 = (u64)(v250 + (v251 << 3));
                                if ((u64)((u64)l11 + 0x8) != t140) {
                                    l11 = (u64)((u64)l11 + 0x8);
                                    continue;
                                } else {
                                    break;
                                }
                            }
                        }
                        m197 = 0x3;
                    }
                    u64 v252 = At<u64>(frame, 0x5BB8);
                    if (v252 != 0) {
                        HeapFree((void*)v252);
                    }
                    u64 v259 = At<u64>(frame, 0x5950);
                    if (v259 != 0) {
                        HeapFree((void*)v259);
                    }
                    u64 v266 = At<u64>(frame, 0x5028);
                    if (v266 != 0) {
                        HeapFree((void*)v266);
                    }
                    u32 m248;
                    u64 m247;
                    u64 m249;
                    if (v245 != 0x2u) {
                        u32 v273 = At<u32>(frame, 0x14C);
                        u32 t156 = (u32)(v273 + 0x1u);
                        u64 v274 = At<u64>(frame, 0xB0);
                        At<u32>(frame, 0x14C) = t156;
                        u64 v275 = At<u64>(a2, 0x168);
                        u32 m245;
                        u64 m246;
                        if (v275 == 0) {
                            f32 v276 = At<f32>(frame, 0x150);
                            At<u32>(frame, 0x1B50) = 0x0;
                            At<f32>(frame, 0x1B48) = v276;
                            u32 v277 = (u32)At<u8>((void*)v274, 0x28);
                            if (v277 != 0) {
                                u64 v278 = At<u64>(frame, 0x198);
                                At<u32>(frame, 0x1B58) = 0x0;
                                At<u32>(frame, 0x1B80) = 0x0;
                                u64 v279 = (u64)(s32)At<u32>(frame, 0x158);
                                u64 v280 = At<u64>(frame, 0x1B90);
                                u64 t157 = (u64)(v278 + (v279 << 3));
                                u64 v281 = At<u64>(frame, 0x118);
                                Fn_7100039430(v281, v280, v278, t157);
                                u64 v282 = At<u64>(frame, 0xAC0);
                                At<u32>(frame, 0x1B98) = 0x0;
                                u64 v283 = (u64)(s32)At<u32>(frame, 0x1A0);
                                At<u32>(frame, 0x1BA0) = 0x0;
                                At<u32>(frame, 0x24A8) = 0x0;
                                u64 v284 = At<u64>(frame, 0x24B8);
                                u64 v285 = At<u64>(frame, 0x110);
                                u64 t158 = (u64)(v282 + (u64)(s64)(s32)(u32)v283 * (u64)(s64)(s32)0x90u);
                                Fn_7100039660(v285, v284, v282, t158);
                                u64 v286 = At<u64>(frame, 0xD28);
                                At<u32>(frame, 0x24C0) = 0x0;
                                u64 v287 = (u64)(s32)At<u32>(frame, 0xAC8);
                                At<u32>(frame, 0x24C8) = 0x0;
                                At<u32>(frame, 0x2710) = 0x0;
                                u64 v288 = At<u64>(frame, 0x2720);
                                u64 v289 = At<u64>(frame, 0x108);
                                u64 t159 = (u64)(v286 + (u64)(s64)(s32)(u32)v287 * (u64)(s64)(s32)0xCu);
                                Fn_7100039914(v289, v288, v286, t159);
                                u32 v290 = At<u32>(frame, 0xD30);
                                At<u32>(frame, 0x2728) = v290;
                                u32 v291 = (u32)At<u8>((void*)t4, 0x0);
                                if (v291 != 0) {
                                    u64 v292 = At<u64>(frame, 0xF8);
                                    u64 v293 = At<u64>(frame, 0x100);
                                    Fn_71008269C4(v292, v293);
                                } else {
                                    u32 v294 = (u32)At<u8>((void*)v274, 0x0);
                                    if (v294 != 0) {
                                        u64 v295 = At<u64>(frame, 0xF8);
                                        Fn_7100F71520(v295);
                                    }
                                    At<u8>((void*)v274, 0x0) = 0x0;
                                }
                                u64 v296 = At<u64>((void*)t14, 0x0);
                                u64 v297 = At<u64>((void*)t14, 0x8);
                                u64 v298 = At<u64>((void*)t14, 0x10);
                                At<u64>((void*)t16, 0x0) = v296;
                                At<u64>((void*)t16, 0x8) = v297;
                                u64 v299 = At<u64>((void*)t14, 0x15);
                                At<u64>((void*)t16, 0x10) = v298;
                                At<u64>((void*)t16, 0x15) = v299;
                            } else {
                                u64 v300 = At<u64>(frame, 0xF0);
                                At<u32>(frame, 0x1B58) = 0x0;
                                u64 v301 = At<u64>(frame, 0x198);
                                At<u8>(frame, 0x1B54) = 0x0;
                                u64 v302 = At<u64>(frame, 0xD8);
                                At<u64>((void*)v300, 0x0) = 0x0;
                                At<u64>((void*)v300, 0x8) = 0x0;
                                u64 v303 = (u64)(s32)At<u32>(frame, 0x158);
                                u64 v304 = At<u64>(frame, 0x118);
                                At<u64>(frame, 0x1B90) = v302;
                                u64 t160 = (u64)(v301 + (v303 << 3));
                                Fn_7100039430(v304, v302, v301, t160);
                                u64 v305 = At<u64>(frame, 0xE8);
                                At<u8>(frame, 0x1B9C) = 0x0;
                                u64 v306 = At<u64>(frame, 0xAC0);
                                At<u32>(frame, 0x1B98) = 0x0;
                                At<u32>(frame, 0x1BA0) = 0x0;
                                u64 v307 = At<u64>(frame, 0xD0);
                                u64 v308 = At<u64>(frame, 0x110);
                                At<u64>(frame, 0x24B8) = v307;
                                At<u64>((void*)v305, 0x0) = 0x0;
                                At<u64>((void*)v305, 0x8) = 0x0;
                                u64 v309 = (u64)(s32)At<u32>(frame, 0x1A0);
                                u64 t161 = (u64)(v306 + (u64)(s64)(s32)(u32)v309 * (u64)(s64)(s32)0x90u);
                                Fn_7100039660(v308, v307, v306, t161);
                                u64 v310 = At<u64>(frame, 0xE0);
                                At<u32>(frame, 0x24C0) = 0x0;
                                u64 v311 = At<u64>(frame, 0xD28);
                                At<u8>(frame, 0x24C4) = 0x0;
                                At<u32>(frame, 0x24C8) = 0x0;
                                u64 v312 = At<u64>(frame, 0xC8);
                                u64 v313 = At<u64>(frame, 0x108);
                                At<u64>(frame, 0x2720) = v312;
                                At<u64>((void*)v310, 0x0) = 0x0;
                                At<u64>((void*)v310, 0x8) = 0x0;
                                u64 v314 = (u64)(s32)At<u32>(frame, 0xAC8);
                                u64 t162 = (u64)(v311 + (u64)(s64)(s32)(u32)v314 * (u64)(s64)(s32)0xCu);
                                Fn_7100039914(v313, v312, v311, t162);
                                u32 v315 = At<u32>(frame, 0xD30);
                                At<u32>(frame, 0x2728) = v315;
                                u64 v316 = At<u64>(frame, 0xF8);
                                u64 v317 = At<u64>(frame, 0x100);
                                Fn_Init33F8D0(v316, v317);
                                u64 v318 = At<u64>((void*)t14, 0x0);
                                u64 v319 = At<u64>((void*)t14, 0x8);
                                u64 v320 = At<u64>((void*)t14, 0x10);
                                At<u64>((void*)t16, 0x0) = v318;
                                At<u64>((void*)t16, 0x8) = v319;
                                u64 v321 = At<u64>((void*)t14, 0x15);
                                At<u64>((void*)t16, 0x10) = v320;
                                At<u64>((void*)t16, 0x15) = v321;
                                At<u8>((void*)v274, 0x28) = 0x1;
                            }
                            u32 t163 = (u32)((u32)l6 + 0x1u);
                            m245 = 0x0;
                            m246 = (u64)t163;
                        } else {
                            f64 v322 = At<f64>(a2, 0xDF0);
                            f64 v323 = At<f64>(a2, 0xEE8);
                            f64 t164 = v322 - v323;
                            f64 v324 = At<f64>(a2, 0xDF8);
                            f64 v325 = At<f64>(a2, 0xEF0);
                            f32 v326 = At<f32>(a2, 0xE0C);
                            f32 v327 = At<f32>(a2, 0xE10);
                            f32 t165 = v326 + v326;
                            f32 t166 = v327 + v327;
                            f64 t167 = v324 - v325;
                            f64 v328 = At<f64>(a2, 0xE00);
                            f64 v329 = At<f64>(a2, 0xEF8);
                            f32 v330 = At<f32>(a2, 0xE14);
                            f32 t168 = v330 + v330;
                            f32 t169 = v326 * t165;
                            f32 t170 = t165 * v327;
                            f32 t171 = v327 * t166;
                            f32 t172 = (f32)t164;
                            f64 t173 = v328 - v329;
                            f32 v331 = At<f32>(a2, 0xE08);
                            f32 t174 = 1.0f - t169;
                            f32 t175 = (f32)t167;
                            At<f32>(frame, 0x4FC4) = t172;
                            f32 t176 = v331 * t165;
                            f32 t177 = v331 * t166;
                            f32 t178 = v331 * t168;
                            f32 t179 = t165 * v330;
                            f32 t180 = t166 * v330;
                            f32 t181 = v330 * t168;
                            f32 t182 = 1.0f - t171;
                            f32 t183 = (f32)t173;
                            At<f32>(frame, 0x4FD4) = t175;
                            f32 t184 = t182 - t181;
                            f32 t185 = t170 - t178;
                            f32 t186 = t179 + t177;
                            f32 t187 = t170 + t178;
                            f32 t188 = t174 - t181;
                            f32 t189 = t180 - t176;
                            f32 t190 = t179 - t177;
                            f32 t191 = t176 + t180;
                            f32 t192 = t174 - t171;
                            At<f32>(frame, 0x4FE4) = t183;
                            At<f32>(frame, 0x4FB8) = t184;
                            At<f32>(frame, 0x4FBC) = t185;
                            At<f32>(frame, 0x4FC0) = t186;
                            At<f32>(frame, 0x4FC8) = t187;
                            At<f32>(frame, 0x4FCC) = t188;
                            At<f32>(frame, 0x4FD0) = t189;
                            At<f32>(frame, 0x4FD8) = t190;
                            At<f32>(frame, 0x4FDC) = t191;
                            At<f32>(frame, 0x4FE0) = t192;
                            u64 v332 = At<u64>((void*)v275, 0x0);
                            u64 v333 = At<u64>((void*)v332, 0x10);
                            new ((frame + 0x3580)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v333)(v275, (frame + 0x4FB8), t172, t175, t183, t187, t192, t190, t171, t191));
                            f32 v334 = At<f32>(frame, 0x3580);
                            u32 m243;
                            u64 m244;
                            if (!(v334 >= t10)) {
                                m243 = 0x3;
                                m244 = l6;
                            } else {
                                f32 v335 = At<f32>(frame, 0x358C);
                                u32 m241;
                                u64 m242;
                                if (!(v335 <= t19)) {
                                    m241 = 0x3;
                                    m242 = l6;
                                } else {
                                    f32 v336 = At<f32>(frame, 0x3584);
                                    f32 v337 = At<f32>(frame, 0xC4);
                                    u32 m239;
                                    u64 m240;
                                    if (!(v336 >= v337)) {
                                        m239 = 0x3;
                                        m240 = l6;
                                    } else {
                                        f32 v338 = At<f32>(frame, 0x3590);
                                        u32 m237;
                                        u64 m238;
                                        if (!(v338 <= t20)) {
                                            m237 = 0x3;
                                            m238 = l6;
                                        } else {
                                            f32 v339 = At<f32>(frame, 0x3588);
                                            f32 v340 = At<f32>(frame, 0xC0);
                                            u32 m235;
                                            u64 m236;
                                            if (!(v339 >= v340)) {
                                                m235 = 0x3;
                                                m236 = l6;
                                            } else {
                                                f32 v341 = At<f32>(frame, 0x3594);
                                                f32 v342 = At<f32>(frame, 0xBC);
                                                u32 m233;
                                                u64 m234;
                                                if (!(v341 <= v342)) {
                                                    m233 = 0x3;
                                                    m234 = l6;
                                                } else {
                                                    f32 v343 = At<f32>(frame, 0x150);
                                                    At<u32>(frame, 0x1B50) = 0x0;
                                                    At<f32>(frame, 0x1B48) = v343;
                                                    u32 v344 = (u32)At<u8>((void*)v274, 0x28);
                                                    if (v344 != 0) {
                                                        u64 v345 = At<u64>(frame, 0x198);
                                                        At<u32>(frame, 0x1B58) = 0x0;
                                                        At<u32>(frame, 0x1B80) = 0x0;
                                                        u64 v346 = (u64)(s32)At<u32>(frame, 0x158);
                                                        u64 v347 = At<u64>(frame, 0x1B90);
                                                        u64 t193 = (u64)(v345 + (v346 << 3));
                                                        u64 v348 = At<u64>(frame, 0x118);
                                                        Fn_7100039430(v348, v347, v345, t193);
                                                        u64 v349 = At<u64>(frame, 0xAC0);
                                                        At<u32>(frame, 0x1B98) = 0x0;
                                                        u64 v350 = (u64)(s32)At<u32>(frame, 0x1A0);
                                                        At<u32>(frame, 0x1BA0) = 0x0;
                                                        At<u32>(frame, 0x24A8) = 0x0;
                                                        u64 v351 = At<u64>(frame, 0x24B8);
                                                        u64 v352 = At<u64>(frame, 0x110);
                                                        u64 t194 = (u64)(v349 + (u64)(s64)(s32)(u32)v350 * (u64)(s64)(s32)0x90u);
                                                        Fn_7100039660(v352, v351, v349, t194);
                                                        u64 v353 = At<u64>(frame, 0xD28);
                                                        At<u32>(frame, 0x24C0) = 0x0;
                                                        u64 v354 = (u64)(s32)At<u32>(frame, 0xAC8);
                                                        At<u32>(frame, 0x24C8) = 0x0;
                                                        At<u32>(frame, 0x2710) = 0x0;
                                                        u64 v355 = At<u64>(frame, 0x2720);
                                                        u64 v356 = At<u64>(frame, 0x108);
                                                        u64 t195 = (u64)(v353 + (u64)(s64)(s32)(u32)v354 * (u64)(s64)(s32)0xCu);
                                                        Fn_7100039914(v356, v355, v353, t195);
                                                        u32 v357 = At<u32>(frame, 0xD30);
                                                        At<u32>(frame, 0x2728) = v357;
                                                        u32 v358 = (u32)At<u8>((void*)t4, 0x0);
                                                        if (v358 != 0) {
                                                            u64 v359 = At<u64>(frame, 0xF8);
                                                            u64 v360 = At<u64>(frame, 0x100);
                                                            Fn_71008269C4(v359, v360);
                                                        } else {
                                                            u32 v361 = (u32)At<u8>((void*)v274, 0x0);
                                                            if (v361 != 0) {
                                                                u64 v362 = At<u64>(frame, 0xF8);
                                                                Fn_7100F71520(v362);
                                                            }
                                                            At<u8>((void*)v274, 0x0) = 0x0;
                                                        }
                                                        u64 v363 = At<u64>((void*)t14, 0x0);
                                                        u64 v364 = At<u64>((void*)t14, 0x8);
                                                        u64 v365 = At<u64>((void*)t14, 0x10);
                                                        At<u64>((void*)t16, 0x0) = v363;
                                                        At<u64>((void*)t16, 0x8) = v364;
                                                        u64 v366 = At<u64>((void*)t14, 0x15);
                                                        At<u64>((void*)t16, 0x10) = v365;
                                                        At<u64>((void*)t16, 0x15) = v366;
                                                    } else {
                                                        u64 v367 = At<u64>(frame, 0xF0);
                                                        At<u32>(frame, 0x1B58) = 0x0;
                                                        u64 v368 = At<u64>(frame, 0x198);
                                                        At<u8>(frame, 0x1B54) = 0x0;
                                                        u64 v369 = At<u64>(frame, 0xD8);
                                                        At<u64>((void*)v367, 0x0) = 0x0;
                                                        At<u64>((void*)v367, 0x8) = 0x0;
                                                        u64 v370 = (u64)(s32)At<u32>(frame, 0x158);
                                                        u64 v371 = At<u64>(frame, 0x118);
                                                        At<u64>(frame, 0x1B90) = v369;
                                                        u64 t196 = (u64)(v368 + (v370 << 3));
                                                        Fn_7100039430(v371, v369, v368, t196);
                                                        u64 v372 = At<u64>(frame, 0xE8);
                                                        At<u8>(frame, 0x1B9C) = 0x0;
                                                        u64 v373 = At<u64>(frame, 0xAC0);
                                                        At<u32>(frame, 0x1B98) = 0x0;
                                                        At<u32>(frame, 0x1BA0) = 0x0;
                                                        u64 v374 = At<u64>(frame, 0xD0);
                                                        u64 v375 = At<u64>(frame, 0x110);
                                                        At<u64>(frame, 0x24B8) = v374;
                                                        At<u64>((void*)v372, 0x0) = 0x0;
                                                        At<u64>((void*)v372, 0x8) = 0x0;
                                                        u64 v376 = (u64)(s32)At<u32>(frame, 0x1A0);
                                                        u64 t197 = (u64)(v373 + (u64)(s64)(s32)(u32)v376 * (u64)(s64)(s32)0x90u);
                                                        Fn_7100039660(v375, v374, v373, t197);
                                                        u64 v377 = At<u64>(frame, 0xE0);
                                                        At<u32>(frame, 0x24C0) = 0x0;
                                                        u64 v378 = At<u64>(frame, 0xD28);
                                                        At<u8>(frame, 0x24C4) = 0x0;
                                                        At<u32>(frame, 0x24C8) = 0x0;
                                                        u64 v379 = At<u64>(frame, 0xC8);
                                                        u64 v380 = At<u64>(frame, 0x108);
                                                        At<u64>(frame, 0x2720) = v379;
                                                        At<u64>((void*)v377, 0x0) = 0x0;
                                                        At<u64>((void*)v377, 0x8) = 0x0;
                                                        u64 v381 = (u64)(s32)At<u32>(frame, 0xAC8);
                                                        u64 t198 = (u64)(v378 + (u64)(s64)(s32)(u32)v381 * (u64)(s64)(s32)0xCu);
                                                        Fn_7100039914(v380, v379, v378, t198);
                                                        u32 v382 = At<u32>(frame, 0xD30);
                                                        At<u32>(frame, 0x2728) = v382;
                                                        u64 v383 = At<u64>(frame, 0xF8);
                                                        u64 v384 = At<u64>(frame, 0x100);
                                                        Fn_Init33F8D0(v383, v384);
                                                        u64 v385 = At<u64>((void*)t14, 0x0);
                                                        u64 v386 = At<u64>((void*)t14, 0x8);
                                                        u64 v387 = At<u64>((void*)t14, 0x10);
                                                        At<u64>((void*)t16, 0x0) = v385;
                                                        At<u64>((void*)t16, 0x8) = v386;
                                                        u64 v388 = At<u64>((void*)t14, 0x15);
                                                        At<u64>((void*)t16, 0x10) = v387;
                                                        At<u64>((void*)t16, 0x15) = v388;
                                                        At<u8>((void*)v274, 0x28) = 0x1;
                                                    }
                                                    u32 t199 = (u32)((u32)l6 + 0x1u);
                                                    m233 = 0x0;
                                                    m234 = (u64)t199;
                                                }
                                                m235 = m233;
                                                m236 = m234;
                                            }
                                            m237 = m235;
                                            m238 = m236;
                                        }
                                        m239 = m237;
                                        m240 = m238;
                                    }
                                    m241 = m239;
                                    m242 = m240;
                                }
                                m243 = m241;
                                m244 = m242;
                            }
                            m245 = m243;
                            m246 = m244;
                        }
                        m248 = m245;
                        m247 = v274;
                        m249 = m246;
                    } else {
                        u64 v389 = At<u64>(frame, 0xB0);
                        m248 = m197;
                        m247 = v389;
                        m249 = l6;
                    }
                    m251 = m248;
                    m250 = m247;
                    m252 = m249;
                }
                u32 v390 = (u32)At<u8>((void*)t4, 0x0);
                m389 = v390;
                m387 = m251;
                m385 = l4;
                m386 = m250;
                m388 = m252;
            } else {
                f32 v391 = At<f32>(frame, 0x150);
                f32 t200 = l4 - v391;
                u32 v392 = At<u32>(frame, 0x124);
                u32 v393 = (u32)At<u8>((void*)t4, 0x20);
                u32 t201 = (u32)(((v392 == 0x1u) ? (u32)l6 == 0x0u : 0) ? 1 : 0);
                u32 m384;
                u32 m382;
                u64 m383;
                if (v393 != 0) {
                    f32 t202 = __builtin_fabsf(v391);
                    u32 t203 = (u32)((t202 < v40) ? t201 : 0x0u + 1);
                    u32 v394 = At<u32>(frame, 0x14C);
                    u32 t204 = (u32)((t203 != 0x0u) ? 0x0u : v394 + 1);
                    At<u32>(frame, 0x14C) = t204;
                    u64 v395 = At<u64>(a2, 0x168);
                    u32 m291;
                    u64 m292;
                    if (v395 == 0) {
                        f32 v396 = At<f32>(frame, 0x150);
                        At<u32>(frame, 0x1B50) = 0x0;
                        At<f32>(frame, 0x1B48) = v396;
                        u32 v397 = (u32)At<u8>((void*)m178, 0x28);
                        if (v397 != 0) {
                            u64 v398 = At<u64>(frame, 0x198);
                            At<u32>(frame, 0x1B58) = 0x0;
                            At<u32>(frame, 0x1B80) = 0x0;
                            u64 v399 = (u64)(s32)At<u32>(frame, 0x158);
                            u64 v400 = At<u64>(frame, 0x1B90);
                            u64 t205 = (u64)(v398 + (v399 << 3));
                            u64 v401 = At<u64>(frame, 0x118);
                            Fn_7100039430(v401, v400, v398, t205);
                            u64 v402 = At<u64>(frame, 0xAC0);
                            At<u32>(frame, 0x1B98) = 0x0;
                            u64 v403 = (u64)(s32)At<u32>(frame, 0x1A0);
                            At<u32>(frame, 0x1BA0) = 0x0;
                            At<u32>(frame, 0x24A8) = 0x0;
                            u64 v404 = At<u64>(frame, 0x24B8);
                            u64 v405 = At<u64>(frame, 0x110);
                            u64 t206 = (u64)(v402 + (u64)(s64)(s32)(u32)v403 * (u64)(s64)(s32)0x90u);
                            Fn_7100039660(v405, v404, v402, t206);
                            u64 v406 = At<u64>(frame, 0xD28);
                            At<u32>(frame, 0x24C0) = 0x0;
                            u64 v407 = (u64)(s32)At<u32>(frame, 0xAC8);
                            At<u32>(frame, 0x24C8) = 0x0;
                            At<u32>(frame, 0x2710) = 0x0;
                            u64 v408 = At<u64>(frame, 0x2720);
                            u64 v409 = At<u64>(frame, 0x108);
                            u64 t207 = (u64)(v406 + (u64)(s64)(s32)(u32)v407 * (u64)(s64)(s32)0xCu);
                            Fn_7100039914(v409, v408, v406, t207);
                            u32 v410 = At<u32>(frame, 0xD30);
                            At<u32>(frame, 0x2728) = v410;
                            u32 v411 = (u32)At<u8>((void*)t4, 0x0);
                            if (v411 != 0) {
                                u64 v412 = At<u64>(frame, 0xF8);
                                u64 v413 = At<u64>(frame, 0x100);
                                Fn_71008269C4(v412, v413);
                            } else {
                                u32 v414 = (u32)At<u8>((void*)m178, 0x0);
                                if (v414 != 0) {
                                    u64 v415 = At<u64>(frame, 0xF8);
                                    Fn_7100F71520(v415);
                                }
                                At<u8>((void*)m178, 0x0) = 0x0;
                            }
                            u64 v416 = At<u64>((void*)t14, 0x0);
                            u64 v417 = At<u64>((void*)t14, 0x8);
                            u64 v418 = At<u64>((void*)t14, 0x10);
                            At<u64>((void*)t16, 0x0) = v416;
                            At<u64>((void*)t16, 0x8) = v417;
                            u64 v419 = At<u64>((void*)t14, 0x15);
                            At<u64>((void*)t16, 0x10) = v418;
                            At<u64>((void*)t16, 0x15) = v419;
                        } else {
                            u64 v420 = At<u64>(frame, 0xF0);
                            At<u32>(frame, 0x1B58) = 0x0;
                            u64 v421 = At<u64>(frame, 0x198);
                            At<u8>(frame, 0x1B54) = 0x0;
                            u64 v422 = At<u64>(frame, 0xD8);
                            At<u64>((void*)v420, 0x0) = 0x0;
                            At<u64>((void*)v420, 0x8) = 0x0;
                            u64 v423 = (u64)(s32)At<u32>(frame, 0x158);
                            u64 v424 = At<u64>(frame, 0x118);
                            At<u64>(frame, 0x1B90) = v422;
                            u64 t208 = (u64)(v421 + (v423 << 3));
                            Fn_7100039430(v424, v422, v421, t208);
                            u64 v425 = At<u64>(frame, 0xE8);
                            At<u8>(frame, 0x1B9C) = 0x0;
                            u64 v426 = At<u64>(frame, 0xAC0);
                            At<u32>(frame, 0x1B98) = 0x0;
                            At<u32>(frame, 0x1BA0) = 0x0;
                            u64 v427 = At<u64>(frame, 0xD0);
                            u64 v428 = At<u64>(frame, 0x110);
                            At<u64>(frame, 0x24B8) = v427;
                            At<u64>((void*)v425, 0x0) = 0x0;
                            At<u64>((void*)v425, 0x8) = 0x0;
                            u64 v429 = (u64)(s32)At<u32>(frame, 0x1A0);
                            u64 t209 = (u64)(v426 + (u64)(s64)(s32)(u32)v429 * (u64)(s64)(s32)0x90u);
                            Fn_7100039660(v428, v427, v426, t209);
                            u64 v430 = At<u64>(frame, 0xE0);
                            At<u32>(frame, 0x24C0) = 0x0;
                            u64 v431 = At<u64>(frame, 0xD28);
                            At<u8>(frame, 0x24C4) = 0x0;
                            At<u32>(frame, 0x24C8) = 0x0;
                            u64 v432 = At<u64>(frame, 0xC8);
                            u64 v433 = At<u64>(frame, 0x108);
                            At<u64>(frame, 0x2720) = v432;
                            At<u64>((void*)v430, 0x0) = 0x0;
                            At<u64>((void*)v430, 0x8) = 0x0;
                            u64 v434 = (u64)(s32)At<u32>(frame, 0xAC8);
                            u64 t210 = (u64)(v431 + (u64)(s64)(s32)(u32)v434 * (u64)(s64)(s32)0xCu);
                            Fn_7100039914(v433, v432, v431, t210);
                            u32 v435 = At<u32>(frame, 0xD30);
                            At<u32>(frame, 0x2728) = v435;
                            u64 v436 = At<u64>(frame, 0xF8);
                            u64 v437 = At<u64>(frame, 0x100);
                            Fn_Init33F8D0(v436, v437);
                            u64 v438 = At<u64>((void*)t14, 0x0);
                            u64 v439 = At<u64>((void*)t14, 0x8);
                            u64 v440 = At<u64>((void*)t14, 0x10);
                            At<u64>((void*)t16, 0x0) = v438;
                            At<u64>((void*)t16, 0x8) = v439;
                            u64 v441 = At<u64>((void*)t14, 0x15);
                            At<u64>((void*)t16, 0x10) = v440;
                            At<u64>((void*)t16, 0x15) = v441;
                            At<u8>((void*)m178, 0x28) = 0x1;
                        }
                        u32 t211 = (u32)((u32)l6 + 0x1u);
                        m291 = 0x0;
                        m292 = (u64)t211;
                    } else {
                        f64 v442 = At<f64>(a2, 0xDF0);
                        f64 v443 = At<f64>(a2, 0xEE8);
                        f64 t212 = v442 - v443;
                        f64 v444 = At<f64>(a2, 0xDF8);
                        f64 v445 = At<f64>(a2, 0xEF0);
                        f32 v446 = At<f32>(a2, 0xE0C);
                        f32 v447 = At<f32>(a2, 0xE10);
                        f32 t213 = v446 + v446;
                        f32 t214 = v447 + v447;
                        f64 t215 = v444 - v445;
                        f64 v448 = At<f64>(a2, 0xE00);
                        f64 v449 = At<f64>(a2, 0xEF8);
                        f32 v450 = At<f32>(a2, 0xE14);
                        f32 t216 = v450 + v450;
                        f32 t217 = v446 * t213;
                        f32 t218 = t213 * v447;
                        f32 t219 = v447 * t214;
                        f32 t220 = (f32)t212;
                        f64 t221 = v448 - v449;
                        f32 v451 = At<f32>(a2, 0xE08);
                        f32 t222 = 1.0f - t217;
                        f32 t223 = (f32)t215;
                        At<f32>(frame, 0x4FC4) = t220;
                        f32 t224 = v451 * t213;
                        f32 t225 = v451 * t214;
                        f32 t226 = v451 * t216;
                        f32 t227 = t213 * v450;
                        f32 t228 = t214 * v450;
                        f32 t229 = v450 * t216;
                        f32 t230 = 1.0f - t219;
                        f32 t231 = (f32)t221;
                        At<f32>(frame, 0x4FD4) = t223;
                        f32 t232 = t230 - t229;
                        f32 t233 = t218 - t226;
                        f32 t234 = t227 + t225;
                        f32 t235 = t218 + t226;
                        f32 t236 = t222 - t229;
                        f32 t237 = t228 - t224;
                        f32 t238 = t227 - t225;
                        f32 t239 = t224 + t228;
                        f32 t240 = t222 - t219;
                        At<f32>(frame, 0x4FE4) = t231;
                        At<f32>(frame, 0x4FB8) = t232;
                        At<f32>(frame, 0x4FBC) = t233;
                        At<f32>(frame, 0x4FC0) = t234;
                        At<f32>(frame, 0x4FC8) = t235;
                        At<f32>(frame, 0x4FCC) = t236;
                        At<f32>(frame, 0x4FD0) = t237;
                        At<f32>(frame, 0x4FD8) = t238;
                        At<f32>(frame, 0x4FDC) = t239;
                        At<f32>(frame, 0x4FE0) = t240;
                        u64 v452 = At<u64>((void*)v395, 0x0);
                        u64 v453 = At<u64>((void*)v452, 0x10);
                        new ((frame + 0x3580)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v453)(v395, (frame + 0x4FB8), t220, t223, t231, t235, t240, t238, t219, t239));
                        f32 v454 = At<f32>(frame, 0x3580);
                        u32 m289;
                        u64 m290;
                        if (!(v454 >= t10)) {
                            m289 = 0x3;
                            m290 = l6;
                        } else {
                            f32 v455 = At<f32>(frame, 0x358C);
                            u32 m287;
                            u64 m288;
                            if (!(v455 <= t19)) {
                                m287 = 0x3;
                                m288 = l6;
                            } else {
                                f32 v456 = At<f32>(frame, 0x3584);
                                f32 v457 = At<f32>(frame, 0xC4);
                                u32 m285;
                                u64 m286;
                                if (!(v456 >= v457)) {
                                    m285 = 0x3;
                                    m286 = l6;
                                } else {
                                    f32 v458 = At<f32>(frame, 0x3590);
                                    u32 m283;
                                    u64 m284;
                                    if (!(v458 <= t20)) {
                                        m283 = 0x3;
                                        m284 = l6;
                                    } else {
                                        f32 v459 = At<f32>(frame, 0x3588);
                                        f32 v460 = At<f32>(frame, 0xC0);
                                        u32 m281;
                                        u64 m282;
                                        if (!(v459 >= v460)) {
                                            m281 = 0x3;
                                            m282 = l6;
                                        } else {
                                            f32 v461 = At<f32>(frame, 0x3594);
                                            f32 v462 = At<f32>(frame, 0xBC);
                                            u32 m279;
                                            u64 m280;
                                            if (!(v461 <= v462)) {
                                                m279 = 0x3;
                                                m280 = l6;
                                            } else {
                                                f32 v463 = At<f32>(frame, 0x150);
                                                At<u32>(frame, 0x1B50) = 0x0;
                                                At<f32>(frame, 0x1B48) = v463;
                                                u32 v464 = (u32)At<u8>((void*)m178, 0x28);
                                                if (v464 != 0) {
                                                    u64 v465 = At<u64>(frame, 0x198);
                                                    At<u32>(frame, 0x1B58) = 0x0;
                                                    At<u32>(frame, 0x1B80) = 0x0;
                                                    u64 v466 = (u64)(s32)At<u32>(frame, 0x158);
                                                    u64 v467 = At<u64>(frame, 0x1B90);
                                                    u64 t241 = (u64)(v465 + (v466 << 3));
                                                    u64 v468 = At<u64>(frame, 0x118);
                                                    Fn_7100039430(v468, v467, v465, t241);
                                                    u64 v469 = At<u64>(frame, 0xAC0);
                                                    At<u32>(frame, 0x1B98) = 0x0;
                                                    u64 v470 = (u64)(s32)At<u32>(frame, 0x1A0);
                                                    At<u32>(frame, 0x1BA0) = 0x0;
                                                    At<u32>(frame, 0x24A8) = 0x0;
                                                    u64 v471 = At<u64>(frame, 0x24B8);
                                                    u64 v472 = At<u64>(frame, 0x110);
                                                    u64 t242 = (u64)(v469 + (u64)(s64)(s32)(u32)v470 * (u64)(s64)(s32)0x90u);
                                                    Fn_7100039660(v472, v471, v469, t242);
                                                    u64 v473 = At<u64>(frame, 0xD28);
                                                    At<u32>(frame, 0x24C0) = 0x0;
                                                    u64 v474 = (u64)(s32)At<u32>(frame, 0xAC8);
                                                    At<u32>(frame, 0x24C8) = 0x0;
                                                    At<u32>(frame, 0x2710) = 0x0;
                                                    u64 v475 = At<u64>(frame, 0x2720);
                                                    u64 v476 = At<u64>(frame, 0x108);
                                                    u64 t243 = (u64)(v473 + (u64)(s64)(s32)(u32)v474 * (u64)(s64)(s32)0xCu);
                                                    Fn_7100039914(v476, v475, v473, t243);
                                                    u32 v477 = At<u32>(frame, 0xD30);
                                                    At<u32>(frame, 0x2728) = v477;
                                                    u32 v478 = (u32)At<u8>((void*)t4, 0x0);
                                                    if (v478 != 0) {
                                                        u64 v479 = At<u64>(frame, 0xF8);
                                                        u64 v480 = At<u64>(frame, 0x100);
                                                        Fn_71008269C4(v479, v480);
                                                    } else {
                                                        u32 v481 = (u32)At<u8>((void*)m178, 0x0);
                                                        if (v481 != 0) {
                                                            u64 v482 = At<u64>(frame, 0xF8);
                                                            Fn_7100F71520(v482);
                                                        }
                                                        At<u8>((void*)m178, 0x0) = 0x0;
                                                    }
                                                    u64 v483 = At<u64>((void*)t14, 0x0);
                                                    u64 v484 = At<u64>((void*)t14, 0x8);
                                                    u64 v485 = At<u64>((void*)t14, 0x10);
                                                    At<u64>((void*)t16, 0x0) = v483;
                                                    At<u64>((void*)t16, 0x8) = v484;
                                                    u64 v486 = At<u64>((void*)t14, 0x15);
                                                    At<u64>((void*)t16, 0x10) = v485;
                                                    At<u64>((void*)t16, 0x15) = v486;
                                                } else {
                                                    u64 v487 = At<u64>(frame, 0xF0);
                                                    At<u32>(frame, 0x1B58) = 0x0;
                                                    u64 v488 = At<u64>(frame, 0x198);
                                                    At<u8>(frame, 0x1B54) = 0x0;
                                                    u64 v489 = At<u64>(frame, 0xD8);
                                                    At<u64>((void*)v487, 0x0) = 0x0;
                                                    At<u64>((void*)v487, 0x8) = 0x0;
                                                    u64 v490 = (u64)(s32)At<u32>(frame, 0x158);
                                                    u64 v491 = At<u64>(frame, 0x118);
                                                    At<u64>(frame, 0x1B90) = v489;
                                                    u64 t244 = (u64)(v488 + (v490 << 3));
                                                    Fn_7100039430(v491, v489, v488, t244);
                                                    u64 v492 = At<u64>(frame, 0xE8);
                                                    At<u8>(frame, 0x1B9C) = 0x0;
                                                    u64 v493 = At<u64>(frame, 0xAC0);
                                                    At<u32>(frame, 0x1B98) = 0x0;
                                                    At<u32>(frame, 0x1BA0) = 0x0;
                                                    u64 v494 = At<u64>(frame, 0xD0);
                                                    u64 v495 = At<u64>(frame, 0x110);
                                                    At<u64>(frame, 0x24B8) = v494;
                                                    At<u64>((void*)v492, 0x0) = 0x0;
                                                    At<u64>((void*)v492, 0x8) = 0x0;
                                                    u64 v496 = (u64)(s32)At<u32>(frame, 0x1A0);
                                                    u64 t245 = (u64)(v493 + (u64)(s64)(s32)(u32)v496 * (u64)(s64)(s32)0x90u);
                                                    Fn_7100039660(v495, v494, v493, t245);
                                                    u64 v497 = At<u64>(frame, 0xE0);
                                                    At<u32>(frame, 0x24C0) = 0x0;
                                                    u64 v498 = At<u64>(frame, 0xD28);
                                                    At<u8>(frame, 0x24C4) = 0x0;
                                                    At<u32>(frame, 0x24C8) = 0x0;
                                                    u64 v499 = At<u64>(frame, 0xC8);
                                                    u64 v500 = At<u64>(frame, 0x108);
                                                    At<u64>(frame, 0x2720) = v499;
                                                    At<u64>((void*)v497, 0x0) = 0x0;
                                                    At<u64>((void*)v497, 0x8) = 0x0;
                                                    u64 v501 = (u64)(s32)At<u32>(frame, 0xAC8);
                                                    u64 t246 = (u64)(v498 + (u64)(s64)(s32)(u32)v501 * (u64)(s64)(s32)0xCu);
                                                    Fn_7100039914(v500, v499, v498, t246);
                                                    u32 v502 = At<u32>(frame, 0xD30);
                                                    At<u32>(frame, 0x2728) = v502;
                                                    u64 v503 = At<u64>(frame, 0xF8);
                                                    u64 v504 = At<u64>(frame, 0x100);
                                                    Fn_Init33F8D0(v503, v504);
                                                    u64 v505 = At<u64>((void*)t14, 0x0);
                                                    u64 v506 = At<u64>((void*)t14, 0x8);
                                                    u64 v507 = At<u64>((void*)t14, 0x10);
                                                    At<u64>((void*)t16, 0x0) = v505;
                                                    At<u64>((void*)t16, 0x8) = v506;
                                                    u64 v508 = At<u64>((void*)t14, 0x15);
                                                    At<u64>((void*)t16, 0x10) = v507;
                                                    At<u64>((void*)t16, 0x15) = v508;
                                                    At<u8>((void*)m178, 0x28) = 0x1;
                                                }
                                                u32 t247 = (u32)((u32)l6 + 0x1u);
                                                m279 = 0x0;
                                                m280 = (u64)t247;
                                            }
                                            m281 = m279;
                                            m282 = m280;
                                        }
                                        m283 = m281;
                                        m284 = m282;
                                    }
                                    m285 = m283;
                                    m286 = m284;
                                }
                                m287 = m285;
                                m288 = m286;
                            }
                            m289 = m287;
                            m290 = m288;
                        }
                        m291 = m289;
                        m292 = m290;
                    }
                    u32 v509 = (u32)At<u8>((void*)t4, 0x0);
                    m384 = v509;
                    m382 = m291;
                    m383 = m292;
                } else {
                    u32 m381;
                    u32 m379;
                    u64 m380;
                    if (((t201 >> 0) & 1) != 0) {
                        f32 t248 = __builtin_fabsf(v391);
                        u32 t249 = (u32)((t248 < v40) ? t201 : 0x0u + 1);
                        u32 v510 = At<u32>(frame, 0x14C);
                        u32 t250 = (u32)((t249 != 0x0u) ? 0x0u : v510 + 1);
                        At<u32>(frame, 0x14C) = t250;
                        u64 v511 = At<u64>(a2, 0x168);
                        u32 m331;
                        u64 m332;
                        if (v511 == 0) {
                            f32 v512 = At<f32>(frame, 0x150);
                            At<u32>(frame, 0x1B50) = 0x0;
                            At<f32>(frame, 0x1B48) = v512;
                            u32 v513 = (u32)At<u8>((void*)m178, 0x28);
                            if (v513 != 0) {
                                u64 v514 = At<u64>(frame, 0x198);
                                At<u32>(frame, 0x1B58) = 0x0;
                                At<u32>(frame, 0x1B80) = 0x0;
                                u64 v515 = (u64)(s32)At<u32>(frame, 0x158);
                                u64 v516 = At<u64>(frame, 0x1B90);
                                u64 t251 = (u64)(v514 + (v515 << 3));
                                u64 v517 = At<u64>(frame, 0x118);
                                Fn_7100039430(v517, v516, v514, t251);
                                u64 v518 = At<u64>(frame, 0xAC0);
                                At<u32>(frame, 0x1B98) = 0x0;
                                u64 v519 = (u64)(s32)At<u32>(frame, 0x1A0);
                                At<u32>(frame, 0x1BA0) = 0x0;
                                At<u32>(frame, 0x24A8) = 0x0;
                                u64 v520 = At<u64>(frame, 0x24B8);
                                u64 v521 = At<u64>(frame, 0x110);
                                u64 t252 = (u64)(v518 + (u64)(s64)(s32)(u32)v519 * (u64)(s64)(s32)0x90u);
                                Fn_7100039660(v521, v520, v518, t252);
                                u64 v522 = At<u64>(frame, 0xD28);
                                At<u32>(frame, 0x24C0) = 0x0;
                                u64 v523 = (u64)(s32)At<u32>(frame, 0xAC8);
                                At<u32>(frame, 0x24C8) = 0x0;
                                At<u32>(frame, 0x2710) = 0x0;
                                u64 v524 = At<u64>(frame, 0x2720);
                                u64 v525 = At<u64>(frame, 0x108);
                                u64 t253 = (u64)(v522 + (u64)(s64)(s32)(u32)v523 * (u64)(s64)(s32)0xCu);
                                Fn_7100039914(v525, v524, v522, t253);
                                u32 v526 = At<u32>(frame, 0xD30);
                                At<u32>(frame, 0x2728) = v526;
                                u32 v527 = (u32)At<u8>((void*)t4, 0x0);
                                if (v527 != 0) {
                                    u64 v528 = At<u64>(frame, 0xF8);
                                    u64 v529 = At<u64>(frame, 0x100);
                                    Fn_71008269C4(v528, v529);
                                } else {
                                    u32 v530 = (u32)At<u8>((void*)m178, 0x0);
                                    if (v530 != 0) {
                                        u64 v531 = At<u64>(frame, 0xF8);
                                        Fn_7100F71520(v531);
                                    }
                                    At<u8>((void*)m178, 0x0) = 0x0;
                                }
                                u64 v532 = At<u64>((void*)t14, 0x0);
                                u64 v533 = At<u64>((void*)t14, 0x8);
                                u64 v534 = At<u64>((void*)t14, 0x10);
                                At<u64>((void*)t16, 0x0) = v532;
                                At<u64>((void*)t16, 0x8) = v533;
                                u64 v535 = At<u64>((void*)t14, 0x15);
                                At<u64>((void*)t16, 0x10) = v534;
                                At<u64>((void*)t16, 0x15) = v535;
                            } else {
                                u64 v536 = At<u64>(frame, 0xF0);
                                At<u32>(frame, 0x1B58) = 0x0;
                                u64 v537 = At<u64>(frame, 0x198);
                                At<u8>(frame, 0x1B54) = 0x0;
                                u64 v538 = At<u64>(frame, 0xD8);
                                At<u64>((void*)v536, 0x0) = 0x0;
                                At<u64>((void*)v536, 0x8) = 0x0;
                                u64 v539 = (u64)(s32)At<u32>(frame, 0x158);
                                u64 v540 = At<u64>(frame, 0x118);
                                At<u64>(frame, 0x1B90) = v538;
                                u64 t254 = (u64)(v537 + (v539 << 3));
                                Fn_7100039430(v540, v538, v537, t254);
                                u64 v541 = At<u64>(frame, 0xE8);
                                At<u8>(frame, 0x1B9C) = 0x0;
                                u64 v542 = At<u64>(frame, 0xAC0);
                                At<u32>(frame, 0x1B98) = 0x0;
                                At<u32>(frame, 0x1BA0) = 0x0;
                                u64 v543 = At<u64>(frame, 0xD0);
                                u64 v544 = At<u64>(frame, 0x110);
                                At<u64>(frame, 0x24B8) = v543;
                                At<u64>((void*)v541, 0x0) = 0x0;
                                At<u64>((void*)v541, 0x8) = 0x0;
                                u64 v545 = (u64)(s32)At<u32>(frame, 0x1A0);
                                u64 t255 = (u64)(v542 + (u64)(s64)(s32)(u32)v545 * (u64)(s64)(s32)0x90u);
                                Fn_7100039660(v544, v543, v542, t255);
                                u64 v546 = At<u64>(frame, 0xE0);
                                At<u32>(frame, 0x24C0) = 0x0;
                                u64 v547 = At<u64>(frame, 0xD28);
                                At<u8>(frame, 0x24C4) = 0x0;
                                At<u32>(frame, 0x24C8) = 0x0;
                                u64 v548 = At<u64>(frame, 0xC8);
                                u64 v549 = At<u64>(frame, 0x108);
                                At<u64>(frame, 0x2720) = v548;
                                At<u64>((void*)v546, 0x0) = 0x0;
                                At<u64>((void*)v546, 0x8) = 0x0;
                                u64 v550 = (u64)(s32)At<u32>(frame, 0xAC8);
                                u64 t256 = (u64)(v547 + (u64)(s64)(s32)(u32)v550 * (u64)(s64)(s32)0xCu);
                                Fn_7100039914(v549, v548, v547, t256);
                                u32 v551 = At<u32>(frame, 0xD30);
                                At<u32>(frame, 0x2728) = v551;
                                u64 v552 = At<u64>(frame, 0xF8);
                                u64 v553 = At<u64>(frame, 0x100);
                                Fn_Init33F8D0(v552, v553);
                                u64 v554 = At<u64>((void*)t14, 0x0);
                                u64 v555 = At<u64>((void*)t14, 0x8);
                                u64 v556 = At<u64>((void*)t14, 0x10);
                                At<u64>((void*)t16, 0x0) = v554;
                                At<u64>((void*)t16, 0x8) = v555;
                                u64 v557 = At<u64>((void*)t14, 0x15);
                                At<u64>((void*)t16, 0x10) = v556;
                                At<u64>((void*)t16, 0x15) = v557;
                                At<u8>((void*)m178, 0x28) = 0x1;
                            }
                            u32 t257 = (u32)((u32)l6 + 0x1u);
                            m331 = 0x0;
                            m332 = (u64)t257;
                        } else {
                            f64 v558 = At<f64>(a2, 0xDF0);
                            f64 v559 = At<f64>(a2, 0xEE8);
                            f64 t258 = v558 - v559;
                            f64 v560 = At<f64>(a2, 0xDF8);
                            f64 v561 = At<f64>(a2, 0xEF0);
                            f32 v562 = At<f32>(a2, 0xE0C);
                            f32 v563 = At<f32>(a2, 0xE10);
                            f32 t259 = v562 + v562;
                            f32 t260 = v563 + v563;
                            f64 t261 = v560 - v561;
                            f64 v564 = At<f64>(a2, 0xE00);
                            f64 v565 = At<f64>(a2, 0xEF8);
                            f32 v566 = At<f32>(a2, 0xE14);
                            f32 t262 = v566 + v566;
                            f32 t263 = v562 * t259;
                            f32 t264 = t259 * v563;
                            f32 t265 = v563 * t260;
                            f32 t266 = (f32)t258;
                            f64 t267 = v564 - v565;
                            f32 v567 = At<f32>(a2, 0xE08);
                            f32 t268 = 1.0f - t263;
                            f32 t269 = (f32)t261;
                            At<f32>(frame, 0x4FC4) = t266;
                            f32 t270 = v567 * t259;
                            f32 t271 = v567 * t260;
                            f32 t272 = v567 * t262;
                            f32 t273 = t259 * v566;
                            f32 t274 = t260 * v566;
                            f32 t275 = v566 * t262;
                            f32 t276 = 1.0f - t265;
                            f32 t277 = (f32)t267;
                            At<f32>(frame, 0x4FD4) = t269;
                            f32 t278 = t276 - t275;
                            f32 t279 = t264 - t272;
                            f32 t280 = t273 + t271;
                            f32 t281 = t264 + t272;
                            f32 t282 = t268 - t275;
                            f32 t283 = t274 - t270;
                            f32 t284 = t273 - t271;
                            f32 t285 = t270 + t274;
                            f32 t286 = t268 - t265;
                            At<f32>(frame, 0x4FE4) = t277;
                            At<f32>(frame, 0x4FB8) = t278;
                            At<f32>(frame, 0x4FBC) = t279;
                            At<f32>(frame, 0x4FC0) = t280;
                            At<f32>(frame, 0x4FC8) = t281;
                            At<f32>(frame, 0x4FCC) = t282;
                            At<f32>(frame, 0x4FD0) = t283;
                            At<f32>(frame, 0x4FD8) = t284;
                            At<f32>(frame, 0x4FDC) = t285;
                            At<f32>(frame, 0x4FE0) = t286;
                            u64 v568 = At<u64>((void*)v511, 0x0);
                            u64 v569 = At<u64>((void*)v568, 0x10);
                            new ((frame + 0x3580)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v569)(v511, (frame + 0x4FB8), t266, t269, t277, t281, t286, t284, t265, t285));
                            f32 v570 = At<f32>(frame, 0x3580);
                            u32 m329;
                            u64 m330;
                            if (!(v570 >= t10)) {
                                m329 = 0x3;
                                m330 = l6;
                            } else {
                                f32 v571 = At<f32>(frame, 0x358C);
                                u32 m327;
                                u64 m328;
                                if (!(v571 <= t19)) {
                                    m327 = 0x3;
                                    m328 = l6;
                                } else {
                                    f32 v572 = At<f32>(frame, 0x3584);
                                    f32 v573 = At<f32>(frame, 0xC4);
                                    u32 m325;
                                    u64 m326;
                                    if (!(v572 >= v573)) {
                                        m325 = 0x3;
                                        m326 = l6;
                                    } else {
                                        f32 v574 = At<f32>(frame, 0x3590);
                                        u32 m323;
                                        u64 m324;
                                        if (!(v574 <= t20)) {
                                            m323 = 0x3;
                                            m324 = l6;
                                        } else {
                                            f32 v575 = At<f32>(frame, 0x3588);
                                            f32 v576 = At<f32>(frame, 0xC0);
                                            u32 m321;
                                            u64 m322;
                                            if (!(v575 >= v576)) {
                                                m321 = 0x3;
                                                m322 = l6;
                                            } else {
                                                f32 v577 = At<f32>(frame, 0x3594);
                                                f32 v578 = At<f32>(frame, 0xBC);
                                                u32 m319;
                                                u64 m320;
                                                if (!(v577 <= v578)) {
                                                    m319 = 0x3;
                                                    m320 = l6;
                                                } else {
                                                    f32 v579 = At<f32>(frame, 0x150);
                                                    At<u32>(frame, 0x1B50) = 0x0;
                                                    At<f32>(frame, 0x1B48) = v579;
                                                    u32 v580 = (u32)At<u8>((void*)m178, 0x28);
                                                    if (v580 != 0) {
                                                        u64 v581 = At<u64>(frame, 0x198);
                                                        At<u32>(frame, 0x1B58) = 0x0;
                                                        At<u32>(frame, 0x1B80) = 0x0;
                                                        u64 v582 = (u64)(s32)At<u32>(frame, 0x158);
                                                        u64 v583 = At<u64>(frame, 0x1B90);
                                                        u64 t287 = (u64)(v581 + (v582 << 3));
                                                        u64 v584 = At<u64>(frame, 0x118);
                                                        Fn_7100039430(v584, v583, v581, t287);
                                                        u64 v585 = At<u64>(frame, 0xAC0);
                                                        At<u32>(frame, 0x1B98) = 0x0;
                                                        u64 v586 = (u64)(s32)At<u32>(frame, 0x1A0);
                                                        At<u32>(frame, 0x1BA0) = 0x0;
                                                        At<u32>(frame, 0x24A8) = 0x0;
                                                        u64 v587 = At<u64>(frame, 0x24B8);
                                                        u64 v588 = At<u64>(frame, 0x110);
                                                        u64 t288 = (u64)(v585 + (u64)(s64)(s32)(u32)v586 * (u64)(s64)(s32)0x90u);
                                                        Fn_7100039660(v588, v587, v585, t288);
                                                        u64 v589 = At<u64>(frame, 0xD28);
                                                        At<u32>(frame, 0x24C0) = 0x0;
                                                        u64 v590 = (u64)(s32)At<u32>(frame, 0xAC8);
                                                        At<u32>(frame, 0x24C8) = 0x0;
                                                        At<u32>(frame, 0x2710) = 0x0;
                                                        u64 v591 = At<u64>(frame, 0x2720);
                                                        u64 v592 = At<u64>(frame, 0x108);
                                                        u64 t289 = (u64)(v589 + (u64)(s64)(s32)(u32)v590 * (u64)(s64)(s32)0xCu);
                                                        Fn_7100039914(v592, v591, v589, t289);
                                                        u32 v593 = At<u32>(frame, 0xD30);
                                                        At<u32>(frame, 0x2728) = v593;
                                                        u32 v594 = (u32)At<u8>((void*)t4, 0x0);
                                                        if (v594 != 0) {
                                                            u64 v595 = At<u64>(frame, 0xF8);
                                                            u64 v596 = At<u64>(frame, 0x100);
                                                            Fn_71008269C4(v595, v596);
                                                        } else {
                                                            u32 v597 = (u32)At<u8>((void*)m178, 0x0);
                                                            if (v597 != 0) {
                                                                u64 v598 = At<u64>(frame, 0xF8);
                                                                Fn_7100F71520(v598);
                                                            }
                                                            At<u8>((void*)m178, 0x0) = 0x0;
                                                        }
                                                        u64 v599 = At<u64>((void*)t14, 0x0);
                                                        u64 v600 = At<u64>((void*)t14, 0x8);
                                                        u64 v601 = At<u64>((void*)t14, 0x10);
                                                        At<u64>((void*)t16, 0x0) = v599;
                                                        At<u64>((void*)t16, 0x8) = v600;
                                                        u64 v602 = At<u64>((void*)t14, 0x15);
                                                        At<u64>((void*)t16, 0x10) = v601;
                                                        At<u64>((void*)t16, 0x15) = v602;
                                                    } else {
                                                        u64 v603 = At<u64>(frame, 0xF0);
                                                        At<u32>(frame, 0x1B58) = 0x0;
                                                        u64 v604 = At<u64>(frame, 0x198);
                                                        At<u8>(frame, 0x1B54) = 0x0;
                                                        u64 v605 = At<u64>(frame, 0xD8);
                                                        At<u64>((void*)v603, 0x0) = 0x0;
                                                        At<u64>((void*)v603, 0x8) = 0x0;
                                                        u64 v606 = (u64)(s32)At<u32>(frame, 0x158);
                                                        u64 v607 = At<u64>(frame, 0x118);
                                                        At<u64>(frame, 0x1B90) = v605;
                                                        u64 t290 = (u64)(v604 + (v606 << 3));
                                                        Fn_7100039430(v607, v605, v604, t290);
                                                        u64 v608 = At<u64>(frame, 0xE8);
                                                        At<u8>(frame, 0x1B9C) = 0x0;
                                                        u64 v609 = At<u64>(frame, 0xAC0);
                                                        At<u32>(frame, 0x1B98) = 0x0;
                                                        At<u32>(frame, 0x1BA0) = 0x0;
                                                        u64 v610 = At<u64>(frame, 0xD0);
                                                        u64 v611 = At<u64>(frame, 0x110);
                                                        At<u64>(frame, 0x24B8) = v610;
                                                        At<u64>((void*)v608, 0x0) = 0x0;
                                                        At<u64>((void*)v608, 0x8) = 0x0;
                                                        u64 v612 = (u64)(s32)At<u32>(frame, 0x1A0);
                                                        u64 t291 = (u64)(v609 + (u64)(s64)(s32)(u32)v612 * (u64)(s64)(s32)0x90u);
                                                        Fn_7100039660(v611, v610, v609, t291);
                                                        u64 v613 = At<u64>(frame, 0xE0);
                                                        At<u32>(frame, 0x24C0) = 0x0;
                                                        u64 v614 = At<u64>(frame, 0xD28);
                                                        At<u8>(frame, 0x24C4) = 0x0;
                                                        At<u32>(frame, 0x24C8) = 0x0;
                                                        u64 v615 = At<u64>(frame, 0xC8);
                                                        u64 v616 = At<u64>(frame, 0x108);
                                                        At<u64>(frame, 0x2720) = v615;
                                                        At<u64>((void*)v613, 0x0) = 0x0;
                                                        At<u64>((void*)v613, 0x8) = 0x0;
                                                        u64 v617 = (u64)(s32)At<u32>(frame, 0xAC8);
                                                        u64 t292 = (u64)(v614 + (u64)(s64)(s32)(u32)v617 * (u64)(s64)(s32)0xCu);
                                                        Fn_7100039914(v616, v615, v614, t292);
                                                        u32 v618 = At<u32>(frame, 0xD30);
                                                        At<u32>(frame, 0x2728) = v618;
                                                        u64 v619 = At<u64>(frame, 0xF8);
                                                        u64 v620 = At<u64>(frame, 0x100);
                                                        Fn_Init33F8D0(v619, v620);
                                                        u64 v621 = At<u64>((void*)t14, 0x0);
                                                        u64 v622 = At<u64>((void*)t14, 0x8);
                                                        u64 v623 = At<u64>((void*)t14, 0x10);
                                                        At<u64>((void*)t16, 0x0) = v621;
                                                        At<u64>((void*)t16, 0x8) = v622;
                                                        u64 v624 = At<u64>((void*)t14, 0x15);
                                                        At<u64>((void*)t16, 0x10) = v623;
                                                        At<u64>((void*)t16, 0x15) = v624;
                                                        At<u8>((void*)m178, 0x28) = 0x1;
                                                    }
                                                    u32 t293 = (u32)((u32)l6 + 0x1u);
                                                    m319 = 0x0;
                                                    m320 = (u64)t293;
                                                }
                                                m321 = m319;
                                                m322 = m320;
                                            }
                                            m323 = m321;
                                            m324 = m322;
                                        }
                                        m325 = m323;
                                        m326 = m324;
                                    }
                                    m327 = m325;
                                    m328 = m326;
                                }
                                m329 = m327;
                                m330 = m328;
                            }
                            m331 = m329;
                            m332 = m330;
                        }
                        u32 v625 = (u32)At<u8>((void*)t4, 0x0);
                        m381 = v625;
                        m379 = m331;
                        m380 = m332;
                    } else {
                        u32 v626 = (u32)At<u8>((void*)t4, 0x0);
                        u32 m378;
                        u32 m376;
                        u64 m377;
                        if (v626 == 0) {
                            m378 = v626;
                            m376 = 0x3;
                            m377 = l6;
                        } else {
                            u32 v627 = At<u32>(frame, 0xD38);
                            u32 m375;
                            u32 m373;
                            u64 m374;
                            if (v627 == 0) {
                                m375 = v626;
                                m373 = 0x3;
                                m374 = l6;
                            } else {
                                f32 t294 = __builtin_fabsf(v391);
                                u32 t295 = (u32)((t294 < v40) ? t201 : 0x0u + 1);
                                u32 v628 = At<u32>(frame, 0x14C);
                                u32 t296 = (u32)((t295 != 0x0u) ? 0x0u : v628 + 1);
                                At<u32>(frame, 0x14C) = t296;
                                u64 v629 = At<u64>(a2, 0x168);
                                u32 m371;
                                u64 m372;
                                if (v629 == 0) {
                                    f32 v630 = At<f32>(frame, 0x150);
                                    At<u32>(frame, 0x1B50) = 0x0;
                                    At<f32>(frame, 0x1B48) = v630;
                                    u32 v631 = (u32)At<u8>((void*)m178, 0x28);
                                    if (v631 != 0) {
                                        u64 v632 = At<u64>(frame, 0x198);
                                        At<u32>(frame, 0x1B58) = 0x0;
                                        At<u32>(frame, 0x1B80) = 0x0;
                                        u64 v633 = (u64)(s32)At<u32>(frame, 0x158);
                                        u64 v634 = At<u64>(frame, 0x1B90);
                                        u64 t297 = (u64)(v632 + (v633 << 3));
                                        u64 v635 = At<u64>(frame, 0x118);
                                        Fn_7100039430(v635, v634, v632, t297);
                                        u64 v636 = At<u64>(frame, 0xAC0);
                                        At<u32>(frame, 0x1B98) = 0x0;
                                        u64 v637 = (u64)(s32)At<u32>(frame, 0x1A0);
                                        At<u32>(frame, 0x1BA0) = 0x0;
                                        At<u32>(frame, 0x24A8) = 0x0;
                                        u64 v638 = At<u64>(frame, 0x24B8);
                                        u64 v639 = At<u64>(frame, 0x110);
                                        u64 t298 = (u64)(v636 + (u64)(s64)(s32)(u32)v637 * (u64)(s64)(s32)0x90u);
                                        Fn_7100039660(v639, v638, v636, t298);
                                        u64 v640 = At<u64>(frame, 0xD28);
                                        At<u32>(frame, 0x24C0) = 0x0;
                                        u64 v641 = (u64)(s32)At<u32>(frame, 0xAC8);
                                        At<u32>(frame, 0x24C8) = 0x0;
                                        At<u32>(frame, 0x2710) = 0x0;
                                        u64 v642 = At<u64>(frame, 0x2720);
                                        u64 v643 = At<u64>(frame, 0x108);
                                        u64 t299 = (u64)(v640 + (u64)(s64)(s32)(u32)v641 * (u64)(s64)(s32)0xCu);
                                        Fn_7100039914(v643, v642, v640, t299);
                                        u32 v644 = At<u32>(frame, 0xD30);
                                        At<u32>(frame, 0x2728) = v644;
                                        u32 v645 = (u32)At<u8>((void*)t4, 0x0);
                                        if (v645 != 0) {
                                            u64 v646 = At<u64>(frame, 0xF8);
                                            u64 v647 = At<u64>(frame, 0x100);
                                            Fn_71008269C4(v646, v647);
                                        } else {
                                            u32 v648 = (u32)At<u8>((void*)m178, 0x0);
                                            if (v648 != 0) {
                                                u64 v649 = At<u64>(frame, 0xF8);
                                                Fn_7100F71520(v649);
                                            }
                                            At<u8>((void*)m178, 0x0) = 0x0;
                                        }
                                        u64 v650 = At<u64>((void*)t14, 0x0);
                                        u64 v651 = At<u64>((void*)t14, 0x8);
                                        u64 v652 = At<u64>((void*)t14, 0x10);
                                        At<u64>((void*)t16, 0x0) = v650;
                                        At<u64>((void*)t16, 0x8) = v651;
                                        u64 v653 = At<u64>((void*)t14, 0x15);
                                        At<u64>((void*)t16, 0x10) = v652;
                                        At<u64>((void*)t16, 0x15) = v653;
                                    } else {
                                        u64 v654 = At<u64>(frame, 0xF0);
                                        At<u32>(frame, 0x1B58) = 0x0;
                                        u64 v655 = At<u64>(frame, 0x198);
                                        At<u8>(frame, 0x1B54) = 0x0;
                                        u64 v656 = At<u64>(frame, 0xD8);
                                        At<u64>((void*)v654, 0x0) = 0x0;
                                        At<u64>((void*)v654, 0x8) = 0x0;
                                        u64 v657 = (u64)(s32)At<u32>(frame, 0x158);
                                        u64 v658 = At<u64>(frame, 0x118);
                                        At<u64>(frame, 0x1B90) = v656;
                                        u64 t300 = (u64)(v655 + (v657 << 3));
                                        Fn_7100039430(v658, v656, v655, t300);
                                        u64 v659 = At<u64>(frame, 0xE8);
                                        At<u8>(frame, 0x1B9C) = 0x0;
                                        u64 v660 = At<u64>(frame, 0xAC0);
                                        At<u32>(frame, 0x1B98) = 0x0;
                                        At<u32>(frame, 0x1BA0) = 0x0;
                                        u64 v661 = At<u64>(frame, 0xD0);
                                        u64 v662 = At<u64>(frame, 0x110);
                                        At<u64>(frame, 0x24B8) = v661;
                                        At<u64>((void*)v659, 0x0) = 0x0;
                                        At<u64>((void*)v659, 0x8) = 0x0;
                                        u64 v663 = (u64)(s32)At<u32>(frame, 0x1A0);
                                        u64 t301 = (u64)(v660 + (u64)(s64)(s32)(u32)v663 * (u64)(s64)(s32)0x90u);
                                        Fn_7100039660(v662, v661, v660, t301);
                                        u64 v664 = At<u64>(frame, 0xE0);
                                        At<u32>(frame, 0x24C0) = 0x0;
                                        u64 v665 = At<u64>(frame, 0xD28);
                                        At<u8>(frame, 0x24C4) = 0x0;
                                        At<u32>(frame, 0x24C8) = 0x0;
                                        u64 v666 = At<u64>(frame, 0xC8);
                                        u64 v667 = At<u64>(frame, 0x108);
                                        At<u64>(frame, 0x2720) = v666;
                                        At<u64>((void*)v664, 0x0) = 0x0;
                                        At<u64>((void*)v664, 0x8) = 0x0;
                                        u64 v668 = (u64)(s32)At<u32>(frame, 0xAC8);
                                        u64 t302 = (u64)(v665 + (u64)(s64)(s32)(u32)v668 * (u64)(s64)(s32)0xCu);
                                        Fn_7100039914(v667, v666, v665, t302);
                                        u32 v669 = At<u32>(frame, 0xD30);
                                        At<u32>(frame, 0x2728) = v669;
                                        u64 v670 = At<u64>(frame, 0xF8);
                                        u64 v671 = At<u64>(frame, 0x100);
                                        Fn_Init33F8D0(v670, v671);
                                        u64 v672 = At<u64>((void*)t14, 0x0);
                                        u64 v673 = At<u64>((void*)t14, 0x8);
                                        u64 v674 = At<u64>((void*)t14, 0x10);
                                        At<u64>((void*)t16, 0x0) = v672;
                                        At<u64>((void*)t16, 0x8) = v673;
                                        u64 v675 = At<u64>((void*)t14, 0x15);
                                        At<u64>((void*)t16, 0x10) = v674;
                                        At<u64>((void*)t16, 0x15) = v675;
                                        At<u8>((void*)m178, 0x28) = 0x1;
                                    }
                                    u32 t303 = (u32)((u32)l6 + 0x1u);
                                    m371 = 0x0;
                                    m372 = (u64)t303;
                                } else {
                                    f64 v676 = At<f64>(a2, 0xDF0);
                                    f64 v677 = At<f64>(a2, 0xEE8);
                                    f64 t304 = v676 - v677;
                                    f64 v678 = At<f64>(a2, 0xDF8);
                                    f64 v679 = At<f64>(a2, 0xEF0);
                                    f32 v680 = At<f32>(a2, 0xE0C);
                                    f32 v681 = At<f32>(a2, 0xE10);
                                    f32 t305 = v680 + v680;
                                    f32 t306 = v681 + v681;
                                    f64 t307 = v678 - v679;
                                    f64 v682 = At<f64>(a2, 0xE00);
                                    f64 v683 = At<f64>(a2, 0xEF8);
                                    f32 v684 = At<f32>(a2, 0xE14);
                                    f32 t308 = v684 + v684;
                                    f32 t309 = v680 * t305;
                                    f32 t310 = t305 * v681;
                                    f32 t311 = v681 * t306;
                                    f32 t312 = (f32)t304;
                                    f64 t313 = v682 - v683;
                                    f32 v685 = At<f32>(a2, 0xE08);
                                    f32 t314 = 1.0f - t309;
                                    f32 t315 = (f32)t307;
                                    At<f32>(frame, 0x4FC4) = t312;
                                    f32 t316 = v685 * t305;
                                    f32 t317 = v685 * t306;
                                    f32 t318 = v685 * t308;
                                    f32 t319 = t305 * v684;
                                    f32 t320 = t306 * v684;
                                    f32 t321 = v684 * t308;
                                    f32 t322 = 1.0f - t311;
                                    f32 t323 = (f32)t313;
                                    At<f32>(frame, 0x4FD4) = t315;
                                    f32 t324 = t322 - t321;
                                    f32 t325 = t310 - t318;
                                    f32 t326 = t319 + t317;
                                    f32 t327 = t310 + t318;
                                    f32 t328 = t314 - t321;
                                    f32 t329 = t320 - t316;
                                    f32 t330 = t319 - t317;
                                    f32 t331 = t316 + t320;
                                    f32 t332 = t314 - t311;
                                    At<f32>(frame, 0x4FE4) = t323;
                                    At<f32>(frame, 0x4FB8) = t324;
                                    At<f32>(frame, 0x4FBC) = t325;
                                    At<f32>(frame, 0x4FC0) = t326;
                                    At<f32>(frame, 0x4FC8) = t327;
                                    At<f32>(frame, 0x4FCC) = t328;
                                    At<f32>(frame, 0x4FD0) = t329;
                                    At<f32>(frame, 0x4FD8) = t330;
                                    At<f32>(frame, 0x4FDC) = t331;
                                    At<f32>(frame, 0x4FE0) = t332;
                                    u64 v686 = At<u64>((void*)v629, 0x0);
                                    u64 v687 = At<u64>((void*)v686, 0x10);
                                    new ((frame + 0x3580)) Result(((Result (*)(u64, void*, f32, f32, f32, f32, f32, f32, f32, f32))v687)(v629, (frame + 0x4FB8), t312, t315, t323, t327, t332, t330, t311, t331));
                                    f32 v688 = At<f32>(frame, 0x3580);
                                    u32 m369;
                                    u64 m370;
                                    if (!(v688 >= t10)) {
                                        m369 = 0x3;
                                        m370 = l6;
                                    } else {
                                        f32 v689 = At<f32>(frame, 0x358C);
                                        u32 m367;
                                        u64 m368;
                                        if (!(v689 <= t19)) {
                                            m367 = 0x3;
                                            m368 = l6;
                                        } else {
                                            f32 v690 = At<f32>(frame, 0x3584);
                                            f32 v691 = At<f32>(frame, 0xC4);
                                            u32 m365;
                                            u64 m366;
                                            if (!(v690 >= v691)) {
                                                m365 = 0x3;
                                                m366 = l6;
                                            } else {
                                                f32 v692 = At<f32>(frame, 0x3590);
                                                u32 m363;
                                                u64 m364;
                                                if (!(v692 <= t20)) {
                                                    m363 = 0x3;
                                                    m364 = l6;
                                                } else {
                                                    f32 v693 = At<f32>(frame, 0x3588);
                                                    f32 v694 = At<f32>(frame, 0xC0);
                                                    u32 m361;
                                                    u64 m362;
                                                    if (!(v693 >= v694)) {
                                                        m361 = 0x3;
                                                        m362 = l6;
                                                    } else {
                                                        f32 v695 = At<f32>(frame, 0x3594);
                                                        f32 v696 = At<f32>(frame, 0xBC);
                                                        u32 m359;
                                                        u64 m360;
                                                        if (!(v695 <= v696)) {
                                                            m359 = 0x3;
                                                            m360 = l6;
                                                        } else {
                                                            f32 v697 = At<f32>(frame, 0x150);
                                                            At<u32>(frame, 0x1B50) = 0x0;
                                                            At<f32>(frame, 0x1B48) = v697;
                                                            u32 v698 = (u32)At<u8>((void*)m178, 0x28);
                                                            if (v698 != 0) {
                                                                u64 v699 = At<u64>(frame, 0x198);
                                                                At<u32>(frame, 0x1B58) = 0x0;
                                                                At<u32>(frame, 0x1B80) = 0x0;
                                                                u64 v700 = (u64)(s32)At<u32>(frame, 0x158);
                                                                u64 v701 = At<u64>(frame, 0x1B90);
                                                                u64 t333 = (u64)(v699 + (v700 << 3));
                                                                u64 v702 = At<u64>(frame, 0x118);
                                                                Fn_7100039430(v702, v701, v699, t333);
                                                                u64 v703 = At<u64>(frame, 0xAC0);
                                                                At<u32>(frame, 0x1B98) = 0x0;
                                                                u64 v704 = (u64)(s32)At<u32>(frame, 0x1A0);
                                                                At<u32>(frame, 0x1BA0) = 0x0;
                                                                At<u32>(frame, 0x24A8) = 0x0;
                                                                u64 v705 = At<u64>(frame, 0x24B8);
                                                                u64 v706 = At<u64>(frame, 0x110);
                                                                u64 t334 = (u64)(v703 + (u64)(s64)(s32)(u32)v704 * (u64)(s64)(s32)0x90u);
                                                                Fn_7100039660(v706, v705, v703, t334);
                                                                u64 v707 = At<u64>(frame, 0xD28);
                                                                At<u32>(frame, 0x24C0) = 0x0;
                                                                u64 v708 = (u64)(s32)At<u32>(frame, 0xAC8);
                                                                At<u32>(frame, 0x24C8) = 0x0;
                                                                At<u32>(frame, 0x2710) = 0x0;
                                                                u64 v709 = At<u64>(frame, 0x2720);
                                                                u64 v710 = At<u64>(frame, 0x108);
                                                                u64 t335 = (u64)(v707 + (u64)(s64)(s32)(u32)v708 * (u64)(s64)(s32)0xCu);
                                                                Fn_7100039914(v710, v709, v707, t335);
                                                                u32 v711 = At<u32>(frame, 0xD30);
                                                                At<u32>(frame, 0x2728) = v711;
                                                                u32 v712 = (u32)At<u8>((void*)t4, 0x0);
                                                                if (v712 != 0) {
                                                                    u64 v713 = At<u64>(frame, 0xF8);
                                                                    u64 v714 = At<u64>(frame, 0x100);
                                                                    Fn_71008269C4(v713, v714);
                                                                } else {
                                                                    u32 v715 = (u32)At<u8>((void*)m178, 0x0);
                                                                    if (v715 != 0) {
                                                                        u64 v716 = At<u64>(frame, 0xF8);
                                                                        Fn_7100F71520(v716);
                                                                    }
                                                                    At<u8>((void*)m178, 0x0) = 0x0;
                                                                }
                                                                u64 v717 = At<u64>((void*)t14, 0x0);
                                                                u64 v718 = At<u64>((void*)t14, 0x8);
                                                                u64 v719 = At<u64>((void*)t14, 0x10);
                                                                At<u64>((void*)t16, 0x0) = v717;
                                                                At<u64>((void*)t16, 0x8) = v718;
                                                                u64 v720 = At<u64>((void*)t14, 0x15);
                                                                At<u64>((void*)t16, 0x10) = v719;
                                                                At<u64>((void*)t16, 0x15) = v720;
                                                            } else {
                                                                u64 v721 = At<u64>(frame, 0xF0);
                                                                At<u32>(frame, 0x1B58) = 0x0;
                                                                u64 v722 = At<u64>(frame, 0x198);
                                                                At<u8>(frame, 0x1B54) = 0x0;
                                                                u64 v723 = At<u64>(frame, 0xD8);
                                                                At<u64>((void*)v721, 0x0) = 0x0;
                                                                At<u64>((void*)v721, 0x8) = 0x0;
                                                                u64 v724 = (u64)(s32)At<u32>(frame, 0x158);
                                                                u64 v725 = At<u64>(frame, 0x118);
                                                                At<u64>(frame, 0x1B90) = v723;
                                                                u64 t336 = (u64)(v722 + (v724 << 3));
                                                                Fn_7100039430(v725, v723, v722, t336);
                                                                u64 v726 = At<u64>(frame, 0xE8);
                                                                At<u8>(frame, 0x1B9C) = 0x0;
                                                                u64 v727 = At<u64>(frame, 0xAC0);
                                                                At<u32>(frame, 0x1B98) = 0x0;
                                                                At<u32>(frame, 0x1BA0) = 0x0;
                                                                u64 v728 = At<u64>(frame, 0xD0);
                                                                u64 v729 = At<u64>(frame, 0x110);
                                                                At<u64>(frame, 0x24B8) = v728;
                                                                At<u64>((void*)v726, 0x0) = 0x0;
                                                                At<u64>((void*)v726, 0x8) = 0x0;
                                                                u64 v730 = (u64)(s32)At<u32>(frame, 0x1A0);
                                                                u64 t337 = (u64)(v727 + (u64)(s64)(s32)(u32)v730 * (u64)(s64)(s32)0x90u);
                                                                Fn_7100039660(v729, v728, v727, t337);
                                                                u64 v731 = At<u64>(frame, 0xE0);
                                                                At<u32>(frame, 0x24C0) = 0x0;
                                                                u64 v732 = At<u64>(frame, 0xD28);
                                                                At<u8>(frame, 0x24C4) = 0x0;
                                                                At<u32>(frame, 0x24C8) = 0x0;
                                                                u64 v733 = At<u64>(frame, 0xC8);
                                                                u64 v734 = At<u64>(frame, 0x108);
                                                                At<u64>(frame, 0x2720) = v733;
                                                                At<u64>((void*)v731, 0x0) = 0x0;
                                                                At<u64>((void*)v731, 0x8) = 0x0;
                                                                u64 v735 = (u64)(s32)At<u32>(frame, 0xAC8);
                                                                u64 t338 = (u64)(v732 + (u64)(s64)(s32)(u32)v735 * (u64)(s64)(s32)0xCu);
                                                                Fn_7100039914(v734, v733, v732, t338);
                                                                u32 v736 = At<u32>(frame, 0xD30);
                                                                At<u32>(frame, 0x2728) = v736;
                                                                u64 v737 = At<u64>(frame, 0xF8);
                                                                u64 v738 = At<u64>(frame, 0x100);
                                                                Fn_Init33F8D0(v737, v738);
                                                                u64 v739 = At<u64>((void*)t14, 0x0);
                                                                u64 v740 = At<u64>((void*)t14, 0x8);
                                                                u64 v741 = At<u64>((void*)t14, 0x10);
                                                                At<u64>((void*)t16, 0x0) = v739;
                                                                At<u64>((void*)t16, 0x8) = v740;
                                                                u64 v742 = At<u64>((void*)t14, 0x15);
                                                                At<u64>((void*)t16, 0x10) = v741;
                                                                At<u64>((void*)t16, 0x15) = v742;
                                                                At<u8>((void*)m178, 0x28) = 0x1;
                                                            }
                                                            u32 t339 = (u32)((u32)l6 + 0x1u);
                                                            m359 = 0x0;
                                                            m360 = (u64)t339;
                                                        }
                                                        m361 = m359;
                                                        m362 = m360;
                                                    }
                                                    m363 = m361;
                                                    m364 = m362;
                                                }
                                                m365 = m363;
                                                m366 = m364;
                                            }
                                            m367 = m365;
                                            m368 = m366;
                                        }
                                        m369 = m367;
                                        m370 = m368;
                                    }
                                    m371 = m369;
                                    m372 = m370;
                                }
                                u32 v743 = (u32)At<u8>((void*)t4, 0x0);
                                m375 = v743;
                                m373 = m371;
                                m374 = m372;
                            }
                            m378 = m375;
                            m376 = m373;
                            m377 = m374;
                        }
                        m381 = m378;
                        m379 = m376;
                        m380 = m377;
                    }
                    m384 = m381;
                    m382 = m379;
                    m383 = m380;
                }
                m389 = m384;
                m387 = m382;
                m385 = t200;
                m386 = m178;
                m388 = m383;
            }
            if (m389 != 0) {
                u64 v744 = At<u64>(frame, 0x1B08);
                if (v744 != 0) {
                    HeapFree((void*)v744);
                }
                u64 v751 = At<u64>(frame, 0x18A0);
                if (v751 != 0) {
                    HeapFree((void*)v751);
                }
                u64 v758 = At<u64>(frame, 0xF78);
                if (!(v758 == 0)) {
                    HeapFree((void*)v758);
                }
            }
            u64 v765 = At<u64>(frame, 0xD20);
            if (v765 != 0) {
                HeapFree((void*)v765);
            }
            u64 v772 = At<u64>(frame, 0xAB8);
            if (v772 != 0) {
                HeapFree((void*)v772);
            }
            u64 v779 = At<u64>(frame, 0x190);
            if (v779 != 0) {
                HeapFree((void*)v779);
            }
            if (m387 == 0) {
                f32 nl4 = m385;
                u64 nl5 = m386;
                u64 nl6 = m388;
                l4 = nl4;
                l5 = nl5;
                l6 = nl6;
                continue;
            } else {
                f32 t370 = __builtin_fabsf(m385);
                m408 = t370;
                m409 = m385;
                m410 = m386;
                break;
            }
        }
    }
    f64 v786 = At<f64>(frame, 0x58);
    u64 v787 = At<u64>(frame, 0x138);
    u64 v788 = At<u64>(frame, 0x60);
    if (!(m408 < v40)) {
        u32 v789 = (u32)self->mUnk31;
        if (!(v789 == 0)) {
            u64 v790 = At<u64>((void*)v788, 0x0);
            u64 v791 = At<u64>(frame, 0x140);
            u64 v792 = At<u64>((void*)v790, 0x20);
            new ((frame + 0x4FB8)) Result(((Result (*)(u64, u64, u64, u64, f32))v792)(v788, v787, v791, 0x1, m409));
            new ((frame + 0x3580)) Result(Fn_GetF6E48C(a2, (frame + 0x4FB8)));
            f64 v793 = At<f64>(a2, 0xDF0);
            f64 v794 = At<f64>(a2, 0xEE8);
            f64 v795 = At<f64>(a2, 0xDF8);
            f64 v796 = At<f64>(a2, 0xEF0);
            f64 t371 = v793 - v794;
            f64 v797 = At<f64>(a2, 0xE00);
            f64 v798 = At<f64>(a2, 0xEF8);
            f64 t372 = v795 - v796;
            f64 t373 = v797 - v798;
            f32 t374 = (f32)t371;
            u32 v799 = (u32)At<u8>(frame, 0x358C);
            f32 v800 = At<f32>(frame, 0x3580);
            f32 v801 = At<f32>(frame, 0x3588);
            f32 v802 = At<f32>(frame, 0x3584);
            f32 t375 = (v799 == 0x0u) ? 0.0f : v800;
            f32 t376 = (f32)t372;
            f32 t377 = (f32)t373;
            f32 t378 = (v799 == 0x0u) ? 0.0f : v801;
            f32 t379 = (v799 == 0x0u) ? 0.0f : v802;
            f32 t380 = t374 - t375;
            f32 t381 = t376 - t379;
            At<f32>(frame, 0x4FB8) = t380;
            f32 t382 = t377 - t378;
            At<f32>(frame, 0x4FBC) = t381;
            At<f32>(frame, 0x4FC0) = t382;
            Fn_7100096A84(v791, (frame + 0x4FB8));
        }
        f32 v803 = At<f32>(a2, 0xE4C);
        f32 v804 = At<f32>(G_71013BE564, 0);
        f32 t383 = v803 * v804;
        f32 v805 = At<f32>(a2, 0xE50);
        f32 t384 = v805 * v804;
        f32 v806 = At<f32>(a2, 0xE54);
        f32 t385 = v806 * v804;
        f32 t386 = __builtin_fabsf(v803 - t383);
        f32 t387 = __builtin_fabsf(v805 - t384);
        f32 t388 = __builtin_fabsf(v806 - t385);
        if (!(((t386 < 1.1920928955078125e-07f) ? t387 < 1.1920928955078125e-07f : 0) ? t388 < 1.1920928955078125e-07f : 0)) {
            u64 v807 = At<u64>(a2, 0xDE0);
            At<f32>(a2, 0xE4C) = t383;
            At<f32>(a2, 0xE50) = t384;
            u64 t389 = (u64)(v807 | 0x40ull);
            At<f32>(a2, 0xE54) = t385;
            At<u64>(a2, 0xDE0) = t389;
        }
    }
    u64 v808 = At<u64>((void*)v788, 0x0);
    f32 v809 = At<f32>(frame, 0x94);
    u64 v810 = At<u64>(frame, 0x140);
    u64 v811 = At<u64>((void*)v808, 0x18);
    ((u64 (*)(u64, u64, u64, f32))v811)(v788, v787, v810, v809);
    f64 v812 = At<f64>(a2, 0xE18);
    f64 v813 = At<f64>(a2, 0xEE8);
    f64 t390 = v812 - v813;
    f64 v814 = At<f64>(a2, 0xEF0);
    f64 v815 = At<f64>(a2, 0xEF8);
    f64 v816 = At<f64>(frame, 0x48);
    f64 v817 = At<f64>(frame, 0x50);
    f64 t391 = __builtin_fabs(t390 - v786);
    if (!(t391 < 2.220446049250313e-16)) {
        f64 t392 = v786 + v813;
        f64 t393 = v817 + v814;
        u64 v818 = At<u64>(a2, 0xDE0);
        f64 t394 = v816 + v815;
        u64 t395 = (u64)(v818 | 0x8ull);
        At<f64>(a2, 0xE18) = t392;
        At<f64>(a2, 0xE20) = t393;
        At<f64>(a2, 0xE28) = t394;
        At<u64>(a2, 0xDE0) = t395;
    } else {
        f64 v819 = At<f64>(a2, 0xE20);
        f64 t396 = v819 - v814;
        f64 v820 = At<f64>(a2, 0xE28);
        f64 t397 = v820 - v815;
        f64 t398 = __builtin_fabs(t396 - v817);
        f64 t399 = __builtin_fabs(t397 - v816);
        if (!((t398 < 2.220446049250313e-16) ? t399 < 2.220446049250313e-16 : 0)) {
            f64 t400 = v786 + v813;
            f64 t401 = v817 + v814;
            u64 v821 = At<u64>(a2, 0xDE0);
            f64 t402 = v816 + v815;
            u64 t403 = (u64)(v821 | 0x8ull);
            At<f64>(a2, 0xE18) = t400;
            At<f64>(a2, 0xE20) = t401;
            At<f64>(a2, 0xE28) = t402;
            At<u64>(a2, 0xDE0) = t403;
        }
    }
    f32 v822 = At<f32>(a2, 0xE34);
    f32 v823 = At<f32>(frame, 0x6C);
    f32 v824 = At<f32>(frame, 0x70);
    f32 v825 = At<f32>(frame, 0x74);
    f32 t404 = __builtin_fabsf(v822 - v825);
    if (!(t404 < 1.1920928955078125e-07f)) {
        f32 v826 = At<f32>(frame, 0x78);
        At<f32>(a2, 0xE34) = v825;
        At<f32>(a2, 0xE38) = v824;
        u64 v827 = At<u64>(a2, 0xDE0);
        u64 t405 = (u64)(v827 | 0x10ull);
        At<f32>(a2, 0xE3C) = v823;
        At<f32>(a2, 0xE30) = v826;
        At<u64>(a2, 0xDE0) = t405;
    } else {
        f32 v828 = At<f32>(a2, 0xE38);
        f32 t406 = __builtin_fabsf(v828 - v824);
        if (!(t406 < 1.1920928955078125e-07f)) {
            f32 v829 = At<f32>(frame, 0x78);
            At<f32>(a2, 0xE34) = v825;
            At<f32>(a2, 0xE38) = v824;
            u64 v830 = At<u64>(a2, 0xDE0);
            u64 t407 = (u64)(v830 | 0x10ull);
            At<f32>(a2, 0xE3C) = v823;
            At<f32>(a2, 0xE30) = v829;
            At<u64>(a2, 0xDE0) = t407;
        } else {
            f32 v831 = At<f32>(a2, 0xE3C);
            f32 t408 = __builtin_fabsf(v831 - v823);
            if (!(t408 < 1.1920928955078125e-07f)) {
                f32 v832 = At<f32>(frame, 0x78);
                At<f32>(a2, 0xE34) = v825;
                At<f32>(a2, 0xE38) = v824;
                u64 v833 = At<u64>(a2, 0xDE0);
                u64 t409 = (u64)(v833 | 0x10ull);
                At<f32>(a2, 0xE3C) = v823;
                At<f32>(a2, 0xE30) = v832;
                At<u64>(a2, 0xDE0) = t409;
            } else {
                f32 v834 = At<f32>(a2, 0xE30);
                f32 v835 = At<f32>(frame, 0x78);
                f32 t410 = __builtin_fabsf(v834 - v835);
                if (!(t410 < 1.1920928955078125e-07f)) {
                    f32 v836 = At<f32>(frame, 0x78);
                    At<f32>(a2, 0xE34) = v825;
                    At<f32>(a2, 0xE38) = v824;
                    u64 v837 = At<u64>(a2, 0xDE0);
                    u64 t411 = (u64)(v837 | 0x10ull);
                    At<f32>(a2, 0xE3C) = v823;
                    At<f32>(a2, 0xE30) = v836;
                    At<u64>(a2, 0xDE0) = t411;
                }
            }
        }
    }
    f32 v838 = At<f32>(a2, 0xE40);
    f32 v839 = At<f32>(frame, 0x80);
    f32 v840 = At<f32>(frame, 0x84);
    f32 t412 = __builtin_fabsf(v838 - v840);
    f32 v841 = At<f32>(G_71013BEE0C, 0);
    if (t412 < v841) {
        f32 v842 = At<f32>(a2, 0xE44);
        f32 t413 = __builtin_fabsf(v842 - v839);
        if (!(t413 < v841)) {
            f32 v843 = At<f32>(frame, 0x7C);
            At<f32>(a2, 0xE40) = v840;
            At<f32>(a2, 0xE44) = v839;
            u64 v844 = At<u64>(a2, 0xDE0);
            u64 t414 = (u64)(v844 | 0x20ull);
            At<f32>(a2, 0xE48) = v843;
            At<u64>(a2, 0xDE0) = t414;
        } else {
            f32 v845 = At<f32>(a2, 0xE48);
            f32 v846 = At<f32>(frame, 0x7C);
            f32 t415 = __builtin_fabsf(v845 - v846);
            if (!(t415 < v841)) {
                f32 v847 = At<f32>(frame, 0x7C);
                At<f32>(a2, 0xE40) = v840;
                At<f32>(a2, 0xE44) = v839;
                u64 v848 = At<u64>(a2, 0xDE0);
                u64 t416 = (u64)(v848 | 0x20ull);
                At<f32>(a2, 0xE48) = v847;
                At<u64>(a2, 0xDE0) = t416;
            }
        }
    } else {
        f32 v849 = At<f32>(frame, 0x7C);
        At<f32>(a2, 0xE40) = v840;
        At<f32>(a2, 0xE44) = v839;
        u64 v850 = At<u64>(a2, 0xDE0);
        u64 t417 = (u64)(v850 | 0x20ull);
        At<f32>(a2, 0xE48) = v849;
        At<u64>(a2, 0xDE0) = t417;
    }
    u64 v851 = At<u64>(frame, 0x130);
    u32 v852 = At<u32>((void*)v851, 0x0);
    if (!(v852 == 0)) {
        u64 v853 = At<u64>(a2, 0xDE0);
        u64 t418 = (u64)(v853 | 0x1000000000ull);
        At<u64>(a2, 0xDE0) = t418;
    }
    u32 v854 = (u32)At<u8>((void*)m410, 0x28);
    if (v854 != 0) {
        u32 v855 = (u32)At<u8>((void*)m410, 0x0);  // cold
        if (v855 != 0) {  // cold
            u64 v856 = At<u64>(frame, 0x3500);  // cold
            if (v856 != 0) {  // cold
                HeapFree((void*)v856);  // cold
            }
            u64 v863 = At<u64>(frame, 0x3298);  // cold
            if (v863 != 0) {  // cold
                HeapFree((void*)v863);  // cold
            }
            u64 v870 = At<u64>(frame, 0x2970);  // cold
            if (!(v870 == 0)) {
                HeapFree((void*)v870);  // cold
            }
        }
        u64 v877 = At<u64>(frame, 0x2718);  // cold
        if (v877 != 0) {  // cold
            HeapFree((void*)v877);  // cold
        }
        u64 v884 = At<u64>(frame, 0x24B0);  // cold
        if (v884 != 0) {  // cold
            HeapFree((void*)v884);  // cold
        }
        u64 v891 = At<u64>(frame, 0x1B88);  // cold
        if (!(v891 == 0)) {
            HeapFree((void*)v891);  // cold
        }
    }
}
