// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

struct Pair2 {
    u64 x, y;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C19FC[] __asm__("g_71013C19FC");
extern u8 G_71013CE3B0[] __asm__("g_71013CE3B0");
extern u8 G_7101822E08[] __asm__("g_7101822E08") __attribute__((aligned(8)));
Pair2 Fn_GuidRemap233520_Remap(u64, void*) __asm__("_ZNK15GuidRemap2335205RemapERK7GuidKey");

struct Obj2331A4 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

Pair2 Fn_71002331A4(Obj2331A4* self, u8* a1, f32 f0) __asm__("Fn_71002331A4");

// 0x71002331A4
Pair2 Fn_71002331A4(Obj2331A4* self, u8* a1, f32 f0) {
    alignas(16) u8 frame[0x80];
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0x10);
    u64 v2 = At<u64>((void*)v0, 0x90);
    u64 v3 = At<u64>((void*)v1, 0x10);
    u64 v4 = At<u64>((void*)v1, 0x18);
    At<u64>(frame, 0x10) = v3;
    At<u64>(frame, 0x18) = v4;
    u64 m56;
    u64 m57;
    if (v2 == 0) {
        u64 v5 = At<u64>(G_71013CE3B0, 0);
        u64 v6 = At<u64>(G_71013CE3B0, 0x8);
        m56 = v5;
        m57 = v6;
    } else {
        u64 v7 = At<u64>(G_7101822E08, 0);
        u64 m39;
        u64 m40;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v2;
        for (;;) {
            u64 t0 = (u64)(l2 + 0x1B20ull);
            Pair2 p0 = Fn_GuidRemap233520_Remap(t0, (frame + 0x10));
            u64 r0 = p0.x;
            u64 y0 = p0.y;
            u64 v8 = At<u64>(G_71013CE3B0, 0);
            if (r0 != v8) {
                m39 = r0;
                m40 = y0;
                break;
            } else {
                u64 v9 = At<u64>(G_71013CE3B0, 0x8);
                if (y0 != v9) {
                    m39 = r0;
                    m40 = y0;
                    break;
                } else {
                    u64 v10 = At<u64>((void*)l2, 0x78);
                    u64 m0;
                    if (v10 == 0) {
                        u64 t1 = (u64)(l2 + 0x3CD0ull);  // cold
                        m0 = t1;  // cold
                    } else {
                        m0 = (u64)((u64)v10 + 0xC8);
                    }
                    u64 v11 = At<u64>(a1, 0x6F0260);
                    u64 v12 = At<u64>((void*)v11, 0x30);
                    u64 v13 = At<u64>((void*)v11, 0x38);
                    void* m18;
                    u64 m17;
                    u64 m16;
                    if (v12 == v13) {
                        goto tail0;
                    }
                    {
                        u64 v14 = At<u64>((void*)m0, 0x0);
                        void* m7;
                        u64 m6;
                        u64 m5;
                        u64 l3 = v12;
                        for (;;) {
                            u64 v15 = At<u64>((void*)l3, 0x10);
                            u64 v16 = At<u64>((void*)v15, 0x10);
                            if (v16 == v14) {
                                u64 v17 = At<u64>((void*)v15, 0x18);
                                u64 v18 = At<u64>((void*)m0, 0x8);
                                if (v17 != v18) {
                                    goto tail1;
                                } else {
                                    u64 v19 = At<u64>((void*)l3, 0x18);
                                    m7 = (u8*)v19 + 0x8;
                                    m6 = v19;
                                    m5 = v15;
                                    break;
                                }
                            } else {
                                goto tail1;
                            }
                            tail1:;
                            {
                                u64 v20 = At<u64>((void*)l3, 0x8);
                                if (v20 != v13) {
                                    l3 = v20;
                                    continue;
                                } else {
                                    goto tail0;
                                }
                            }
                        }
                        m18 = m7;
                        m17 = m6;
                        m16 = m5;
                        goto tail3;
                    }
                    tail0:;
                    {
                        m18 = (u8*)v7 + 0x8;
                        m17 = v7;
                        m16 = 0x0;
                    }
                    tail3:;
                    __atomic_add_fetch((u32*)((u8*)m18), 0x1u, __ATOMIC_ACQ_REL);
                    u32 m21;
                    u32 t7 = __atomic_sub_fetch((u32*)((u8*)m17 + 0x8), 0x1u, __ATOMIC_ACQ_REL);
                    m21 = t7;
                    u64 m27;
                    u64 m28;
                    if ((s32)m21 <= (s32)0x0u) {
                        u64 v21 = At<u64>((void*)m17, 0x0);  // warm 1
                        At<u64>(frame, 0x38) = r0;  // warm 1
                        At<u64>(frame, 0x8) = y0;  // warm 1
                        u64 v22 = At<u64>((void*)v21, 0x8);  // warm 1
                        ((void (*)(u64))v22)(m17);  // warm 1
                        u64 v23 = At<u64>(frame, 0x8);  // warm 1
                        u64 v24 = At<u64>(frame, 0x38);  // warm 1
                        m27 = v24;  // warm 1
                        m28 = v23;  // warm 1
                    } else {
                        m27 = r0;
                        m28 = y0;
                    }
                    if (m16 != 0) {
                        u64 nl1 = m27;
                        u64 nl2 = m16;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    } else {
                        m39 = m27;
                        m40 = m28;
                        break;
                    }
                }
            }
        }
        m56 = m39;
        m57 = m40;
    }
    u64 v25 = (u64)(s32)At<u32>(a1, 0x4B0080);
    u64 t10 = (u64)(s32)(u32)m56;
    u64 t11 = (u64)((u64)((u64)v25 - 0x1) == 0 ? 0 : t10 / (u64)((u64)v25 - 0x1));
    u64 t12 = (u64)(t10 - t11 * (u64)((u64)v25 - 0x1));
    u64 t13 = (u64)((u64)(u64)a1 + (t12 << 3));
    u64 t14 = (u64)(t13 + (0x4B0ull << 12));
    u64 t15 = (u64)(t14 + 0x88ull);
    u64 v26 = At<u64>((void*)t15, 0x0);
    u64 v27 = At<u64>((void*)t15, 0x8);
    u64 m81;
    u64 m82;
    if (v27 == v26) {
        goto tail4;
    }
    {
        u64 m77;
        u64 l4 = v26;
        for (;;) {
            u64 v28 = At<u64>((void*)l4, 0x10);
            if (m56 == v28) {
                u64 v29 = At<u64>((void*)l4, 0x18);
                if (m57 != v29) {
                    goto tail5;
                } else {
                    u64 v30 = At<u64>(a1, 0x90060);
                    m77 = v30;
                    break;
                }
            } else {
                goto tail5;
            }
            tail5:;
            {
                u64 v31 = At<u64>((void*)l4, 0x8);
                if (v31 != v27) {
                    l4 = v31;
                    continue;
                } else {
                    goto tail4;
                }
            }
        }
        m81 = l4;
        m82 = m77;
        goto tail7;
    }
    tail4:;
    {
        u64 v32 = At<u64>(a1, 0x90060);
        m81 = v32;
        m82 = v32;
    }
    tail7:;
    u64 t16 = (u64)((m81 == m82) ? (u64)(u64)(G_71013CE3B0 + 0x10) : (u64)((u64)m81 + 0x20));
    u32 v33 = At<u32>((void*)t16, 0x0);
    void* m278;
    void* m277;
    if ((u32)(v33 + 0x1u) == 0) {
        m278 = (G_71013C19FC + 0x8);
        m277 = G_71013C19FC;
    } else {
        u64 t17 = (u64)((u64)v33 & 0x1FFFFull);
        u64 t19 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t17];
        u64 v34 = At<u64>((void*)t19, 0x0);
        void* m252;
        void* m251;
        if (v34 == 0) {
            m252 = (G_71013C19FC + 0x8);
            m251 = G_71013C19FC;
        } else {
            u32 v35 = At<u32>((void*)v34, 0x18);
            void* m226;
            void* m225;
            if (v35 != v33) {
                m226 = (G_71013C19FC + 0x8);
                m225 = G_71013C19FC;
            } else {
                u32 v36 = (u32)At<u8>((void*)v34, 0x1C);
                u32 t20 = (u32)(v36 & 0x6u);
                void* m200;
                void* m199;
                if (t20 != 0x2u) {
                    m200 = (G_71013C19FC + 0x8);
                    m199 = G_71013C19FC;
                } else {
                    u64 v37 = At<u64>((void*)v34, 0x0);
                    u64 v38 = At<u64>((void*)v37, 0x10);
                    u64 r2 = ((u64 (*)(u64, u64))v38)(v34, m57);
                    void* m179;
                    void* m178;
                    if ((u32)r2 == 0x749749F1u) {
                        u64 v39 = At<u64>((void*)v34, 0xF0);  // warm 2
                        u64 v40 = (u64)(s32)At<u32>((void*)v34, 0xE8);  // warm 2
                        u64 m86;  // warm 2
                        u64 m92;  // warm 2
                        if ((u32)v40 == 0) {  // warm 2
                            m86 = v39;  // warm 2
                            goto tail8;  // warm 2
                        }
                        {
                            u64 t21 = (u64)(v40 << 2);  // warm 3
                            u8* l5 = (u8*)(v39);  // warm 3
                            u8* e6 = (u8*)((u64)(l5 + (t21)));
                            for (;;) {  // warm 3
                                u32 v41 = At<u32>(l5, 0x0);  // warm 3
                                if (v41 == 0x83CC17AAu) {  // warm 3
                                    m86 = (u64)l5;  // warm 3
                                    goto tail8;  // warm 3
                                } else {
                                    u8* nl5 = l5 + 0x4;
                                    if (nl5 != e6) {  // warm 4
                                        l5 = nl5;  // warm 4
                                        continue;
                                    } else {
                                        break;
                                    }
                                }
                            }
                            m92 = (u64)(u64)(G_71013CE3B0 + 0x10);  // warm 5
                            goto tail9;  // warm 5
                        }
                        tail8:;
                        {
                            u64 t23 = (u64)&((f32*)(v39))[v40];  // warm 6
                            u64 m89;  // warm 6
                            if (m86 == t23) {  // warm 6
                                m89 = (u64)(u64)(G_71013CE3B0 + 0x10);  // warm 6
                            } else {
                                u64 v42 = At<u64>((void*)v34, 0xB0);  // warm 7
                                u64 t24 = (u64)(m86 - v39);  // warm 7
                                u64 t25 = (u64)(v42 + t24);  // warm 7
                                m89 = t25;  // warm 7
                            }
                            m92 = m89;  // warm 8
                        }
                        tail9:;
                        u32 v43 = At<u32>((void*)m92, 0x0);  // warm 9
                        void* m164;  // warm 9
                        void* m163;  // warm 9
                        if ((u32)(v43 + 0x1u) == 0) {  // warm 9
                            m164 = (G_71013C19FC + 0x8);  // warm 9
                            m163 = G_71013C19FC;  // warm 9
                        } else {
                            u64 t26 = (u64)((u64)v43 & 0x1FFFFull);  // warm 10
                            u64 t28 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t26];  // warm 10
                            u64 v44 = At<u64>((void*)t28, 0x0);  // warm 10
                            void* m149;  // warm 10
                            void* m148;  // warm 10
                            if (v44 == 0) {  // warm 10
                                m149 = (G_71013C19FC + 0x8);  // warm 10
                                m148 = G_71013C19FC;  // warm 10
                            } else {
                                u32 v45 = At<u32>((void*)v44, 0x18);  // warm 11
                                void* m135;  // warm 11
                                void* m134;  // warm 11
                                if (v45 != v43) {  // warm 11
                                    m135 = (G_71013C19FC + 0x8);  // warm 11
                                    m134 = G_71013C19FC;  // warm 11
                                } else {
                                    u32 v46 = (u32)At<u8>((void*)v44, 0x1C);  // warm 12
                                    u32 t29 = (u32)(v46 & 0x6u);  // warm 12
                                    void* m121;  // warm 12
                                    void* m120;  // warm 12
                                    if (t29 != 0x2u) {  // warm 12
                                        m121 = (G_71013C19FC + 0x8);  // warm 12
                                        m120 = G_71013C19FC;  // warm 12
                                    } else {
                                        u64 v47 = At<u64>((void*)v44, 0x0);  // warm 13
                                        u64 v48 = At<u64>((void*)v47, 0x10);  // warm 13
                                        u64 r3 = ((u64 (*)(u64))v48)(v44);  // warm 13
                                        void* m108;  // warm 13
                                        void* m107;  // warm 13
                                        if ((u32)r3 != 0x83CC17AAu) {  // warm 13
                                            m108 = (G_71013C19FC + 0x8);  // warm 13
                                            m107 = G_71013C19FC;  // warm 13
                                        } else {
                                            u64 v49 = At<u64>((void*)v44, 0x0);  // warm 14
                                            u64 v50 = At<u64>((void*)v49, 0x10);  // warm 14
                                            u64 r4 = ((u64 (*)(u64))v50)(v44);  // warm 14
                                            void* m99;  // warm 14
                                            void* m98;  // warm 14
                                            if ((u32)r4 != 0x83CC17AAu) {  // warm 14
                                                m99 = (G_71013C19FC + 0x8);  // warm 14
                                                m98 = G_71013C19FC;  // warm 14
                                            } else {
                                                u64 v51 = At<u64>((void*)v44, 0x30);  // warm 15
                                                m99 = (u8*)v51 + 0x10;  // warm 15
                                                m98 = (u8*)v51 + 0x8;  // warm 15
                                            }
                                            m108 = m99;  // warm 16
                                            m107 = m98;  // warm 16
                                        }
                                        m121 = m108;  // warm 17
                                        m120 = m107;  // warm 17
                                    }
                                    m135 = m121;  // warm 18
                                    m134 = m120;  // warm 18
                                }
                                m149 = m135;  // warm 19
                                m148 = m134;  // warm 19
                            }
                            m164 = m149;  // warm 20
                            m163 = m148;  // warm 20
                        }
                        m179 = m164;  // warm 21
                        m178 = m163;  // warm 21
                    } else {
                        m179 = (G_71013C19FC + 0x8);
                        m178 = G_71013C19FC;
                    }
                    m200 = m179;
                    m199 = m178;
                }
                m226 = m200;
                m225 = m199;
            }
            m252 = m226;
            m251 = m225;
        }
        m278 = m252;
        m277 = m251;
    }
    u64 v52 = At<u64>((void*)m278, 0x0);
    u64 v53 = At<u64>((void*)m277, 0x0);
    return Pair2{v53, v52};
}
