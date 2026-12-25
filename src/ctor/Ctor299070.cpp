// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C8[] __asm__("g_71013CE3C8");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
extern ENGINE_API u8 G_7101825338[] __asm__("g_7101825338");

struct Obj299070 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
};

u64 Fn_7100299070(Obj299070* self, u8* a1) __asm__("Fn_7100299070");

// 0x7100299070
u64 Fn_7100299070(Obj299070* self, u8* a1) {
    u32 v0 = self->mUnk80;
    u64 m93;
    if ((u32)(v0 + 0x1u) == 0) {
        m93 = 0x0;  // cold
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m86;
        if (v1 == 0) {
            m86 = 0x0;
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m77;
            if (v2 != v0) {
                m77 = 0x0;
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m68;
                if (t3 != 0x2u) {
                    m68 = 0x0;
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m59;
                    if ((u32)r0 != 0x83CC17AAu) {
                        m59 = 0x0;
                    } else {
                        u64 v6 = At<u64>(a1, 0x6F0260);
                        u64 v7 = At<u64>((void*)v6, 0x30);
                        u64 v8 = At<u64>((void*)v6, 0x38);
                        u64 v9 = At<u64>(G_7101822E08, 0);
                        void* m4;
                        u64 m6;
                        u64 m5;
                        if (v7 == v8) {
                            m4 = (u8*)v9 + 0x8;
                            m6 = 0x0;
                            m5 = v9;
                        } else {
                            u64 v10 = At<u64>((void*)v1, 0x30);
                            u64 v11 = At<u64>((void*)v10, 0x8);
                            void* m0;
                            u64 m3;
                            u64 m2;
                            u64 l0 = v7;
                            for (;;) {
                                u64 v12 = At<u64>((void*)l0, 0x10);
                                u64 v13 = At<u64>((void*)v12, 0x10);
                                if (v13 == v11) {
                                    u64 v14 = At<u64>((void*)v12, 0x18);
                                    u64 v15 = At<u64>((void*)v10, 0x10);
                                    if (v14 != v15) {
                                        u64 v16 = At<u64>((void*)l0, 0x8);
                                        if (v16 != v8) {
                                            l0 = v16;
                                            continue;
                                        } else {
                                            m0 = (u8*)v9 + 0x8;
                                            m3 = 0x0;
                                            m2 = v9;
                                            break;
                                        }
                                    } else {
                                        u64 v17 = At<u64>((void*)l0, 0x18);
                                        m0 = (u8*)v17 + 0x8;
                                        m3 = v12;
                                        m2 = v17;
                                        break;
                                    }
                                } else {
                                    u64 v18 = At<u64>((void*)l0, 0x8);
                                    if (v18 != v8) {
                                        l0 = v18;
                                        continue;
                                    } else {
                                        m0 = (u8*)v9 + 0x8;
                                        m3 = 0x0;
                                        m2 = v9;
                                        break;
                                    }
                                }
                            }
                            m4 = m0;
                            m6 = m3;
                            m5 = m2;
                        }
                        __atomic_add_fetch((u32*)((u8*)m4), 0x1u, __ATOMIC_ACQ_REL);
                        u64 t8 = (u64)((m6 == 0x0ull) ? (u64)(u64)G_71013CE3C8 : (u64)((u64)m6 + 0xC));
                        u32 v19 = At<u32>((void*)t8, 0x0);
                        u32 m9;
                        u32 t10 = __atomic_sub_fetch((u32*)((u8*)m5 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                        m9 = t10;
                        u64 m15;
                        if ((s32)m9 <= (s32)0x0u) {
                            u64 v20 = At<u64>((void*)m5, 0x0);  // warm 1
                            u64 v21 = At<u64>((void*)v20, 0x8);  // warm 1
                            ((void (*)(u64))v21)(m5);  // warm 1
                            m15 = (u64)(u64)G_7101825338;  // warm 1
                        } else {
                            m15 = v9;
                        }
                        u64 m50;
                        if ((u32)(v19 + 0x1u) != 0) {
                            u64 v22 = At<u64>(a1, 0x6F0260);  // warm 2
                            u64 v23 = At<u64>((void*)v22, 0x30);  // warm 2
                            u64 v24 = At<u64>((void*)v22, 0x38);  // warm 2
                            void* m30;  // warm 2
                            u64 m26;  // warm 2
                            u64 m29;  // warm 2
                            u64 l1 = v23;  // warm 2
                            for (;;) {  // warm 2
                                if (l1 == v24) {  // warm 2
                                    u64 v25 = At<u64>((void*)v22, 0x570);  // warm 2
                                    u64 v26 = At<u64>((void*)v22, 0x568);  // warm 2
                                    void* m25;  // warm 2
                                    u64 m21;  // warm 2
                                    u64 m24;  // warm 2
                                    u64 l2 = v26;  // warm 2
                                    for (;;) {  // warm 2
                                        if (l2 == v25) {  // warm 2
                                            u64 v27 = At<u64>((void*)v22, 0xAA8);  // warm 2
                                            u64 v28 = At<u64>((void*)v22, 0xAA0);  // warm 2
                                            if (v28 == v27) {  // warm 2
                                                m25 = (u8*)m15 + 0x8;  // warm 2
                                                m21 = m15;  // warm 2
                                                m24 = 0x0;  // warm 2
                                                break;
                                            } else {
                                                void* m20;  // warm 3
                                                u64 m17;  // warm 3
                                                u64 m19;  // warm 3
                                                u64 l3 = v28;  // warm 3
                                                for (;;) {  // warm 3
                                                    u64 v29 = At<u64>((void*)l3, 0x10);  // warm 3
                                                    u32 v30 = At<u32>((void*)v29, 0xC);  // warm 3
                                                    if (v30 == v19) {  // warm 3
                                                        u64 v31 = At<u64>((void*)l3, 0x18);  // warm 3
                                                        m20 = (u8*)v31 + 0x8;  // warm 3
                                                        m17 = v31;  // warm 3
                                                        m19 = v29;  // warm 3
                                                        break;
                                                    } else {
                                                        u64 v32 = At<u64>((void*)l3, 0x8);  // warm 4
                                                        if (v32 != v27) {  // warm 4
                                                            l3 = v32;  // warm 4
                                                            continue;
                                                        } else {
                                                            m20 = (u8*)m15 + 0x8;  // warm 5
                                                            m17 = m15;  // warm 5
                                                            m19 = 0x0;  // warm 5
                                                            break;
                                                        }
                                                    }
                                                }
                                                m25 = m20;  // warm 6
                                                m21 = m17;  // warm 6
                                                m24 = m19;  // warm 6
                                                break;
                                            }
                                        } else {
                                            u64 v33 = At<u64>((void*)l2, 0x10);  // warm 7
                                            u32 v34 = At<u32>((void*)v33, 0xC);  // warm 7
                                            if (v34 == v19) {  // warm 7
                                                u64 v35 = At<u64>((void*)l2, 0x18);  // warm 7
                                                m25 = (u8*)v35 + 0x8;  // warm 7
                                                m21 = v35;  // warm 7
                                                m24 = v33;  // warm 7
                                                break;
                                            } else {
                                                u64 v36 = At<u64>((void*)l2, 0x8);  // warm 8
                                                l2 = v36;  // warm 8
                                                continue;
                                            }
                                        }
                                    }
                                    m30 = m25;  // warm 9
                                    m26 = m21;  // warm 9
                                    m29 = m24;  // warm 9
                                    break;
                                } else {
                                    u64 v37 = At<u64>((void*)l1, 0x10);  // warm 10
                                    u32 v38 = At<u32>((void*)v37, 0xC);  // warm 10
                                    if (v38 == v19) {  // warm 10
                                        u64 v39 = At<u64>((void*)l1, 0x18);  // warm 10
                                        m30 = (u8*)v39 + 0x8;  // warm 10
                                        m26 = v39;  // warm 10
                                        m29 = v37;  // warm 10
                                        break;
                                    } else {
                                        u64 v40 = At<u64>((void*)l1, 0x8);  // warm 11
                                        l1 = v40;  // warm 11
                                        continue;
                                    }
                                }
                            }
                            __atomic_add_fetch((u32*)((u8*)m30), 0x1u, __ATOMIC_ACQ_REL);  // warm 12
                            u32 m33;  // warm 12
                            u32 t18 = __atomic_sub_fetch((u32*)((u8*)m26 + 0x8), 0x1u, __ATOMIC_ACQ_REL);  // warm 12
                            m33 = t18;  // warm 12
                            u64 m42;  // warm 12
                            if ((s32)m33 > (s32)0x0u) {  // warm 12
                                m42 = m29;  // warm 12
                            } else {
                                u64 v41 = At<u64>((void*)m26, 0x0);  // warm 13
                                u64 v42 = At<u64>((void*)v41, 0x8);  // warm 13
                                ((void (*)(u64))v42)(m26);  // warm 13
                                m42 = m29;  // warm 13
                            }
                            m50 = m42;  // warm 14
                        } else {
                            m50 = 0x0;
                        }
                        m59 = m50;
                    }
                    m68 = m59;
                }
                m77 = m68;
            }
            m86 = m77;
        }
        m93 = m86;
    }
    return m93;
}
