// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CFE44[] __asm__("g_71013CFE44");
extern u8 G_71013D0B34[] __asm__("g_71013D0B34");
Floats3f Fn_AxisOwner173D8C_GetLinkedAxis(u64, u64, u64) __asm__("_ZNK15AxisOwner173D8C13GetLinkedAxisEP11EntityWorldi");

struct ObjBD59A4 {
    u8 mPad0[0xC];
    u32 mUnk0C;  // 0x0C
};

struct RetBD59A4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    u8 mPad8[0x10];
};

RetBD59A4 InitBD59A4(ObjBD59A4* self, u64 a1, u32 a2, u8* a3);

// 0x7100BD59A4
RetBD59A4 InitBD59A4(ObjBD59A4* self, u64 a1, u32 a2, u8* a3) {
    alignas(16) u8 frame[0x50];
    RetBD59A4 ret;
    u64 v0 = (u64)(s32)At<u32>(a3, 0x4);
    At<u32>(frame, 0xC) = (u32)v0;
    u32 m69;
    void* m62;
    u64 m57;
    if ((u32)v0 == 0) {
        goto tail0;
    }
    {
        u64 l0 = (u64)(u64)(frame + 0x10);
        u64 l1 = v0;
        u64 l2 = (u64)((u64)a3 + 0x8);
        for (;;) {
            u32 v1 = At<u32>((void*)l2, 0x0);
            u32 v2 = At<u32>((void*)l2, 0x4);
            u64 t0 = (u64)(l1 - 0x1ull);
            At<u32>((void*)l0, 0x0) = v1;
            At<u32>((void*)l0, 0x4) = v2;
            if (l1 != 0x1ull) {
                u64 nl0 = (u64)((u64)l0 + 0x8);  // cold
                u64 nl1 = t0;  // cold
                u64 nl2 = (u64)((u64)l2 + 0x8);  // cold
                l0 = nl0;  // cold
                l1 = nl1;  // cold
                l2 = nl2;  // cold
                continue;  // cold
            } else {
                break;
            }
        }
        u32 v3 = At<u32>(frame, 0x10);
        if (!(v3 != 0)) {
            goto tail0;
        }
        m69 = v3;
        m62 = self;
        m57 = (u64)(u64)self;
        goto tail1;
    }
    tail0:;
    {
        u32 v4 = self->mUnk0C;
        u32 m47;
        u64 m15;
        u64 m36;
        if ((u32)(v4 + 0x1u) == 0) {
            m15 = (u64)(u64)self;  // cold
            goto tail2;  // cold
        }
        {
            EntityBase* ent0 = FindAliveTypedEntity((EntityWorld*)a1, v4, 0x97422C3Fu);
            if (!ent0) {
                m15 = (u64)(u64)self;  // warm 1
                goto tail2;  // warm 1
            } else {
                u64 v5 = (u64)ent0;
                u64 r0 = 0x97422C3Fu;
                u64 v10 = (u64)(s32)At<u32>((void*)v5, 0x88);
                u64 t5 = (u64)(G_71013D0B34) + (v10 << 2);
                u32 v11 = At<u32>((void*)t5, 0x0);
                m47 = v11;
                m36 = r0;
                goto tail4;
            }
        }
        tail2:;
        {
            m47 = 0x1;
            m36 = m15;
        }
        tail4:;
        m69 = m47;
        m62 = self;
        m57 = m36;
    }
    tail1:;
    u64 t6 = (u64)((u64)m69 | 0x400000000ull);
    At<u64>(frame, 0x10) = t6;
    u32 v12 = At<u32>(frame, 0x18);
    u32 m132;
    u64 m121;
    if (v12 != 0) {
        m132 = v12;
        m121 = m57;
    } else {
        u32 v13 = At<u32>((void*)m62, 0x5C);
        u32 m111;
        u64 m79;
        u64 m100;
        if ((u32)(v13 + 0x1u) == 0) {
            m79 = m57;  // warm 5
            goto tail5;  // warm 5
        }
        {
            u64 t7 = (u64)((u64)v13 & 0x1FFFFull);
            u64 t8 = (u64)((Stride<16>*)(u64)a1 + t7);
            u64 t9 = (u64)((u8*)t8) + 0x570160ull;
            u64 v14 = At<u64>((void*)t9, 0x0);
            if (v14 == 0) {
                m79 = m57;  // warm 6
                goto tail5;  // warm 6
            }
            u32 v15 = At<u32>((void*)v14, 0x18);
            if (v15 != v13) {
                m79 = m57;  // warm 7
                goto tail5;  // warm 7
            }
            u32 v16 = (u32)At<u8>((void*)v14, 0x1C);
            u32 t10 = (u32)(v16 & 0x6u);
            if (t10 != 0x2u) {
                m79 = m57;  // warm 8
                goto tail5;  // warm 8
            }
            u64 v17 = At<u64>((void*)v14, 0x0);
            u64 v18 = At<u64>((void*)v17, 0x10);
            u64 r1 = ((u64 (*)(u64))v18)(v14);
            if ((u32)r1 != 0xA60A6693u) {
                m79 = r1;  // warm 9
                goto tail5;  // warm 9
            }
            u64 v19 = (u64)(s32)At<u32>((void*)v14, 0xD8);
            u64 t11 = (u64)(G_71013CFE44) + (v19 << 2);
            u32 v20 = At<u32>((void*)t11, 0x0);
            m111 = v20;
            m100 = r1;
            goto tail7;
        }
        tail5:;
        {
            m111 = 0x1;
            m100 = m79;
        }
        tail7:;
        m132 = m111;
        m121 = m100;
    }
    u64 t12 = (u64)((u64)m132 | 0x400000000ull);
    At<u64>(frame, 0x18) = t12;
    u32 v21 = At<u32>(frame, 0x20);
    u32 m195;
    u64 m184;
    if (v21 != 0) {
        m195 = v21;
        m184 = m121;
    } else {
        u32 v22 = At<u32>((void*)m62, 0x70);
        u32 m174;
        u64 m142;
        u64 m163;
        if ((u32)(v22 + 0x1u) == 0) {
            m142 = m121;  // warm 10
            goto tail8;  // warm 10
        }
        {
            u64 t13 = (u64)((u64)v22 & 0x1FFFFull);
            u64 t14 = (u64)((Stride<16>*)(u64)a1 + t13);
            u64 t15 = (u64)((u8*)t14) + 0x570160ull;
            u64 v23 = At<u64>((void*)t15, 0x0);
            if (v23 == 0) {
                m142 = m121;  // warm 11
                goto tail8;  // warm 11
            }
            u32 v24 = At<u32>((void*)v23, 0x18);
            if (v24 != v22) {
                m142 = m121;  // warm 12
                goto tail8;  // warm 12
            }
            u32 v25 = (u32)At<u8>((void*)v23, 0x1C);
            u32 t16 = (u32)(v25 & 0x6u);
            if (t16 != 0x2u) {
                m142 = m121;  // warm 13
                goto tail8;  // warm 13
            }
            u64 v26 = At<u64>((void*)v23, 0x0);
            u64 v27 = At<u64>((void*)v26, 0x10);
            u64 r2 = ((u64 (*)(u64))v27)(v23);
            if ((u32)r2 != 0xAE80928Bu) {
                m142 = r2;  // warm 14
                goto tail8;  // warm 14
            }
            u32 v28 = At<u32>((void*)v23, 0x3C);
            m174 = v28;
            m163 = r2;
            goto tail10;
        }
        tail8:;
        {
            m174 = 0x1;
            m163 = m142;
        }
        tail10:;
        m195 = m174;
        m184 = m163;
    }
    u32 v29 = At<u32>(frame, 0x28);
    u64 t17 = (u64)((u64)m195 | 0x400000000ull);
    At<u64>(frame, 0x20) = t17;
    u32 m262;
    u64 m256;
    if (v29 != 0) {
        m262 = v29;
        m256 = m184;
    } else {
        u32 v30 = At<u32>((void*)m62, 0x5C);
        u32 m240;
        u64 m213;
        u64 m234;
        if ((u32)(v30 + 0x1u) == 0) {
            m213 = m184;  // warm 15
            goto tail11;  // warm 15
        }
        {
            u64 t18 = (u64)((u64)v30 & 0x1FFFFull);
            u64 t19 = (u64)((Stride<16>*)(u64)a1 + t18);
            u64 t20 = (u64)((u8*)t19) + 0x570160ull;
            u64 v31 = At<u64>((void*)t20, 0x0);
            if (v31 == 0) {
                m213 = m184;  // warm 16
                goto tail11;  // warm 16
            }
            u32 v32 = At<u32>((void*)v31, 0x18);
            if (v32 != v30) {
                m213 = m184;  // warm 17
                goto tail11;  // warm 17
            }
            u32 v33 = (u32)At<u8>((void*)v31, 0x1C);
            u32 t21 = (u32)(v33 & 0x6u);
            if (t21 != 0x2u) {
                m213 = m184;  // warm 18
                goto tail11;  // warm 18
            }
            u64 v34 = At<u64>((void*)v31, 0x0);
            u64 v35 = At<u64>((void*)v34, 0x10);
            u64 r3 = ((u64 (*)(u64))v35)(v31);
            if ((u32)r3 != 0xA60A6693u) {
                m213 = r3;  // warm 19
                goto tail11;  // warm 19
            }
            u32 v36 = At<u32>((void*)v31, 0xD8);
            u32 m203;
            u64 m201;
            if (v36 == 0x5u) {
                Floats3f r4 = Fn_AxisOwner173D8C_GetLinkedAxis(v31, a1, 0x3);  // warm 20
                u64 xj4_0 = JUNK_X(0);  // warm 20
                f32 t22 = __builtin_elementwise_fma(r4.f0, 0.0f, r4.f1);  // warm 20
                f32 t23 = __builtin_elementwise_fma(r4.f2, 0.0f, t22);  // warm 20
                u32 t24 = (u32)((!(t23 > 0.0f)) ? 0x2u : 0x0u + 1);  // warm 20
                m203 = t24;  // warm 20
                m201 = xj4_0;  // warm 20
            } else {
                m203 = 0x2;
                m201 = r3;
            }
            m240 = m203;
            m234 = m201;
            goto tail13;
        }
        tail11:;
        {
            m240 = 0x2;
            m234 = m213;
        }
        tail13:;
        m262 = m240;
        m256 = m234;
    }
    u64 t25 = (u64)((u64)m262 | 0x400000000ull);
    At<u64>(frame, 0x28) = t25;
    u64 v37 = (u64)(s32)At<u32>(frame, 0xC);
    ret.mUnk00 = (u32)a2;
    ret.mUnk04 = (u32)v37;
    if (!((u32)v37 == 0)) {
        u64 l3 = (u64)(u64)(frame + 0x10);
        u64 l4 = v37;
        u64 l5 = (u64)(u64)(u8*)&ret + 0x8;
        for (;;) {
            u32 v38 = At<u32>((void*)l3, 0x0);
            u32 v39 = At<u32>((void*)l3, 0x4);
            u64 t26 = (u64)(l4 - 0x1ull);
            At<u32>((void*)l5, 0x0) = v38;
            At<u32>((void*)l5, 0x4) = v39;
            if (l4 != 0x1ull) {
                u64 nl3 = (u64)((u64)l3 + 0x8);
                u64 nl4 = t26;
                u64 nl5 = (u64)((u64)l5 + 0x8);
                l3 = nl3;
                l4 = nl4;
                l5 = nl5;
                continue;
            } else {
                break;
            }
        }
    }
    return ret;
}
