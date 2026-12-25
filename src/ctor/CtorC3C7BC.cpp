// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71017D8540[] __asm__("g_71017D8540");
extern u64 G_7101822E08 __asm__("g_7101822E08");
extern u8 G_710194DDC8[] __asm__("g_710194DDC8");
u64 Fn_FireConnection(void*, u64, u64, void*, void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo");
u64 Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC3C7BC {
    u8 mPad0[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x4];
    u64 mUnk20;  // 0x20
};

u64 InitC3C7BC(ObjC3C7BC* self, u64 a1, u8* a2);

// 0x7100C3C7BC
u64 InitC3C7BC(ObjC3C7BC* self, u64 a1, u8* a2) {
    alignas(8) u8 loc8[0xA8];
    u64 v0 = self->mUnk20;
    u32 v1 = self->mUnk18;
    u64 v2 = At<u64>((void*)v0, 0x38);
    At<u32>(loc8, 0x10) = v1;
    At<u8>(loc8, 0x44) = 0x1;
    u64 r0 = Fn_memcpy((loc8 + 0x14), v2, 0x30);
    u64 v3 = (u64)(s32)At<u32>(a2, 0x8);
    u64 m0;
    if ((u32)v3 > 0x2u) {
        m0 = (u64)(u64)G_710194DDC8;
    } else {
        u64 t0 = (u64)(G_71017D8540) + (v3 << 3);
        u64 v4 = At<u64>((void*)t0, 0x0);
        m0 = v4;
    }
    u64 v5 = self->mUnk10;
    u32 v6 = At<u32>((void*)m0, 0x0);
    u32 v7 = At<u32>((void*)v5, 0x30);
    u64 v8 = At<u64>((void*)v5, 0x38);
    u64 t1 = (u64)(s32)v7;
    u64 t2 = (u64)(v8 + (t1 << 6));
    u32 m17;
    u64 m15;
    u64 m16;
    u64 m14;
    if (v6 == 0) {
        u32 m8;
        u64 m6;
        u64 m7;
        u64 m5;
        if (v7 == 0) {
            m8 = v7;
            m6 = v8;
            m7 = v8;
            m5 = r0;
        } else {
            u64 t3 = (u64)(t1 << 6);
            u64 m3;
            u64 m1;
            u64 l0 = v8;
            u64 l1 = t3;
            for (;;) {
                u64 v9 = At<u64>((void*)l0, 0x20);
                if (v9 == 0) {
                    u64 t4 = (u64)(l1 - 0x40ull);  // cold
                    if (l1 != 0x40ull) {  // cold
                        u64 nl0 = (u64)((u64)l0 + 0x40);  // cold
                        u64 nl1 = t4;  // cold
                        l0 = nl0;  // cold
                        l1 = nl1;  // cold
                        continue;
                    } else {
                        m3 = t2;  // warm 1
                        m1 = v9;  // warm 1
                        break;
                    }
                } else {
                    u64 v10 = At<u64>((void*)v9, 0x0);
                    u64 v11 = At<u64>((void*)v10, 0x10);
                    u64 r1 = ((u64 (*)(u64))v11)(v9);
                    if ((u32)r1 != 0xA62A133Du) {
                        u64 t5 = (u64)(l1 - 0x40ull);  // warm 1
                        if (l1 != 0x40ull) {  // warm 1
                            u64 nl0 = (u64)((u64)l0 + 0x40);  // warm 1
                            u64 nl1 = t5;  // warm 1
                            l0 = nl0;  // warm 1
                            l1 = nl1;  // warm 1
                            continue;
                        } else {
                            m3 = t2;  // warm 1
                            m1 = r1;  // warm 1
                            break;
                        }
                    } else {
                        m3 = l0;
                        m1 = r1;
                        break;
                    }
                }
            }
            u64 v12 = At<u64>((void*)v5, 0x38);
            u32 v13 = At<u32>((void*)v5, 0x30);
            m8 = v13;
            m6 = v12;
            m7 = m3;
            m5 = m1;
        }
        m17 = m8;
        m15 = m6;
        m16 = m7;
        m14 = m5;
    } else {
        u64 m13;
        if (v7 == 0) {
            m13 = v8;
        } else {
            u64 t6 = (u64)(t1 << 6);
            u64 m10;
            u64 l2 = 0x0;
            for (;;) {
                u64 t7 = (u64)((u8*)v8) + l2;
                u32 v14 = At<u32>((void*)t7, 0x0);
                if (v6 == v14) {
                    u64 t8 = (u64)(v8 + l2);
                    m10 = t8;
                    break;
                } else {
                    if (t6 != (u64)((u64)l2 + 0x40)) {
                        l2 = (u64)((u64)l2 + 0x40);
                        continue;
                    } else {
                        m10 = t2;
                        break;
                    }
                }
            }
            m13 = m10;
        }
        m17 = v7;
        m15 = v8;
        m16 = m13;
        m14 = r0;
    }
    u64 t9 = (u64)(s32)m17;
    u64 t10 = (u64)(m15 + (t9 << 6));
    u64 m42;
    if (m16 == t10) {
        m42 = m14;
    } else {
        u64 v15 = G_7101822E08;
        u64 m39;
        u64 l3 = m14;
        u64 l4 = m16;
        for (;;) {
            u64 v16 = At<u64>((void*)l4, 0x20);
            u32 v17 = At<u32>(a2, 0xC);
            u32 v18 = At<u32>((void*)v16, 0x8);
            u64 m28;
            if (v17 == v18) {
                At<u64>(loc8, 0x0) = 0x0;
                At<u64>(loc8, 0x8) = v15;
                __atomic_add_fetch((u32*)((u8*)v15 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                u64 r2 = Fn_FireConnection(self, a1, l4, (loc8 + 0x0), (loc8 + 0x10));
                u64 v19 = At<u64>(loc8, 0x8);
                u32 m21;
                u32 t16 = __atomic_sub_fetch((u32*)((u8*)v19 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                m21 = t16;
                u64 m26;
                if ((s32)m21 > (s32)0x0u) {
                    m26 = r2;
                } else {
                    u64 v20 = At<u64>(loc8, 0x8);
                    u64 v21 = At<u64>((void*)v20, 0x0);
                    u64 v22 = At<u64>((void*)v21, 0x8);
                    u64 r3 = ((u64 (*)(u64))v22)(v20);
                    m26 = r3;
                }
                m28 = m26;
            } else {
                m28 = l3;
            }
            u64 v23 = At<u64>((void*)v5, 0x38);
            u64 v24 = (u64)(s32)At<u32>((void*)v5, 0x30);
            u64 t19 = (u64)(v23 + (v24 << 6));
            u32 v25 = At<u32>(G_710194DDC8, 0);
            u64 m38;
            u64 m37;
            if (v6 == v25) {
                u64 m32;  // warm 1
                u64 m31;  // warm 1
                if ((u64)((u64)l4 + 0x40) == t19) {  // warm 1
                    m32 = (u64)((u64)l4 + 0x40);  // warm 1
                    m31 = m28;  // warm 1
                } else {
                    u64 m30;  // warm 1
                    u64 m29;  // warm 1
                    u64 l5 = m28;  // warm 1
                    u64 l6 = (u64)((u64)l4 + 0x40);  // warm 1
                    for (;;) {  // warm 1
                        u64 v26 = At<u64>((void*)l6, 0x20);  // warm 1
                        if (v26 == 0) {  // warm 1
                            if ((u64)((u64)l6 + 0x40) != t19) {  // warm 1
                                u64 nl5 = v26;  // warm 1
                                u64 nl6 = (u64)((u64)l6 + 0x40);  // warm 1
                                l5 = nl5;  // warm 1
                                l6 = nl6;  // warm 1
                                continue;
                            } else {
                                m30 = t19;  // warm 1
                                m29 = v26;  // warm 1
                                break;
                            }
                        } else {
                            u64 v27 = At<u64>((void*)v26, 0x0);  // warm 1
                            u64 v28 = At<u64>((void*)v27, 0x10);  // warm 1
                            u64 r4 = ((u64 (*)(u64))v28)(v26);  // warm 1
                            if ((u32)r4 == 0xA62A133Du) {  // warm 1
                                m30 = l6;  // warm 1
                                m29 = r4;  // warm 1
                                break;
                            } else {
                                if ((u8*)t19 != (u8*)((u64)l6 + 0x40)) {  // warm 1
                                    u64 nl5 = r4;  // warm 1
                                    u64 nl6 = (u64)((u64)l6 + 0x40);  // warm 1
                                    l5 = nl5;  // warm 1
                                    l6 = nl6;  // warm 1
                                    continue;
                                } else {
                                    m30 = t19;  // warm 1
                                    m29 = r4;  // warm 1
                                    break;
                                }
                            }
                        }
                    }
                    m32 = m30;  // warm 1
                    m31 = m29;  // warm 1
                }
                m38 = m32;  // warm 1
                m37 = m31;  // warm 1
            } else {
                u64 m35;
                if ((u8*)((u64)l4 + 0x40) == (u8*)t19) {
                    m35 = (u64)((u64)l4 + 0x40);
                } else {
                    u64 m33;
                    u64 l7 = (u64)((u64)l4 + 0x40);
                    for (;;) {
                        u32 v29 = At<u32>((void*)l7, 0x0);
                        if (v6 == v29) {
                            m33 = l7;
                            break;
                        } else {
                            if ((u64)((u64)l7 + 0x40) != t19) {
                                l7 = (u64)((u64)l7 + 0x40);
                                continue;
                            } else {
                                m33 = t19;
                                break;
                            }
                        }
                    }
                    m35 = m33;
                }
                m38 = m35;
                m37 = m28;
            }
            if (m38 != t10) {
                u64 nl3 = m37;
                u64 nl4 = m38;
                l3 = nl3;
                l4 = nl4;
                continue;
            } else {
                m39 = m37;
                break;
            }
        }
        m42 = m39;
    }
    return m42;
}
