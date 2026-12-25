// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats2f {
    f32 f0, f1;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const u64 G_71013D0BA0 __asm__("g_71013D0BA0");
extern const u64 G_71013D0BA8 __asm__("g_71013D0BA8");
Floats2f Fn_7100236114(u64, void*, void*) __asm__("Fn_7100236114");
Floats2f Fn_710023619C(u64, void*, void*) __asm__("Fn_710023619C");
Floats2f Fn_71002C95CC(u64, void*) __asm__("Fn_71002C95CC");
Floats2f Fn_71002C9600(u64) __asm__("Fn_71002C9600");
u64 Fn_RunJobsOf22F6C0(u64) __asm__("_Z15RunJobsOf22F6C0P15JobTarget22F6C0");
Floats2f Fn_memcpy(void*, void*, u64) __asm__("memcpy");

struct Obj2C93A0 {
    u8 mData[1];
};

Floats2f Init2C93A0(Obj2C93A0* self, u8* a1, f32 f0, f32 f1);

// 0x71002C93A0
Floats2f Init2C93A0(Obj2C93A0* self, u8* a1, f32 f0, f32 f1) {
    alignas(16) u8 frame[0x450];
    u64 v0 = At<u64>(a1, 0x8);
    At<u32>(frame, 0x0) = 0x40;
    At<u32>(frame, 0x208) = 0x40;
    At<u64>(frame, 0x410) = 0x0;
    At<void*>(frame, 0x418) = (frame + 0x8);
    At<u64>(frame, 0x420) = 0x40;
    u64 m67;
    f32 m59;
    f32 m60;
    if (v0 == 0) {
        m67 = (u64)(u64)self;
        m59 = f0;
        m60 = f1;
    } else {
        u64 v1 = (u64)(s32)At<u32>(a1, 0x28);
        u64 m27;
        if ((u32)v1 == 0) {
            m27 = v0;
        } else {
            u64 v2 = At<u64>(a1, 0x30);
            u64 t0 = (u64)(v1 << 3);
            f32 l0 = f0;
            u64 l1 = (u64)(u64)self;
            u64 l2 = v2;
            u64 l3 = t0;
            for (;;) {
                u64 v3 = At<u64>((void*)l2, 0x0);
                u64 v4 = At<u64>((void*)v3, 0x0);
                u8 t1 = __atomic_load_n((u8*)((u8*)v4 + 0x178), __ATOMIC_ACQUIRE);
                f32 m0;
                u64 m1;
                if ((((u32)t1 >> 0) & 1) != 0) {
                    u64 r0 = Fn_RunJobsOf22F6C0(v4);  // cold
                    m0 = JUNK_S(0);  // cold
                    m1 = r0;  // cold
                } else {
                    m0 = l0;
                    m1 = v4;
                }
                u64 t2 = (u64)(l3 - 0x8ull);
                if (l3 != 0x8ull) {
                    f32 nl0 = m0;
                    u64 nl1 = m1;
                    u64 nl2 = (u64)((u64)l2 + 0x8);
                    u64 nl3 = t2;
                    l0 = nl0;
                    l1 = nl1;
                    l2 = nl2;
                    l3 = nl3;
                    continue;
                } else {
                    break;
                }
            }
            u64 v5 = At<u64>(a1, 0x8);
            m27 = v5;
        }
        u64 v6 = At<u64>((void*)m27, 0x0);
        Floats2f r1 = Fn_7100236114(v6, (frame + 0x418), (frame + 0x410));
        u64 xj1_0 = JUNK_X(0);
        u64 v7 = (u64)(s32)At<u32>(frame, 0x208);
        u64 v8 = At<u64>(a1, 0x8);
        At<void*>(frame, 0x418) = (frame + 0x210);
        At<u64>(frame, 0x420) = v7;
        u64 m51;
        f32 m47;
        f32 m48;
        if (v8 == 0) {
            m51 = xj1_0;
            m47 = r1.f0;
            m48 = r1.f1;
        } else {
            u64 v9 = (u64)(s32)At<u32>(a1, 0x28);
            u64 m45;
            if ((u32)v9 == 0) {
                m45 = v8;
            } else {
                u64 v10 = At<u64>(a1, 0x30);
                u64 t3 = (u64)(v9 << 3);
                u64 l4 = v10;
                u64 l5 = t3;
                for (;;) {
                    u64 v11 = At<u64>((void*)l4, 0x0);
                    u64 v12 = At<u64>((void*)v11, 0x0);
                    u8 t4 = __atomic_load_n((u8*)((u8*)v12 + 0x178), __ATOMIC_ACQUIRE);
                    if ((((u32)t4 >> 0) & 1) != 0) {
                        Fn_RunJobsOf22F6C0(v12);  // cold
                    }
                    u64 t5 = (u64)(l5 - 0x8ull);
                    if (l5 != 0x8ull) {
                        u64 nl4 = (u64)((u64)l4 + 0x8);
                        u64 nl5 = t5;
                        l4 = nl4;
                        l5 = nl5;
                        continue;
                    } else {
                        break;
                    }
                }
                u64 v13 = At<u64>(a1, 0x8);
                m45 = v13;
            }
            u64 v14 = At<u64>((void*)m45, 0x0);
            Floats2f r3 = Fn_710023619C(v14, (frame + 0x418), (frame + 0x414));
            u64 xj3_0 = JUNK_X(0);
            m51 = xj3_0;
            m47 = r3.f0;
            m48 = r3.f1;
        }
        m67 = m51;
        m59 = m47;
        m60 = m48;
    }
    u32 v15 = At<u32>(frame, 0x410);
    u64 m127;
    f32 m119;
    f32 m120;
    if (v15 != 0) {
        u64 m115;  // cold
        f32 m111;  // cold
        f32 m112;  // cold
        if ((u64)(u64)self == 0) {  // cold
            u64 m94;  // cold
            f32 m90;  // cold
            f32 m91;  // cold
            u64 l6 = m67;  // cold
            u64 l7 = 0x0;  // cold
            u64 l8 = (u64)v15;  // cold
            for (;;) {  // cold
                u64 t6 = (u64)&((u64*)((frame + 0x8)))[l7];  // cold
                u64 v16 = At<u64>((void*)t6, 0x0);  // cold
                u64 m89;  // cold
                u64 m87;  // cold
                f32 m83;  // cold
                f32 m84;  // cold
                if (v16 != 0) {  // cold
                    Floats2f r4 = Fn_71002C9600(v16);  // cold
                    u64 xj4_0 = JUNK_X(0);  // cold
                    u32 v17 = At<u32>(frame, 0x410);  // cold
                    m89 = (u64)v17;  // cold
                    m87 = xj4_0;  // cold
                    m83 = r4.f0;  // cold
                    m84 = r4.f1;  // cold
                } else {
                    m89 = l8;  // cold
                    m87 = v16;  // cold
                    m83 = JUNK_S(0);  // cold
                    m84 = JUNK_S(1);  // cold
                }
                if ((u64)((u64)l7 + 0x1) >= m89) {  // cold
                    m94 = m87;  // cold
                    m90 = m83;  // cold
                    m91 = m84;  // cold
                    break;
                } else {
                    u64 nl6 = m87;  // cold
                    u64 nl7 = (u64)((u64)l7 + 0x1);  // cold
                    u64 nl8 = m89;  // cold
                    l6 = nl6;  // cold
                    l7 = nl7;  // cold
                    l8 = nl8;  // cold
                    continue;
                }
            }
            m115 = m94;  // cold
            m111 = m90;  // cold
            m112 = m91;  // cold
        } else {
            u64 m108;  // cold
            f32 m104;  // cold
            f32 m105;  // cold
            u64 l9 = m67;  // cold
            u64 l10 = 0x0;  // cold
            u64 l11 = (u64)v15;  // cold
            for (;;) {  // cold
                u64 t7 = (u64)&((u64*)((frame + 0x8)))[l10];  // cold
                u64 v18 = At<u64>((void*)t7, 0x0);  // cold
                u64 m103;  // cold
                u64 m101;  // cold
                f32 m97;  // cold
                f32 m98;  // cold
                if (v18 != 0) {  // cold
                    Floats2f r5 = Fn_71002C95CC(v18, self);  // cold
                    u64 xj5_0 = JUNK_X(0);  // cold
                    u32 v19 = At<u32>(frame, 0x410);  // cold
                    m103 = (u64)v19;  // cold
                    m101 = xj5_0;  // cold
                    m97 = r5.f0;  // cold
                    m98 = r5.f1;  // cold
                } else {
                    m103 = l11;  // cold
                    m101 = v18;  // cold
                    m97 = JUNK_S(0);  // cold
                    m98 = JUNK_S(1);  // cold
                }
                if ((u64)((u64)l10 + 0x1) >= m103) {  // cold
                    m108 = m101;  // cold
                    m104 = m97;  // cold
                    m105 = m98;  // cold
                    break;
                } else {
                    u64 nl9 = m101;  // cold
                    u64 nl10 = (u64)((u64)l10 + 0x1);  // cold
                    u64 nl11 = m103;  // cold
                    l9 = nl9;  // cold
                    l10 = nl10;  // cold
                    l11 = nl11;  // cold
                    continue;
                }
            }
            m115 = m108;  // cold
            m111 = m104;  // cold
            m112 = m105;  // cold
        }
        m127 = m115;  // cold
        m119 = m111;  // cold
        m120 = m112;  // cold
    } else {
        m127 = m67;
        m119 = m59;
        m120 = m60;
    }
    u32 v20 = At<u32>(frame, 0x414);
    f32 m182;
    f32 m183;
    u64 m190;
    if (v20 == 0) {
        m182 = m119;
        m183 = m120;
        m190 = m127;
    } else {
        f32 m169;
        f32 m170;
        u64 m173;
        if ((u64)(u64)self == 0) {
            f32 m146;  // cold
            f32 m147;  // cold
            u64 m150;  // cold
            u64 l12 = m127;  // cold
            u64 l13 = (u64)(u64)self;  // cold
            u64 l14 = (u64)v20;  // cold
            for (;;) {  // cold
                u64 t8 = (u64)&((u64*)((frame + 0x210)))[l13];  // cold
                u64 v21 = At<u64>((void*)t8, 0x0);  // cold
                u64 m145;  // cold
                u64 m143;  // cold
                f32 m139;  // cold
                f32 m140;  // cold
                if (v21 == 0) {  // cold
                    m145 = l14;  // cold
                    m143 = l12;  // cold
                    m139 = JUNK_S(0);  // cold
                    m140 = JUNK_S(1);  // cold
                } else {
                    u64 v22 = G_71013D0BA0;  // cold
                    u64 v23 = G_71013D0BA8;  // cold
                    At<u64>(frame, 0x425) = 0x0;  // cold
                    At<u64>(frame, 0x418) = 0x0;  // cold
                    At<u64>(frame, 0x420) = 0x0;  // cold
                    At<u64>(frame, 0x430) = v22;  // cold
                    At<u64>(frame, 0x438) = v23;  // cold
                    At<u64>(frame, 0x440) = v22;  // cold
                    At<u64>(frame, 0x448) = v23;  // cold
                    Floats2f r6 = Fn_memcpy((u8*)v21 + 0xD8, (frame + 0x418), 0x38);  // cold
                    u64 xj6_0 = JUNK_X(0);  // cold
                    u32 v24 = (u32)At<u8>((void*)v21, 0xD6);  // cold
                    u32 t9 = (u32)(v24 | 0x1u);  // cold
                    At<u8>((void*)v21, 0xD6) = (u8)t9;  // cold
                    u32 v25 = At<u32>(frame, 0x414);  // cold
                    m145 = (u64)v25;  // cold
                    m143 = xj6_0;  // cold
                    m139 = r6.f0;  // cold
                    m140 = r6.f1;  // cold
                }
                if ((u64)((u64)l13 + 0x1) < m145) {  // cold
                    u64 nl12 = m143;  // cold
                    u64 nl13 = (u64)((u64)l13 + 0x1);  // cold
                    u64 nl14 = m145;  // cold
                    l12 = nl12;  // cold
                    l13 = nl13;  // cold
                    l14 = nl14;  // cold
                    continue;
                } else {
                    m146 = m139;  // cold
                    m147 = m140;  // cold
                    m150 = m143;  // cold
                    break;
                }
            }
            m169 = m146;  // cold
            m170 = m147;  // cold
            m173 = m150;  // cold
        } else {
            f32 m161;
            f32 m162;
            u64 m165;
            u64 l15 = m127;
            u64 l16 = 0x0;
            u64 l17 = (u64)v20;
            for (;;) {
                u64 t10 = (u64)&((u64*)((frame + 0x210)))[l16];
                u64 v26 = At<u64>((void*)t10, 0x0);
                u64 m160;
                u64 m158;
                f32 m154;
                f32 m155;
                if (v26 == 0) {
                    m160 = l17;
                    m158 = l15;
                    m154 = JUNK_S(0);
                    m155 = JUNK_S(1);
                } else {
                    Floats2f r7 = Fn_memcpy((u8*)v26 + 0xD8, self, 0x38);
                    u64 xj7_0 = JUNK_X(0);
                    u32 v27 = (u32)At<u8>((void*)v26, 0xD6);
                    u32 t11 = (u32)(v27 | 0x1u);
                    At<u8>((void*)v26, 0xD6) = (u8)t11;
                    u32 v28 = At<u32>(frame, 0x414);
                    m160 = (u64)v28;
                    m158 = xj7_0;
                    m154 = r7.f0;
                    m155 = r7.f1;
                }
                if ((u64)((u64)l16 + 0x1) < m160) {
                    u64 nl15 = m158;
                    u64 nl16 = (u64)((u64)l16 + 0x1);
                    u64 nl17 = m160;
                    l15 = nl15;
                    l16 = nl16;
                    l17 = nl17;
                    continue;
                } else {
                    m161 = m154;
                    m162 = m155;
                    m165 = m158;
                    break;
                }
            }
            m169 = m161;
            m170 = m162;
            m173 = m165;
        }
        m182 = m169;
        m183 = m170;
        m190 = m173;
    }
    return {m182, m183};
}
