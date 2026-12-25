// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7101822E08[] __asm__("g_7101822E08");
extern u8 G_7101825340[] __asm__("g_7101825340") __attribute__((aligned(8)));
void Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjF26E14 {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

void Fn_7100F26E14(ObjF26E14* self, u64 a1, u8* a2, u32 a3) __asm__("Fn_7100F26E14");

// 0x7100F26E14
void Fn_7100F26E14(ObjF26E14* self, u64 a1, u8* a2, u32 a3) {
    alignas(8) u8 loc8[0x10];
    alignas(8) u8 loc18[0x88];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x38);
    At<u32>(loc18, 0x10) = v1;
    At<u8>(loc18, 0x44) = 0x1;
    Fn_memcpy((loc18 + 0x14), v2, 0x30);
    u64 v3 = self->mUnk10;
    u64 v4 = At<u64>((void*)v3, 0x38);
    u64 v5 = (u64)(s32)At<u32>((void*)v3, 0x30);
    u64 m3;
    u64 m4;
    u64 t1 = (u64)(v5 << 6);
    u8* e0 = (u8*)((u64)((u8*)v4 + (t1)));
    if ((u8*)v4 == e0) {
        m3 = 0x0;
        m4 = v4;
    } else {
        u64 t0 = (u64)(v4 + (v5 << 6));
        u64 m2;
        u8* l1 = (u8*)(v4);
        for (;;) {
            u32 v6 = At<u32>(l1, 0x0);
            if (v6 == 0xD1C0E907u) {
                m2 = (u64)l1;
                break;
            } else {
                u8* nl1 = l1 + 0x40;
                if (nl1 != e0) {
                    l1 = nl1;
                    continue;
                } else {
                    m2 = t0;
                    break;
                }
            }
        }
        m3 = v5;
        m4 = m2;
    }
    u64 t3 = (u64)(v4 + (m3 << 6));
    if (!((u8*)m4 == (u8*)t3)) {
        u64 l2 = t3;
        u64 l3 = 0xFFFFFFFFFFFFFFFF;
        u64 l4 = v3;
        u64 l5 = m4;
        for (;;) {
            u64 v7 = At<u64>((void*)l5, 0x20);
            u32 v8 = At<u32>(a2, 0x0);
            u64 v9 = (u64)(s32)At<u32>((void*)v7, 0x8);
            u64 v10 = At<u64>((void*)v7, 0xA8);
            u64 m11;
            if ((s32)(u32)v9 < (s32)0x1u) {
                m11 = v10;
            } else {
                u64 t4 = (u64)(v9 & 0x3FFFFFFFFFFFFFFFull);
                u64 m7;
                u64 l6 = v10;
                u64 l7 = t4;
                for (;;) {
                    u64 t5 = (u64)(l7 >> 1);
                    u64 t6 = (u64)(l3 ^ (l7 >> 1));
                    u64 t7 = (u64)(l7 + t6);
                    u64 t8 = (u64)&((f32*)(l6))[t5];
                    u32 v11 = At<u32>((void*)t8, 0x0);
                    u64 t9 = (u64)((v11 < v8) ? t7 : t5);
                    u64 t10 = (u64)((v11 < v8) ? (u64)((u64)t8 + 0x4) : l6);
                    if ((s64)t9 > (s64)0x0ull) {
                        u64 nl6 = t10;
                        u64 nl7 = t9;
                        l6 = nl6;
                        l7 = nl7;
                        continue;
                    } else {
                        m7 = t10;
                        break;
                    }
                }
                m11 = m7;
            }
            u64 t11 = (u64)&((f32*)(v10))[v9];
            u64 m68;
            u64 m69;
            u64 m66;
            u64 m67;
            if (t11 == m11) {
                m68 = l4;
                m69 = l5;
                m66 = l2;
                m67 = l3;
            } else {
                u32 v12 = At<u32>((void*)m11, 0x0);
                u64 m64;
                u64 m65;
                u64 m62;
                u64 m63;
                if (v12 <= v8) {
                    u64 v13 = At<u64>((void*)v7, 0xF0);  // cold
                    u64 m60;  // cold
                    u64 m61;  // cold
                    u64 m58;  // cold
                    u64 m59;  // cold
                    if (v13 == 0) {  // cold
                        m60 = l4;  // cold
                        m61 = l5;  // cold
                        m58 = l2;  // cold
                        m59 = l3;  // cold
                    } else {
                        u64 t12 = (u64)(m11 - v10);  // cold
                        u64 t13 = (u64)((s64)t12 >> 2);  // cold
                        u64 t14 = (u64)((u8*)v13) + t13;  // cold
                        u32 v14 = (u32)At<u8>((void*)t14, 0x0);  // cold
                        u64 m56;  // cold
                        u64 m57;  // cold
                        u64 m54;  // cold
                        u64 m55;  // cold
                        if (v14 == 0) {  // cold
                            m56 = l4;  // cold
                            m57 = l5;  // cold
                            m54 = l2;  // cold
                            m55 = l3;  // cold
                        } else {
                            At<u64>(loc8, 0x0) = l4;  // cold
                            At<u64>(loc8, 0x8) = l2;  // cold
                            u32 v15 = At<u32>((void*)v7, 0x110);  // cold
                            At<u64>(loc18, 0x60) = l5;  // cold
                            u64 m52;  // cold
                            u64 m53;  // cold
                            u64 m51;  // cold
                            if (v15 != 0) {  // cold
                                u64 v16 = At<u64>(loc18, 0x60);  // cold
                                u64 v17 = At<u64>(loc8, 0x0);  // cold
                                u64 v18 = At<u64>(loc8, 0x8);  // cold
                                u64 v19 = At<u64>(G_7101822E08, 0);  // cold
                                u64 m36;  // cold
                                u64 m37;  // cold
                                u64 m35;  // cold
                                if (v15 != 0x1u) {  // cold
                                    At<u64>(loc18, 0x0) = 0x0;  // cold
                                    At<u64>(loc18, 0x8) = v19;  // cold
                                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    u64 v20 = At<u64>(loc18, 0x60);  // cold
                                    Fn_FireConnection(self, a1, v20, (loc18 + 0x0), (loc18 + 0x10));  // cold
                                    u64 v21 = At<u64>(loc18, 0x8);  // cold
                                    u32 m15;  // cold
                                    u32 t20 = __atomic_sub_fetch((u32*)((u8*)v21 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    m15 = t20;  // cold
                                    if ((s32)m15 <= (s32)0x0u) {  // cold
                                        u64 v22 = At<u64>(loc18, 0x8);  // cold
                                        u64 v23 = At<u64>((void*)v22, 0x0);  // cold
                                        u64 v24 = At<u64>((void*)v23, 0x8);  // cold
                                        ((void (*)(u64))v24)(v22);  // cold
                                    }
                                    u64 v25 = At<u64>(loc18, 0x60);  // cold
                                    u64 v26 = At<u64>(loc8, 0x0);  // cold
                                    u64 v27 = At<u64>(loc8, 0x8);  // cold
                                    m36 = v26;  // cold
                                    m37 = v25;  // cold
                                    m35 = v27;  // cold
                                } else {
                                    u64 m33;  // cold
                                    u64 m34;  // cold
                                    u64 m32;  // cold
                                    if ((((u32)a3 >> 0) & 1) == 0) {  // cold
                                        At<u64>(loc18, 0x0) = 0x0;  // cold
                                        At<u64>(loc18, 0x8) = v19;  // cold
                                        __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                        u64 v28 = At<u64>(loc18, 0x60);  // cold
                                        Fn_FireConnection(self, a1, v28, (loc18 + 0x0), (loc18 + 0x10));  // cold
                                        u64 v29 = At<u64>(loc18, 0x8);  // cold
                                        u32 m25;  // cold
                                        u32 t28 = __atomic_sub_fetch((u32*)((u8*)v29 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                        m25 = t28;  // cold
                                        if ((s32)m25 <= (s32)0x0u) {  // cold
                                            u64 v30 = At<u64>(loc18, 0x8);  // cold
                                            u64 v31 = At<u64>((void*)v30, 0x0);  // cold
                                            u64 v32 = At<u64>((void*)v31, 0x8);  // cold
                                            ((void (*)(u64))v32)(v30);  // cold
                                        }
                                        u64 v33 = At<u64>(loc18, 0x60);  // cold
                                        u64 v34 = At<u64>(loc8, 0x0);  // cold
                                        u64 v35 = At<u64>(loc8, 0x8);  // cold
                                        m33 = v34;  // cold
                                        m34 = v33;  // cold
                                        m32 = v35;  // cold
                                    } else {
                                        m33 = v17;  // cold
                                        m34 = v16;  // cold
                                        m32 = v18;  // cold
                                    }
                                    m36 = m33;  // cold
                                    m37 = m34;  // cold
                                    m35 = m32;  // cold
                                }
                                m52 = m36;  // cold
                                m53 = m37;  // cold
                                m51 = m35;  // cold
                            } else {
                                u64 v36 = At<u64>(loc18, 0x60);  // cold
                                u64 v37 = At<u64>(loc8, 0x0);  // cold
                                u64 v38 = At<u64>(loc8, 0x8);  // cold
                                u64 v39 = At<u64>(G_7101822E08, 0);  // cold
                                u64 m49;  // cold
                                u64 m50;  // cold
                                u64 m48;  // cold
                                if ((((u32)a3 >> 0) & 1) == 0) {  // cold
                                    m49 = v37;  // cold
                                    m50 = v36;  // cold
                                    m48 = v38;  // cold
                                } else {
                                    At<u64>(loc18, 0x0) = 0x0;  // cold
                                    At<u64>(loc18, 0x8) = v39;  // cold
                                    __atomic_add_fetch((u32*)(G_7101825340), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    u64 v40 = At<u64>(loc18, 0x60);  // cold
                                    Fn_FireConnection(self, a1, v40, (loc18 + 0x0), (loc18 + 0x10));  // cold
                                    u64 v41 = At<u64>(loc18, 0x8);  // cold
                                    u32 m41;  // cold
                                    u32 t36 = __atomic_sub_fetch((u32*)((u8*)v41 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // cold
                                    m41 = t36;  // cold
                                    if ((s32)m41 <= (s32)0x0u) {  // cold
                                        u64 v42 = At<u64>(loc18, 0x8);  // cold
                                        u64 v43 = At<u64>((void*)v42, 0x0);  // cold
                                        u64 v44 = At<u64>((void*)v43, 0x8);  // cold
                                        ((void (*)(u64))v44)(v42);  // cold
                                    }
                                    u64 v45 = At<u64>(loc18, 0x60);  // cold
                                    u64 v46 = At<u64>(loc8, 0x0);  // cold
                                    u64 v47 = At<u64>(loc8, 0x8);  // cold
                                    m49 = v46;  // cold
                                    m50 = v45;  // cold
                                    m48 = v47;  // cold
                                }
                                m52 = m49;  // cold
                                m53 = m50;  // cold
                                m51 = m48;  // cold
                            }
                            m56 = m52;  // cold
                            m57 = m53;  // cold
                            m54 = m51;  // cold
                            m55 = 0xFFFFFFFFFFFFFFFF;  // cold
                        }
                        m60 = m56;  // cold
                        m61 = m57;  // cold
                        m58 = m54;  // cold
                        m59 = m55;  // cold
                    }
                    m64 = m60;  // cold
                    m65 = m61;  // cold
                    m62 = m58;  // cold
                    m63 = m59;  // cold
                } else {
                    m64 = l4;
                    m65 = l5;
                    m62 = l2;
                    m63 = l3;
                }
                m68 = m64;
                m69 = m65;
                m66 = m62;
                m67 = m63;
            }
            u64 v48 = At<u64>((void*)m68, 0x38);
            u64 v49 = (u64)(s32)At<u32>((void*)m68, 0x30);
            u64 t39 = (u64)(v48 + (v49 << 6));
            u64 m73;
            if ((u64)((u64)m69 + 0x40) == t39) {
                m73 = (u64)((u64)m69 + 0x40);
            } else {
                u64 m71;
                u64 l8 = (u64)((u64)m69 + 0x40);
                for (;;) {
                    u32 v50 = At<u32>((void*)l8, 0x0);
                    if (v50 == 0xD1C0E907u) {
                        m71 = l8;
                        break;
                    } else {
                        if ((u64)((u64)l8 + 0x40) != t39) {
                            l8 = (u64)((u64)l8 + 0x40);
                            continue;
                        } else {
                            m71 = t39;
                            break;
                        }
                    }
                }
                m73 = m71;
            }
            if (m73 != m66) {
                u64 nl2 = m66;
                u64 nl3 = m67;
                u64 nl4 = m68;
                u64 nl5 = m73;
                l2 = nl2;
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
}
