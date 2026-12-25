// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "util/Heap.h"

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

struct Floats4f {
    f32 f0, f1, f2, f3;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013B3A56[] __asm__("g_71013B3A56");  // "NA(0)"
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_7101878000[] __asm__("g_7101878000");
extern u32 G_7101878EBC __asm__("g_7101878EBC");
extern u32 G_7101878ECC __asm__("g_7101878ECC");
u64 Fn_710019A9C4(u64, u64) __asm__("Fn_710019A9C4");
Pair2 Fn_710026DFF8(void*, void*) __asm__("Fn_710026DFF8");
Floats4f Fn_710026E1E0(void*, u64) __asm__("Fn_710026E1E0");
u64 Fn_71002DF148(u64, void*, void*) __asm__("Fn_71002DF148");
Pair2 Fn_71002DFBD0(void*, u64, void*, u64) __asm__("Fn_71002DFBD0");
Pair2 Fn_71002E0420(void*, u64, u64) __asm__("Fn_71002E0420");
void Fn_71002E3D84(u64, void*) __asm__("Fn_71002E3D84");
u64 Fn_Free(u64) __asm__("_Z4FreePv");
u64 Fn_Init19A0D0(void*, u64) __asm__("_Z10Init19A0D0P9Obj19A0D0m");
void Fn_Init2DF49C(u64, u64, u64, u64) __asm__("_Z10Init2DF49CP9Obj2DF49Cmmm");
void Fn_ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");
u64 Fn__ZnamPKcPv(u64, void*, u64) __asm__("_ZnamPKcPv");
Pair2 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct Obj2E1BC0 {
    u8 mPad0[0x78];
    u64 mUnk78;  // 0x78
    u8 mPad80[0x3D34];
    u32 mUnk3DB4;  // 0x3DB4
};

void Fn_71002E1BC0(Obj2E1BC0* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5) __asm__("Fn_71002E1BC0");

// 0x71002E1BC0
void Fn_71002E1BC0(Obj2E1BC0* self, u8* a1, u8* a2, u8* a3, u64 a4, u8* a5) {
    alignas(8) u8 loc8[0x38];
    alignas(16) u8 loc40[0x2C0];
    u64 v0 = self->mUnk78;
    At<u64>(loc8, 0x30) = a4;
    u32 v1 = self->mUnk3DB4;
    if (!((v0 == 0x0ull) ? v1 != 0x3u : 0)) {
        u64 v2 = (u64)(s32)At<u32>(a2, 0x0);
        At<u32>(loc40, 0x1A8) = 0x0;
        At<void*>(loc8, 0x18) = (loc40 + 0x1B8);
        At<void*>(loc40, 0x248) = (loc40 + 0x1B8);
        At<void*>(loc8, 0x28) = (loc40 + 0x110);
        At<void*>(loc40, 0x1A0) = (loc40 + 0x110);
        At<u8>(loc40, 0x1AC) = 0x0;
        At<u32>(loc40, 0x1B0) = 0x0;
        At<u32>(loc40, 0x100) = 0x0;
        At<u8>(loc40, 0x104) = 0x0;
        At<u32>(loc40, 0x108) = 0x0;
        At<u32>(loc40, 0x58) = 0x0;
        At<u8>(loc40, 0x5C) = 0x0;
        At<u32>(loc40, 0x60) = 0x0;
        At<u64>(loc40, 0xE8) = 0x0;
        At<u64>(loc40, 0x238) = 0x0;
        At<u64>(loc40, 0x240) = 0x0;
        At<u64>(loc40, 0x190) = 0x0;
        At<u64>(loc40, 0x198) = 0x0;
        At<u64>(loc40, 0xF0) = 0x0;
        At<void*>(loc40, 0xF8) = (loc40 + 0x64);
        Floats4f r0 = Fn_710026E1E0((loc40 + 0x58), v2);
        u64 v3 = (u64)(s32)At<u32>(a2, 0x0);
        void* m167;
        void* m166;
        if ((u32)v3 == 0) {
            m167 = a5;
            m166 = a1;
        } else {
            u64 v4 = At<u64>(a2, 0x8);
            At<void*>(loc8, 0x8) = (loc40 + 0x190);
            At<void*>(loc8, 0x10) = (loc40 + 0x238);
            u64 t0 = (u64)(v4 + (v3 << 2));
            At<u64>(loc8, 0x20) = t0;
            At<void*>(loc8, 0x0) = (loc40 + 0x1B0);
            void* m157;
            u64 l5 = 0x0;
            u64 l6 = v4;
            for (;;) {
                u32 v5 = At<u32>(a3, 0x0);
                u32 v6 = At<u32>((void*)l6, 0x0);
                At<u8>(loc40, 0x30) = 0x0;
                u64 m6;
                if ((s32)(u32)l5 >= (s32)v5) {
                    m6 = l5;
                } else {
                    u64 v7 = At<u64>(a3, 0x320);
                    u64 t1 = (u64)(v7 + (u64)(s64)(s32)(u32)l5 * (u64)(s64)(s32)0x30u);
                    Pair2 p1 = Fn_memcpy((loc40 + 0x0), t1, 0x30);
                    u64 y1 = p1.y;
                    u32 t2 = (u32)((u32)l5 + 0x1u);
                    At<u8>(loc40, 0x30) = 0x1;
                    u32 m0;
                    if (t2 != v5) {
                        m0 = t2;
                    } else {
                        m0 = 0x0;
                    }
                    m6 = (u64)m0;
                }
                u32 v8 = self->mUnk3DB4;
                At<u32>(loc40, 0x100) = 0x0;
                At<u32>(loc40, 0x108) = 0x0;
                u64 v9 = self->mUnk78;
                At<u32>(loc40, 0x190) = 0x0;
                void* m150;
                if (((v8 != 0x3u) ? v9 != 0x0ull : 1) ? (u32)(v6 + 0x1u) == 0 : 1) {
                    m150 = a5;
                } else {
                    u64 t3 = (u64)((u64)v6 & 0x1FFFFull);
                    u64 t5 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t3];
                    u64 v10 = At<u64>((void*)t5, 0x0);
                    void* m143;
                    if (v10 == 0) {
                        m143 = a5;
                    } else {
                        u32 v11 = At<u32>((void*)v10, 0x18);
                        void* m136;
                        if (v11 != v6) {
                            m136 = a5;
                        } else {
                            u64 v12 = At<u64>((void*)v10, 0x0);
                            u64 v13 = At<u64>((void*)v12, 0x10);
                            Pair2 p2 = ((Pair2 (*)(u64))v13)(v10);
                            u64 r2 = p2.x;
                            u64 y2 = p2.y;
                            u32 v14 = At<u32>(loc40, 0x100);
                            u32 m68;
                            if ((u32)r2 != 0x749749F1u) {
                                m68 = v14;
                            } else {
                                u64 v15 = (u64)(s32)At<u32>((void*)v10, 0xA8);
                                u64 t6 = (u64)(s32)v14;
                                u64 t7 = (u64)(v15 + t6);
                                u64 t8 = (u64)(t7 + 0x1ull);
                                Fn_Init19A0D0((loc40 + 0x100), t8);
                                u32 v16 = (u32)At<u8>(loc40, 0x104);
                                if (v16 != 0) {
                                    u64 v17 = (u64)(s32)At<u32>(loc40, 0x194);  // cold
                                    u64 m17;  // cold
                                    if (t8 <= v17) {  // cold
                                        u64 v18 = At<u64>(loc40, 0x198);  // cold
                                        m17 = v18;  // cold
                                    } else {
                                        u64 t9 = (u64)(t8 << 3);  // cold
                                        u64 r4 = Fn__ZnamPKcPv(t9, G_71013B3A56, 0x0);  // cold
                                        u64 v19 = At<u64>(loc40, 0x198);  // cold
                                        u64 v20 = (u64)(s32)At<u32>(loc40, 0x190);  // cold
                                        u64 m9;  // cold
                                        if ((u32)v20 == 0) {  // cold
                                            m9 = v19;  // cold
                                        } else {
                                            u64 t10 = (u64)(v20 << 3);  // cold
                                            u8* l7 = (u8*)(v19);  // cold
                                            u64 l9 = r4;  // cold
                                            u8* e8 = (u8*)((u64)(l7 + (t10)));
                                            for (;;) {  // cold
                                                u64 v21 = At<u64>(l7, 0x0);  // cold
                                                At<u64>((void*)l9, 0x0) = v21;  // cold
                                                u8* nl7 = l7 + 0x8;
                                                if ((u8*)nl7 != (u8*)e8) {  // cold
                                                    u64 nl9 = (u64)((u64)l9 + 0x8);  // cold
                                                    l7 = nl7;  // cold
                                                    l9 = nl9;  // cold
                                                    continue;
                                                } else {
                                                    break;
                                                }
                                            }
                                            u64 v22 = At<u64>(loc40, 0x198);  // cold
                                            m9 = v22;  // cold
                                        }
                                        Fn_Free(m9);  // cold
                                        At<u64>(loc40, 0x198) = r4;  // cold
                                        At<u32>(loc40, 0x194) = (u32)t8;  // cold
                                        m17 = r4;  // cold
                                    }
                                    At<u64>(loc40, 0x1A0) = m17;  // cold
                                }
                                u32 v23 = At<u32>((void*)v10, 0xA8);
                                if (!((s32)v23 < (s32)0x1u)) {
                                    u64 l11 = 0x0;
                                    u64 l12 = (u64)v23;
                                    for (;;) {
                                        u64 v24 = At<u64>((void*)v10, 0xB0);
                                        u64 t12 = (u64)&((f32*)(v24))[l11];
                                        u32 v25 = At<u32>((void*)t12, 0x0);
                                        u64 m47;
                                        if ((u32)(v25 + 0x1u) == 0) {
                                            m47 = l12;
                                        } else {
                                            u64 t13 = (u64)((u64)v25 & 0x1FFFFull);
                                            u64 t15 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t13];
                                            u64 v26 = At<u64>((void*)t15, 0x0);
                                            u64 m44;
                                            if (v26 == 0) {
                                                m44 = l12;
                                            } else {
                                                u32 v27 = At<u32>((void*)v26, 0x18);
                                                u64 m41;
                                                if (v27 != v25) {
                                                    m41 = l12;
                                                } else {
                                                    u64 v28 = (u64)(s32)At<u32>(loc40, 0x100);
                                                    Fn_Init19A0D0((loc40 + 0x100), (u64)((u64)v28 + 0x1));
                                                    u32 v29 = (u32)At<u8>(loc40, 0x104);
                                                    if (v29 == 0) {
                                                        u64 v30 = (u64)(s32)At<u32>(loc40, 0x108);
                                                        u64 v31 = At<u64>(loc8, 0x28);
                                                        u64 t16 = (u64)((u8*)v31) + (v30 << 3);
                                                        At<u64>((void*)t16, 0x0) = v26;
                                                        u32 v32 = At<u32>(loc40, 0x108);
                                                        u32 t17 = (u32)(v32 + 0x1u);
                                                        At<u32>(loc40, 0x108) = t17;
                                                    } else {
                                                        u32 v33 = At<u32>(loc40, 0x190);
                                                        u32 v34 = At<u32>(loc40, 0x194);
                                                        u32 m31;
                                                        if ((s32)v33 >= (s32)v34) {
                                                            u64 v35 = At<u64>(loc8, 0x8);  // cold
                                                            u32 t18 = (u32)(v34 << 1);  // cold
                                                            u32 t19 = (u32)((v34 == 0x0u) ? 0x4u : t18);  // cold
                                                            u64 t20 = (u64)(s32)t19;  // cold
                                                            Fn_710019A9C4(v35, t20);  // cold
                                                            u32 v36 = At<u32>(loc40, 0x190);  // cold
                                                            m31 = v36;  // cold
                                                        } else {
                                                            m31 = v33;
                                                        }
                                                        u64 v37 = At<u64>(loc40, 0x198);
                                                        u32 t21 = (u32)(m31 + 0x1u);
                                                        At<u32>(loc40, 0x190) = t21;
                                                        u64 t22 = (u64)((u8*)v37) + ((u64)(s32)m31 << 3);
                                                        At<u64>((void*)t22, 0x0) = v26;
                                                        u64 v38 = At<u64>(loc40, 0x198);
                                                        At<u64>(loc40, 0x1A0) = v38;
                                                    }
                                                    u32 v39 = At<u32>(loc40, 0x100);
                                                    u32 t23 = (u32)(v39 + 0x1u);
                                                    At<u32>(loc40, 0x100) = t23;
                                                    u32 v40 = At<u32>((void*)v10, 0xA8);
                                                    m41 = (u64)v40;
                                                }
                                                m44 = m41;
                                            }
                                            m47 = m44;
                                        }
                                        if ((s64)(u64)((u64)l11 + 0x1) < (s64)(u64)(s32)(u32)m47) {
                                            u64 nl11 = (u64)((u64)l11 + 0x1);
                                            u64 nl12 = m47;
                                            l11 = nl11;
                                            l12 = nl12;
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                }
                                u64 v41 = (u64)(s32)At<u32>(loc40, 0x100);
                                At<u64>(loc40, 0x250) = v10;
                                Fn_Init19A0D0((loc40 + 0x100), (u64)((u64)v41 + 0x1));
                                u32 v42 = (u32)At<u8>(loc40, 0x104);
                                if (v42 != 0) {
                                    u64 v43 = At<u64>(loc8, 0x8);  // cold
                                    Fn_71002E3D84(v43, (loc40 + 0x250));  // cold
                                    u64 v44 = At<u64>(loc40, 0x198);  // cold
                                    At<u64>(loc40, 0x1A0) = v44;  // cold
                                } else {
                                    u64 v45 = (u64)(s32)At<u32>(loc40, 0x108);
                                    u64 v46 = At<u64>(loc8, 0x28);
                                    u64 t24 = (u64)((u8*)v46) + (v45 << 3);
                                    At<u64>((void*)t24, 0x0) = v10;
                                    u32 v47 = At<u32>(loc40, 0x108);
                                    u32 t25 = (u32)(v47 + 0x1u);
                                    At<u32>(loc40, 0x108) = t25;
                                }
                                u32 v48 = At<u32>(loc40, 0x100);
                                u32 t26 = (u32)(v48 + 0x1u);
                                At<u32>(loc40, 0x100) = t26;
                                Fn_71002E0420((loc40 + 0x100), 0x1, 0x1);
                                u64 v49 = At<u64>(loc8, 0x30);
                                Pair2 p11 = Fn_71002DFBD0(self, v10, (loc40 + 0x0), v49);
                                u64 y11 = p11.y;
                                u32 v50 = At<u32>(loc40, 0x100);
                                m68 = v50;
                            }
                            void* m129;
                            if (m68 == 0) {
                                m129 = a5;
                            } else {
                                u64 v51 = (u64)(s32)At<u32>(loc40, 0x1A8);
                                u64 t27 = (u64)(v51 + (u64)(s32)m68);
                                u32 v52 = (u32)At<u8>(loc40, 0x1AC);
                                u32 v53 = At<u32>(loc40, 0x23C);
                                u32 t28 = (u32)((v52 == 0x0u) ? 0x10u : v53);
                                if (t27 > (u64)(s32)t28) {
                                    u32 t29 = (u32)(t28 << 1);  // cold
                                    u32 t30 = (u32)((m68 > (t28 << 1)) ? m68 : t29);  // cold
                                    u64 t31 = (u64)(s32)t30;  // cold
                                    u64 l13 = t31;  // cold
                                    for (;;) {  // cold
                                        u64 t32 = (u64)(l13 << 1);  // cold
                                        if (l13 < t27) {  // cold
                                            l13 = t32;  // cold
                                            continue;
                                        } else {
                                            break;
                                        }
                                    }
                                    Fn_Init19A0D0((loc40 + 0x1A8), l13);  // cold
                                    u32 v54 = (u32)At<u8>(loc40, 0x1AC);  // cold
                                    if (!(v54 == 0)) {  // cold
                                        u64 v55 = (u64)(s32)At<u32>(loc40, 0x23C);  // cold
                                        u64 m83;  // cold
                                        if (l13 <= v55) {  // cold
                                            u64 v56 = At<u64>(loc40, 0x240);  // cold
                                            m83 = v56;  // cold
                                        } else {
                                            u64 t33 = (u64)(l13 << 3);  // cold
                                            u64 m72;  // cold
                                            if (t33 == 0) {  // cold
                                                m72 = 0x0;  // cold
                                            } else {
                                                u64 r13 = Fn__ZnamPKcPv(t33, G_71013B3A56, 0x0);  // cold
                                                m72 = r13;  // cold
                                            }
                                            u64 v57 = At<u64>(loc40, 0x240);  // cold
                                            u64 v58 = (u64)(s32)At<u32>(loc40, 0x238);  // cold
                                            u64 m75;  // cold
                                            if ((u32)v58 == 0) {  // cold
                                                m75 = v57;  // cold
                                            } else {
                                                u64 t34 = (u64)(v58 << 3);  // cold
                                                u8* l14 = (u8*)(v57);  // cold
                                                u64 l16 = m72;  // cold
                                                u8* e15 = (u8*)((u64)(l14 + (t34)));
                                                for (;;) {  // cold
                                                    u64 v59 = At<u64>(l14, 0x0);  // cold
                                                    At<u64>((void*)l16, 0x0) = v59;  // cold
                                                    u8* nl14 = l14 + 0x8;
                                                    if ((u8*)nl14 != (u8*)e15) {  // cold
                                                        u64 nl16 = (u64)((u64)l16 + 0x8);  // cold
                                                        l14 = nl14;  // cold
                                                        l16 = nl16;  // cold
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u64 v60 = At<u64>(loc40, 0x240);  // cold
                                                m75 = v60;  // cold
                                            }
                                            Fn_Free(m75);  // cold
                                            At<u64>(loc40, 0x240) = m72;  // cold
                                            At<u32>(loc40, 0x23C) = (u32)l13;  // cold
                                            m83 = m72;  // cold
                                        }
                                        At<u64>(loc40, 0x248) = m83;  // cold
                                    }
                                }
                                u64 v61 = (u64)(s32)At<u32>(loc40, 0x1A8);
                                u64 v62 = (u64)(s32)At<u32>(loc40, 0x100);
                                u64 t36 = (u64)(v62 + v61);
                                u64 v63 = At<u64>(loc40, 0x1A0);
                                At<u32>(loc40, 0x1A8) = (u32)t36;
                                Fn_Init19A0D0((loc40 + 0x1A8), t36);
                                u32 v64 = (u32)At<u8>(loc40, 0x1AC);
                                if (v64 != 0) {
                                    u64 v65 = At<u64>(loc40, 0x240);
                                    u64 v66 = At<u64>(loc8, 0x10);
                                    u64 t37 = (u64)(v65 + (v61 << 3));
                                    Fn_Init2DF49C(v66, t37, v62, v63);
                                    u64 v67 = At<u64>(loc40, 0x240);
                                    At<u64>(loc40, 0x248) = v67;
                                } else {
                                    if (!((((u32)v61 >> 31) & 1) != 0)) {
                                        if (!((u32)v62 == 0)) {
                                            u32 v68 = At<u32>(loc40, 0x1B0);
                                            if (!((s32)(u32)v61 > (s32)v68)) {
                                                u64 t38 = (u64)(s32)v68;
                                                if ((u32)v61 != (u32)t38) {
                                                    u64 v69 = At<u64>(loc8, 0x0);  // cold
                                                    u64 t39 = (u64)(v61 << 3);  // cold
                                                    u64 t40 = (u64)(t39 - (t38 << 3));  // cold
                                                    u64 t41 = (u64)(v69 + (t38 << 3));  // cold
                                                    u64 l17 = t40;  // cold
                                                    u64 l18 = t41;  // cold
                                                    for (;;) {  // cold
                                                        u64 v70 = At<u64>((void*)l18, 0x0);  // cold
                                                        u64 t42 = (u64)((u8*)l18) + (v62 << 3);  // cold
                                                        At<u64>((void*)t42, 0x0) = v70;  // cold
                                                        if ((u64)((u64)l17 + 0x8) == 0) {  // cold
                                                            break;
                                                        } else {
                                                            u64 nl17 = (u64)((u64)l17 + 0x8);  // cold
                                                            u64 nl18 = (u64)((u64)l18 - 0x8);  // cold
                                                            l17 = nl17;  // cold
                                                            l18 = nl18;  // cold
                                                            continue;
                                                        }
                                                    }
                                                }
                                                u64 v71 = At<u64>(loc8, 0x18);
                                                u64 t43 = (u64)(v62 << 3);
                                                u64 t44 = (u64)(v71 + (v61 << 3));
                                                u64 l19 = v63;
                                                u8* l20 = (u8*)(t44);
                                                u8* e21 = (u8*)((u64)(l20 + (t43)));
                                                for (;;) {
                                                    u64 v72 = At<u64>((void*)l19, 0x0);
                                                    At<u64>(l20, 0x0) = v72;
                                                    u8* nl20 = l20 + 0x8;
                                                    if ((u8*)nl20 != (u8*)e21) {
                                                        u64 nl19 = (u64)((u64)l19 + 0x8);
                                                        l19 = nl19;
                                                        l20 = nl20;
                                                        continue;
                                                    } else {
                                                        break;
                                                    }
                                                }
                                                u32 v73 = At<u32>(loc40, 0x1B0);
                                                u32 t46 = (u32)(v73 + (u32)v62);
                                                At<u32>(loc40, 0x1B0) = t46;
                                            }
                                        }
                                    }
                                }
                                u64 v74 = (u64)(s32)At<u32>(loc40, 0x100);
                                u64 v75 = At<u64>(loc40, 0x1A0);
                                u64 t47 = (u64)(v75 + (v74 << 3));
                                u64 v76 = At<u64>((void*)t47, -0x8);
                                u32 v77 = At<u32>(a5, 0x0);
                                u32 v78 = At<u32>(a5, 0x4);
                                u32 m122;
                                if ((s32)v77 >= (s32)v78) {
                                    u32 t48 = (u32)(v78 << 1);  // cold
                                    u32 t49 = (u32)((v78 == 0x0u) ? 0x4u : t48);  // cold
                                    u64 t50 = (u64)(s32)t49;  // cold
                                    Fn_ReserveU32HeapArray(a5, t50);  // cold
                                    u32 v79 = At<u32>(a5, 0x0);  // cold
                                    m122 = v79;  // cold
                                } else {
                                    m122 = v77;
                                }
                                u32 t51 = (u32)(m122 + 0x1u);
                                u64 v80 = At<u64>(a5, 0x8);
                                At<u32>(a5, 0x0) = t51;
                                u32 v81 = At<u32>((void*)v76, 0x18);
                                u64 t52 = (u64)((u8*)v80) + ((u64)(s32)m122 << 2);
                                At<u32>((void*)t52, 0x0) = v81;
                                u64 v82 = (u64)(s32)At<u32>(loc40, 0x100);
                                u64 v83 = At<u64>(loc40, 0x1A0);
                                u64 t53 = (u64)(v83 + (v82 << 3));
                                u64 v84 = At<u64>((void*)t53, -0x8);
                                Pair2 p18 = Fn_710026DFF8((loc40 + 0x58), (u8*)v84 + 0x18);
                                u64 y18 = p18.y;
                                m129 = a5;
                            }
                            m136 = m129;
                        }
                        m143 = m136;
                    }
                    m150 = m143;
                }
                u64 v85 = At<u64>(loc8, 0x20);
                if ((u8*)((u64)l6 + 0x4) != (u8*)v85) {
                    u64 nl5 = m6;
                    u64 nl6 = (u64)((u64)l6 + 0x4);
                    l5 = nl5;
                    l6 = nl6;
                    continue;
                } else {
                    m157 = m150;
                    break;
                }
            }
            m167 = m157;
            m166 = a1;
        }
        u32 v86 = At<u32>((void*)m167, 0x0);
        if ((s32)v86 > (s32)0x1u) {
            Pair2 p19 = Fn_71002E0420((loc40 + 0x1A8), 0x1, 0x0);  // cold
            u64 y19 = p19.y;  // cold
        }
        u64 v87 = (u64)(s32)At<u32>(loc40, 0x1A8);
        if (!((u32)v87 == 0)) {
            u64 v88 = At<u64>(loc40, 0x248);
            u64 t54 = (u64)(v87 << 3);
            u8* l22 = (u8*)(v88);
            u8* e23 = (u8*)((u64)(l22 + (t54)));
            for (;;) {
                u64 v89 = At<u64>(l22, 0x0);
                u32 v90 = (u32)At<u8>((void*)v89, 0x1C);
                u32 t56 = (u32)(v90 & 0xF8u);
                u32 t57 = (u32)(t56 | 0x3u);
                At<u8>((void*)v89, 0x1C) = (u8)t57;
                u8* nl22 = l22 + 0x8;
                if ((u8*)nl22 != (u8*)e23) {
                    l22 = nl22;
                    continue;
                } else {
                    break;
                }
            }
        }
        u64 v91 = (u64)(s32)At<u32>((void*)m167, 0x0);
        if (!((u32)v91 == 0)) {
            u64 v92 = At<u64>((void*)m167, 0x8);
            u64 t58 = (u64)(v91 << 2);
            u8* l25 = (u8*)(v92);
            u8* e26 = (u8*)((u64)(l25 + (t58)));
            for (;;) {
                u32 v93 = At<u32>(l25, 0x0);
                if (!((u32)(v93 + 0x1u) == 0)) {
                    u64 t59 = (u64)((u64)v93 & 0x1FFFFull);
                    u64 t61 = (u64)&((Elem10*)((u8*)m166 + 0x570160))[t59];
                    u64 v94 = At<u64>((void*)t61, 0x0);
                    if (!(v94 == 0)) {
                        u32 v95 = At<u32>((void*)v94, 0x18);
                        if (!(v95 != v93)) {
                            u64 v96 = At<u64>((void*)v94, 0x0);
                            u64 v97 = At<u64>((void*)v96, 0x10);
                            Pair2 p20 = ((Pair2 (*)(u64))v97)(v94);
                            u64 r20 = p20.x;
                            u64 y20 = p20.y;
                            if (!((u32)r20 != 0x749749F1u)) {
                                u64 v98 = At<u64>((void*)v94, 0x0);
                                u64 v99 = At<u64>(loc8, 0x30);
                                u64 v100 = At<u64>((void*)v98, 0x50);
                                Pair2 p21 = ((Pair2 (*)(u64, void*, u64))v100)(v94, m166, v99);
                                u64 y21 = p21.y;
                            }
                        }
                    }
                }
                u8* nl25 = l25 + 0x4;
                if ((u8*)nl25 != (u8*)e26) {
                    l25 = nl25;
                    continue;
                } else {
                    break;
                }
            }
            u64 v101 = (u64)(s32)At<u32>((void*)m167, 0x0);
            if (!((u32)v101 == 0)) {
                u64 v102 = At<u64>((void*)m167, 0x8);
                u64 v103 = G_7101822E08;
                u64 t63 = (u64)(v102 + (v101 << 2));
                u64 l28 = v102;
                for (;;) {
                    u32 v104 = At<u32>((void*)l28, 0x0);
                    if (!((u32)(v104 + 0x1u) == 0)) {
                        u64 t64 = (u64)((u64)v104 & 0x1FFFFull);
                        u64 t66 = (u64)&((Elem10*)((u8*)m166 + 0x570160))[t64];
                        u64 v105 = At<u64>((void*)t66, 0x0);
                        if (!(v105 == 0)) {
                            u32 v106 = At<u32>((void*)v105, 0x18);
                            if (!(v106 != v104)) {
                                u64 v107 = At<u64>((void*)v105, 0x0);
                                u64 v108 = At<u64>((void*)v107, 0x10);
                                Pair2 p22 = ((Pair2 (*)(u64))v108)(v105);
                                u64 r22 = p22.x;
                                u64 y22 = p22.y;
                                if (!((u32)r22 != 0x749749F1u)) {
                                    u32 v109 = (u32)At<u8>((void*)v105, 0x8E);
                                    if (!(((v109 >> 0) & 1) == 0)) {
                                        u64 v110 = At<u64>(loc8, 0x30);
                                        u32 v111 = G_7101878ECC;
                                        u32 v112 = At<u32>((void*)v105, 0x18);
                                        u32 v113 = At<u32>((void*)v110, 0x18);
                                        __atomic_add_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 v114 = G_7101878EBC;
                                        At<u32>(loc40, 0x0) = v113;
                                        At<u32>(loc40, 0x4) = v112;
                                        At<u32>(loc40, 0x8) = v113;
                                        At<u8>(loc40, 0x3C) = 0x0;
                                        At<u32>(loc40, 0x40) = v111;
                                        At<u32>(loc40, 0x44) = v114;
                                        At<u64>(loc40, 0x48) = 0x0;
                                        At<u64>(loc40, 0x50) = v103;
                                        __atomic_add_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        u32 m196;
                                        u32 t76 = __atomic_sub_fetch((u32*)((u8*)v103 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m196 = t76;
                                        if ((s32)m196 <= (s32)0x0u) {
                                            u64 v115 = At<u64>((void*)v103, 0x0);  // cold
                                            u64 v116 = At<u64>((void*)v115, 0x8);  // cold
                                            ((void (*)(u64))v116)(v103);  // cold
                                        }
                                        u64 v117 = At<u64>((void*)v105, 0x0);
                                        u64 v118 = At<u64>((void*)v117, 0x30);
                                        Pair2 p24 = ((Pair2 (*)(u64, void*, void*))v118)(v105, m166, (loc40 + 0x0));
                                        u64 y24 = p24.y;
                                        u64 v119 = At<u64>(loc40, 0x50);
                                        u32 m204;
                                        u32 t80 = __atomic_sub_fetch((u32*)((u8*)v119 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                                        m204 = t80;
                                        if ((s32)m204 <= (s32)0x0u) {
                                            u64 v120 = At<u64>(loc40, 0x50);  // cold
                                            u64 v121 = At<u64>((void*)v120, 0x0);  // cold
                                            u64 v122 = At<u64>((void*)v121, 0x8);  // cold
                                            Pair2 p25 = ((Pair2 (*)(u64))v122)(v120);  // cold
                                            u64 y25 = p25.y;  // cold
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if ((u8*)((u64)l28 + 0x4) != (u8*)t63) {
                        u64 nl28 = (u64)((u64)l28 + 0x4);
                        l28 = nl28;
                        continue;
                    } else {
                        break;
                    }
                }
            }
        }
        u64 t83 = (u64)((u64)(u64)self + 0x18C0ull);
        Fn_71002DF148(t83, m166, (loc40 + 0x58));
        u64 v123 = At<u64>(loc40, 0xF0);
        if (v123 != 0) {
            HeapFree((void*)v123);  // cold
        }
        u64 v130 = At<u64>(loc40, 0x198);
        if (v130 != 0) {
            HeapFree((void*)v130);  // cold
        }
        u64 v137 = At<u64>(loc40, 0x240);
        if (v137 != 0) {
            HeapFree((void*)v137);  // cold
        }
    }
}
