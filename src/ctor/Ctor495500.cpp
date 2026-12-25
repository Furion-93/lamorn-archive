// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710182C348[] __asm__("g_710182C348");
u64 Fn_CInputStream_Read(void*, void*, u64, u64) __asm__("_ZN12CInputStream4ReadEPvmi");
void Fn_Init495840(void*, u64, u64, u64) __asm__("_Z10Init495840P9Obj495840m");

struct Obj495500 {
    u64 mUnk00;  // 0x00
    u8 mPad8[0x8];
    u32 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
    u64 mUnk18;  // 0x18
};

u32 Fn_7100495500(Obj495500* self, u8* a1, u8* a2, u64 a3) __asm__("Fn_7100495500");

// 0x7100495500
u32 Fn_7100495500(Obj495500* self, u8* a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x70];
    u32 v0 = (u32)At<u8>(a1, 0x29);
    At<u32>(frame, 0x10) = 0x0;
    u32 m7;
    u64 m6;
    u64 m4;
    if (v0 == 0) {
        u64 r0 = Fn_CInputStream_Read(a1, (frame + 0x10), 0x4, 0x0);
        u32 v1 = At<u32>(frame, 0x10);
        m7 = v1;
        m6 = (u64)(u32)a3;
        m4 = r0;
    } else {
        u64 v2 = At<u64>(a1, 0x20);
        u64 v3 = At<u64>(a1, 0x8);
        u64 t0 = (u64)((u8*)v2) + v3;
        u32 v4 = At<u32>((void*)t0, 0x0);
        At<void*>(a1, 0x8) = (u8*)v3 + 0x4;
        u64 v5 = At<u64>(a1, 0x30);
        At<void*>(a1, 0x30) = (u8*)v5 + 0x4;
        m7 = v4;
        m6 = a3;
        m4 = (u64)(u64)self;
    }
    u32 v6 = At<u32>(a1, 0x38);
    u32 t2 = (u32)(m7);
    if (!((v6 != 0x0u)))  // cold
        t2 = (u32)((u32)((u32)__builtin_bswap32(m7)));  // cold
    if (!(t2 == (u32)m6)) {
        u64 v7 = At<u64>(a2, 0x0);
        u64 v8 = self->mUnk18;
        u32 v9 = self->mUnk10;
        At<u64>(frame, 0x20) = 0x0;
        At<u64>(frame, 0x28) = 0x0;
        At<u64>(frame, 0x10) = v7;
        At<u64>(frame, 0x18) = 0x0;
        At<u64>(frame, 0x0) = v7;
        At<void*>(frame, 0x8) = (frame + 0x0);
        u32 m35;
        u64 m34;
        u64 m33;
        if ((u64)(u64)((frame + 0x10)) == (u64)(u64)self) {
            m35 = v9;
            m34 = v8;
            m33 = m4;
        } else {
            u64 m24;
            u64 m23;
            if (v9 != 0) {
                u64 t3 = (u64)(s32)v9;
                u64 t4 = (u64)(t3 + (t3 << 2));
                u64 t5 = (u64)(t4 << 5);
                u64 m20;
                u64 l0 = m4;
                u64 l1 = (u64)((u64)v8 + 0x70);
                u64 l2 = t5;
                for (;;) {
                    u64 v10 = At<u64>((void*)l1, 0x0);
                    u64 v11 = At<u64>((void*)l1, -0x10);
                    u64 m12;
                    if (v11 != v10) {
                        u64 m10;
                        if (v10 == 0) {
                            m10 = l0;
                        } else {
                            u64 v12 = At<u64>(G_710182C348, 0);
                            u64 t6 = (u64)(v10 - v12);
                            u64 v13 = At<u64>(G_710182C348, 0x10);
                            u64 t7 = (u64)(t6 >> 17);
                            u64 t8 = (u64)(t7 & 0x7FFFFFFFFFF8ull);
                            u64 t9 = (u64)((u8*)v13) + t8;
                            u64 v14 = At<u64>((void*)t9, 0x0);
                            u64 v15 = At<u64>(G_710182C348, 0x20);
                            u64 t10 = (u64)((v14 == 0x0ull) ? v15 : v14);
                            u64 m8;
                            if (t10 == 0) {
                                m8 = t10;
                            } else {
                                u64 v16 = At<u64>((void*)t10, 0x0);
                                u64 v17 = At<u64>((void*)v16, 0x30);
                                u64 r1 = ((u64 (*)(u64, u64, u64, u64))v17)(t10, v10, JUNK_X(2), JUNK_X(3));
                                m8 = r1;
                            }
                            m10 = m8;
                        }
                        m12 = m10;
                    } else {
                        At<void*>((void*)l1, -0x10) = (u8*)l1 - 0x18;
                        m12 = l0;
                    }
                    u64 v18 = At<u64>((void*)l1, -0x30);
                    u64 v19 = At<u64>((void*)l1, -0x40);
                    u64 m18;
                    if ((u8*)v19 != (u8*)v18) {
                        u64 m16;
                        if (v18 == 0) {
                            m16 = m12;
                        } else {
                            u64 v20 = At<u64>(G_710182C348, 0);
                            u64 t11 = (u64)(v18 - v20);
                            u64 v21 = At<u64>(G_710182C348, 0x10);
                            u64 t12 = (u64)(t11 >> 17);
                            u64 t13 = (u64)(t12 & 0x7FFFFFFFFFF8ull);
                            u64 t14 = (u64)((u8*)v21) + t13;
                            u64 v22 = At<u64>((void*)t14, 0x0);
                            u64 v23 = At<u64>(G_710182C348, 0x20);
                            u64 t15 = (u64)((v22 == 0x0ull) ? v23 : v22);
                            u64 m14;
                            if (t15 == 0) {
                                m14 = t15;
                            } else {
                                u64 v24 = At<u64>((void*)t15, 0x0);
                                u64 v25 = At<u64>((void*)v24, 0x30);
                                u64 r2 = ((u64 (*)(u64, u64, u64, u64))v25)(t15, v18, JUNK_X(2), JUNK_X(3));
                                m14 = r2;
                            }
                            m16 = m14;
                        }
                        m18 = m16;
                    } else {
                        At<void*>((void*)l1, -0x40) = (u8*)l1 - 0x48;
                        m18 = m12;
                    }
                    u64 t16 = (u64)(l2 - 0xA0ull);
                    if (l2 == 0xA0ull) {
                        m20 = m18;
                        break;
                    } else {
                        u64 nl0 = m18;
                        u64 nl1 = (u64)((u64)l1 + 0xA0);
                        u64 nl2 = t16;
                        l0 = nl0;
                        l1 = nl1;
                        l2 = nl2;
                        continue;
                    }
                }
                u64 v26 = self->mUnk18;
                m24 = v26;
                m23 = m20;
            } else {
                m24 = v8;
                m23 = m4;
            }
            self->mUnk10 = 0x0;
            u64 m29;
            if (m24 == 0) {
                m29 = m23;
            } else {
                u64 v27 = At<u64>(self, 0x8);
                u64 m27;
                if (v27 != m24) {
                    u64 v28 = At<u64>(G_710182C348, 0x10);
                    u64 v29 = At<u64>(G_710182C348, 0);
                    u64 t17 = (u64)(m24 - v29);
                    u64 t18 = (u64)(t17 >> 17);
                    u64 t19 = (u64)(t18 & 0x7FFFFFFFFFF8ull);
                    u64 t20 = (u64)((u8*)v28) + t19;
                    u64 v30 = At<u64>((void*)t20, 0x0);
                    u64 v31 = At<u64>(G_710182C348, 0x20);
                    u64 t21 = (u64)((v30 == 0x0ull) ? v31 : v30);
                    u64 m25;
                    if (t21 == 0) {
                        m25 = t21;
                    } else {
                        u64 v32 = At<u64>((void*)t21, 0x0);
                        u64 v33 = At<u64>((void*)v32, 0x30);
                        u64 r3 = ((u64 (*)(u64, u64, u64, u64))v33)(t21, m24, JUNK_X(2), JUNK_X(3));
                        m25 = r3;
                    }
                    m27 = m25;
                } else {
                    m27 = m23;
                }
                m29 = m27;
            }
            u64 v34 = At<u64>(frame, 0x10);
            u64 v35 = At<u64>(frame, 0x18);
            self->mUnk00 = v34;
            At<u64>(self, 0x8) = 0x0;
            if (v35 != 0) {
                if (v35 == (u64)(u64)((frame + 0x10))) {
                    At<void*>(self, 0x8) = self;
                } else {
                    At<void*>(frame, 0x18) = (frame + 0x10);
                    At<u64>(self, 0x8) = v35;
                }
            } else {
                At<void*>(frame, 0x18) = (frame + 0x10);
            }
            u32 v36 = At<u32>(frame, 0x20);
            u32 v37 = At<u32>(frame, 0x24);
            self->mUnk10 = v36;
            self->mUnk14 = v37;
            u64 v38 = At<u64>(frame, 0x28);
            self->mUnk18 = v38;
            m35 = v36;
            m34 = v38;
            m33 = m29;
        }
        if (m35 != 0) {
            u64 t22 = (u64)(s32)m35;
            u64 t23 = (u64)(t22 + (t22 << 2));
            u64 t24 = (u64)(t23 << 5);
            u64 l3 = m33;
            u64 l4 = (u64)((u64)m34 + 0x70);
            u64 l5 = t24;
            for (;;) {
                u64 v39 = At<u64>((void*)l4, 0x0);
                u64 v40 = At<u64>((void*)l4, -0x10);
                u64 m41;
                if (v40 != v39) {
                    u64 m39;
                    if (v39 == 0) {
                        m39 = l3;
                    } else {
                        u64 v41 = At<u64>(G_710182C348, 0);
                        u64 t25 = (u64)(v39 - v41);
                        u64 v42 = At<u64>(G_710182C348, 0x10);
                        u64 t26 = (u64)(t25 >> 17);
                        u64 t27 = (u64)(t26 & 0x7FFFFFFFFFF8ull);
                        u64 t28 = (u64)((u8*)v42) + t27;
                        u64 v43 = At<u64>((void*)t28, 0x0);
                        u64 v44 = At<u64>(G_710182C348, 0x20);
                        u64 t29 = (u64)((v43 == 0x0ull) ? v44 : v43);
                        u64 m37;
                        if (t29 == 0) {
                            m37 = t29;
                        } else {
                            u64 v45 = At<u64>((void*)t29, 0x0);
                            u64 v46 = At<u64>((void*)v45, 0x30);
                            u64 r4 = ((u64 (*)(u64, u64, u64, u64))v46)(t29, v39, JUNK_X(2), JUNK_X(3));
                            m37 = r4;
                        }
                        m39 = m37;
                    }
                    m41 = m39;
                } else {
                    At<void*>((void*)l4, -0x10) = (u8*)l4 - 0x18;
                    m41 = l3;
                }
                u64 v47 = At<u64>((void*)l4, -0x30);
                u64 v48 = At<u64>((void*)l4, -0x40);
                u64 m47;
                if (v48 != v47) {
                    u64 m45;
                    if (v47 == 0) {
                        m45 = m41;
                    } else {
                        u64 v49 = At<u64>(G_710182C348, 0);
                        u64 t30 = (u64)(v47 - v49);
                        u64 v50 = At<u64>(G_710182C348, 0x10);
                        u64 t31 = (u64)(t30 >> 17);
                        u64 t32 = (u64)(t31 & 0x7FFFFFFFFFF8ull);
                        u64 t33 = (u64)((u8*)v50) + t32;
                        u64 v51 = At<u64>((void*)t33, 0x0);
                        u64 v52 = At<u64>(G_710182C348, 0x20);
                        u64 t34 = (u64)((v51 == 0x0ull) ? v52 : v51);
                        u64 m43;
                        if (t34 == 0) {
                            m43 = t34;
                        } else {
                            u64 v53 = At<u64>((void*)t34, 0x0);
                            u64 v54 = At<u64>((void*)v53, 0x30);
                            u64 r5 = ((u64 (*)(u64, u64, u64, u64))v54)(t34, v47, JUNK_X(2), JUNK_X(3));
                            m43 = r5;
                        }
                        m45 = m43;
                    }
                    m47 = m45;
                } else {
                    At<void*>((void*)l4, -0x40) = (u8*)l4 - 0x48;
                    m47 = m41;
                }
                u64 t35 = (u64)(l5 - 0xA0ull);
                if (l5 == 0xA0ull) {
                    break;
                } else {
                    u64 nl3 = m47;
                    u64 nl4 = (u64)((u64)l4 + 0xA0);
                    u64 nl5 = t35;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                }
            }
        }
        self->mUnk10 = 0x0;
        Fn_Init495840(self, (u64)t2, JUNK_X(2), JUNK_X(3));
    }
    return t2;
}
