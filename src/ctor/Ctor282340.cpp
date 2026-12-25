// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Pair2 {
    u64 x, y;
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

extern ENGINE_API u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
Pair2 Fn_7100283794(void*, void*, u64) __asm__("Fn_7100283794");
Result Fn_7100294720(void*, void*) __asm__("Fn_7100294720");
u64 Fn_ResolveParamObject062890(u64, void*) __asm__("_Z24ResolveParamObject06289012Handle062890P11World062890");

struct Obj282340 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x208];
    u32 mUnk240;  // 0x240
    u8 mPad244[0xC];
    u64 mUnk250;  // 0x250
    u32 mUnk258;  // 0x258
    u8 mPad25C[0x4];
    u64 mUnk260;  // 0x260
    u32 mUnk268;  // 0x268
    u8 mPad26C[0x4];
    u64 mUnk270;  // 0x270
    u8 mPad278[0x8];
    u64 mUnk280;  // 0x280
};

struct Ret282340 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u32 mUnk10;  // 0x10
    u8 mPad14[0x4];
};

Ret282340 Fn_7100282340(Obj282340* self, u8* a1) __asm__("Fn_7100282340");

// 0x7100282340
Ret282340 Fn_7100282340(Obj282340* self, u8* a1) {
    alignas(4) u8 loc1C[0x14];
    alignas(4) u8 loc4[0x18];
    Ret282340 ret;
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x3EF);
    u64 m36;
    u64 m62;
    u64 m37;
    u64 m63;
    if (v1 == 0) {
        m36 = (u64)(u64)self;
        m37 = (u64)(u64)a1;
        goto tail0;
    }
    {
        u32 v2 = At<u32>((void*)v0, 0x3E0);
        u64 m26;
        u64 m27;
        if (v2 != 0) {
            u64 m4;  // warm 1
            u64 m5;  // warm 1
            if (v2 == 0x1u) {  // warm 1
                u32 v3 = self->mUnk240;  // warm 1
                u64 r0 = Fn_ResolveParamObject062890((u64)v3, a1);  // warm 1
                Pair2 p1 = Fn_7100283794((loc4 + 0x0), a1, r0);  // warm 1
                u64 r1 = p1.x;  // warm 1
                u64 y1 = p1.y;  // warm 1
                m4 = r1;  // warm 1
                m5 = y1;  // warm 1
            } else {  // warm 1
                if (v2 != 0x2u) {  // warm 1
                    m36 = (u64)(u64)self;  // warm 1
                    m37 = (u64)(u64)a1;  // warm 1
                    goto tail0;  // warm 1
                }
                u64 v4 = self->mUnk250;  // warm 1
                if (v4 == 0) {  // warm 1
                    m36 = v4;  // warm 1
                    m37 = (u64)(u64)a1;  // warm 1
                    goto tail0;  // warm 1
                }
                u64 v5 = At<u64>((void*)v4, 0x0);  // warm 1
                u64 v6 = At<u64>((void*)v5, 0x18);  // warm 1
                new ((loc4 + 0x0)) Result(((Result (*)(u64, void*, void*))v6)(v4, self, a1));  // warm 1
                m4 = 0x0;  // warm 1
                m5 = 0x0;  // warm 1
            }
            m26 = m4;  // warm 1
            m27 = m5;  // warm 1
        } else {
            u64 t0 = (u64)(a1) + 0x6F0268ull;
            u64 v7 = At<u64>((void*)t0, 0x0);
            u64 v8 = At<u64>((void*)v7, 0x20);
            if (v8 == 0) {
                m36 = (u64)(u64)self;
                m37 = (u64)(u64)a1;
                goto tail0;
            }
            u64 v9 = At<u64>((void*)v8, 0xD0);
            u64 v10 = (u64)(s32)At<u32>((void*)v8, 0xC8);
            u64 m9;
            u64 m16;
            if ((u32)v10 == 0) {
                m9 = v9;
                goto tail1;
            }
            {
                u64 t1 = (u64)(v10 << 2);
                u64 l0 = v9;
                u64 l1 = t1;
                for (;;) {
                    u32 v11 = At<u32>((void*)l0, 0x0);
                    if (v11 == 0xFBBDACDu) {
                        m9 = l0;
                        goto tail1;
                    } else {
                        u64 t2 = (u64)(l1 - 0x4ull);
                        if (l1 != 0x4ull) {
                            u64 nl0 = (u64)((u64)l0 + 0x4);
                            u64 nl1 = t2;
                            l0 = nl0;
                            l1 = nl1;
                            continue;
                        } else {
                            break;
                        }
                    }
                }
                m16 = (u64)(u64)G_71013CE3C0;
                goto tail2;
            }
            tail1:;
            {
                u64 t3 = (u64)&((f32*)(v9))[v10];
                u64 m12;
                if (m9 != t3) {
                    u64 v12 = At<u64>((void*)v8, 0xB0);
                    u64 t4 = (u64)(m9 - v9);
                    u64 t5 = (u64)(v12 + t4);
                    m12 = t5;
                } else {
                    m12 = (u64)(u64)G_71013CE3C0;
                }
                m16 = m12;
            }
            tail2:;
            u32 v13 = At<u32>((void*)m16, 0x0);
            if ((u32)(v13 + 0x1u) == 0) {
                m36 = (u64)(u64)self;
                m37 = (u64)(u64)a1;
                goto tail0;
            }
            EntityBase* ent0 = FindAliveEntity((EntityWorld*)a1, v13);
            if (!ent0) {
                m36 = (u64)(u64)self;
                m37 = (u64)(u64)a1;
                goto tail0;
            } else {
                u64 v14 = (u64)ent0;
                u64 v17 = At<u64>((void*)v14, 0x0);
                u64 v18 = At<u64>((void*)v17, 0x18);
                Pair2 p3 = ((Pair2 (*)(u64))v18)(v14);
                u64 r3 = p3.x;
                u64 y3 = p3.y;
                if ((u32)r3 != 0xFBBDACDu) {
                    m36 = r3;
                    m37 = y3;
                    goto tail0;
                }
                u64 v19 = At<u64>((void*)v14, 0x0);
                u64 v20 = At<u64>((void*)v19, 0x18);
                Pair2 p4 = ((Pair2 (*)(u64))v20)(v14);
                u64 r4 = p4.x;
                u64 y4 = p4.y;
                if ((u32)r4 != 0xFBBDACDu) {
                    m36 = r4;
                    m37 = y4;
                    goto tail0;
                }
                u64 v21 = At<u64>((void*)v14, 0x0);
                u64 v22 = At<u64>((void*)v21, 0x80);
                Pair2 p5 = ((Pair2 (*)(u64, void*))v22)(v14, a1);
                u64 r5 = p5.x;
                u64 y5 = p5.y;
                if (r5 == 0) {
                    m36 = r5;
                    m37 = y5;
                    goto tail0;
                }
                u32 v23 = At<u32>((void*)r5, 0x0);
                At<u32>(loc4, 0x0) = v23;
                new ((loc1C + 0x0)) Result(Fn_7100294720(a1, (loc4 + 0x0)));
                u32 v24 = At<u32>(loc1C, 0x4);
                At<u64>(loc4, 0x4) = 0x0;
                At<u64>(loc4, 0xC) = 0x0;
                At<u32>(loc4, 0x0) = v24;
                At<u8>(loc4, 0x14) = 0x1;
                m26 = 0x0;
                m27 = 0x0;
            }
        }
        m62 = m26;
        m63 = m27;
        goto tail3;
    }
    tail0:;
    {
        At<u8>(loc4, 0x14) = 0x0;
        m62 = m36;
        m63 = m37;
    }
    tail3:;
    u32 v25 = (u32)At<u8>(loc4, 0x14);
    u64 m148;
    u64 m137;
    u32 m147;
    u64 m121;
    u64 m135;
    u64 m122;
    u64 m136;
    if (v25 == 0) {
        m121 = m62;  // cold
        m122 = m63;  // cold
        goto tail4;  // cold
    }
    {
        u64 v26 = self->mUnk260;
        u64 v27 = self->mUnk280;
        u64 t10 = (u64)(v26 + v27 * 0x14ull);
        u64 m89;
        u64 m86;
        u64 m87;
        if ((s64)v27 < (s64)0x1ull) {
            m89 = v26;  // cold
            m86 = m62;  // cold
            m87 = m63;  // cold
        } else {
            u64 t11 = (u64)&((f32*)(v27))[v27];
            u32 v28 = At<u32>(loc4, 0x0);
            u64 t12 = (u64)(t11 << 2);
            u64 t13 = (u64)(((unsigned __int128)(u64)t12 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
            u64 t14 = (u64)(t13 >> 4);
            u64 m82;
            void* m80;
            u32 m81;
            u64 l2 = m62;
            u64 l3 = v26;
            u64 l4 = t14;
            u64 l5 = 0x0;
            for (;;) {
                u64 t15 = (u64)(l4 >> 1);
                u64 t16 = (u64)(0xFFFFFFFFFFFFFFFFull ^ (l4 >> 1));
                u64 t17 = (u64)(l4 + t16);
                u64 t18 = (u64)(l3 + t15 * 0x14ull);
                u32 v29 = At<u32>((void*)t18, 0x0);
                u64 t19 = (u64)((v29 < v28) ? t17 : t15);
                u64 t20 = (u64)((v29 < v28) ? (u64)((u64)t18 + 0x14) : l3);
                if ((s64)t19 > (s64)0x0ull) {
                    u64 nl2 = (u64)((u64)t18 + 0x14);
                    u64 nl3 = t20;
                    u64 nl4 = t19;
                    u64 nl5 = t15;
                    l2 = nl2;
                    l3 = nl3;
                    l4 = nl4;
                    l5 = nl5;
                    continue;
                } else {
                    m82 = t20;
                    m80 = (u8*)t18 + 0x14;
                    m81 = v29;
                    break;
                }
            }
            m89 = m82;
            m86 = (u64)(u64)m80;
            m87 = (u64)m81;
        }
        u64 v30 = (u64)(s32)self->mUnk258;
        u64 m120;
        u64 m113;
        u32 m119;
        if (t10 == m89) {
            goto tail5;
        }
        {
            u32 v31 = At<u32>(loc4, 0x0);
            u32 v32 = At<u32>((void*)m89, 0x0);
            u64 m97;
            u64 m95;
            u32 m96;
            if (v31 >= v32) {
                goto tail6;
            } else {
                goto tail5;
            }
            tail6:;
            {
                u64 t21 = (u64)(v26 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x14u);
                if (m89 == t21) {
                    m121 = m86;  // cold
                    m122 = m87;  // cold
                    goto tail4;  // cold
                }
                u64 t22 = (u64)(m89 - v26);
                u64 t23 = (u64)((s64)t22 >> 2);
                u64 t24 = (u64)(t23 * 0xCCCCCCCCCCCCCCCDull);
                u64 v33 = (u64)(s32)self->mUnk268;
                if (t24 == v33) {
                    m121 = m86;  // cold
                    m122 = m87;  // cold
                    goto tail4;  // cold
                }
                u64 v34 = self->mUnk270;
                u64 t25 = (u64)(v34 + t24 * 0x14ull);
                u64 v35 = At<u64>((void*)t25, 0x0);
                u64 v36 = At<u64>((void*)t25, 0x8);
                u32 v37 = At<u32>((void*)t25, 0x10);
                m97 = v35;
                m95 = v36;
                m96 = v37;
            }
            m120 = m97;
            m113 = m95;
            m119 = m96;
            goto tail9;
        }
        tail5:;
        {
            u64 m100;
            u64 m112;
            u64 m105;
            u32 m111;
            if (v27 != v30) {
                u32 v38 = At<u32>(loc4, 0x0);  // cold
                u64 t26 = (u64)((u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x14u);  // cold
                u64 t27 = (u64)(t26 - v27 * 0x14ull);  // cold
                u64 l6 = t10;  // cold
                u64 l7 = t27;  // cold
                for (;;) {  // cold
                    u32 v39 = At<u32>((void*)l6, 0x0);  // cold
                    if (v39 == v38) {  // cold
                        m100 = l6;  // cold
                        goto tail10;  // cold
                    } else {
                        u64 t28 = (u64)(l7 - 0x14ull);  // cold
                        if (l7 != 0x14ull) {  // cold
                            u64 nl6 = (u64)((u64)l6 + 0x14);  // cold
                            u64 nl7 = t28;  // cold
                            l6 = nl6;  // cold
                            l7 = nl7;  // cold
                            continue;
                        } else {
                            m121 = m86;  // cold
                            m122 = m87;  // cold
                            goto tail4;  // cold
                        }
                    }
                }
            } else {
                m100 = t10;
                goto tail10;
            }
            tail10:;
            {
                u64 t29 = (u64)(v26 + (u64)(s64)(s32)(u32)v30 * (u64)(s64)(s32)0x14u);
                if (m100 == t29) {
                    m121 = m86;  // cold
                    m122 = m87;  // cold
                    goto tail4;  // cold
                }
                u64 t30 = (u64)(m100 - v26);
                u64 t31 = (u64)((s64)t30 >> 2);
                u64 t32 = (u64)(t31 * 0xCCCCCCCCCCCCCCCDull);
                u64 v40 = (u64)(s32)self->mUnk268;
                if (t32 == v40) {
                    m121 = m86;  // cold
                    m122 = m87;  // cold
                    goto tail4;  // cold
                }
                u64 v41 = self->mUnk270;
                u64 t33 = (u64)(v41 + t32 * 0x14ull);
                u64 v42 = At<u64>((void*)t33, 0x0);
                u64 v43 = At<u64>((void*)t33, 0x8);
                u32 v44 = At<u32>((void*)t33, 0x10);
                m112 = v42;
                m105 = v43;
                m111 = v44;
            }
            m120 = m112;
            m113 = m105;
            m119 = m111;
        }
        tail9:;
        m148 = m120;
        m137 = m113;
        m147 = m119;
        m135 = m86;
        m136 = m87;
        goto tail13;
    }
    tail4:;
    {
        u64 v45 = self->mUnk30;
        u64 v46 = At<u64>((void*)v45, 0x8);
        u64 v47 = At<u64>((void*)v45, 0x10);
        u32 v48 = At<u32>((void*)v45, 0x18);
        m148 = v46;
        m137 = v47;
        m147 = v48;
        m135 = m121;
        m136 = m122;
    }
    tail13:;
    ret.mUnk00 = m148;
    ret.mUnk08 = m137;
    ret.mUnk10 = m147;
    return ret;
}
