// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013C2E70[] __asm__("g_71013C2E70");
u64 Fn_710023A600(u64, void*) __asm__("Fn_710023A600");

struct Obj23A434 {
    u8 mPad0[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x150];
    u32 mUnk188;  // 0x188
};

struct Ret23A434 {
    u64 mUnk00;  // 0x00
    u64 mUnk08;  // 0x08
    u64 mUnk10;  // 0x10
    u8 mUnk18;  // 0x18
    u8 mPad19[0x7];
};

Ret23A434 Init23A434(Obj23A434* self, u64 a1);

// 0x710023A434
Ret23A434 Init23A434(Obj23A434* self, u64 a1) {
    alignas(8) u8 loc8[0x28];
    Ret23A434 ret;
    u32 v0 = self->mUnk188;
    u64 m38;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v0, 0x451740EBu);
    if (!ent0) {
        ret.mUnk18 = 0x0;  // cold
        m38 = (u64)(u64)self;  // cold
    } else {
        u64 m36;
        u64 m34;
        u64 m32;
        u64 v1 = (u64)ent0;
        u64 v6 = self->mUnk30;
        u64 v7 = At<u64>((void*)v6, 0x20);
        u64 v8 = At<u64>((void*)v6, 0x28);
        u32 v9 = At<u32>((void*)v6, 0x30);
        u32 v10 = At<u32>((void*)v6, 0x44);
        u64 v11 = At<u64>((void*)v6, 0x3C);
        At<u32>(loc8, 0x10) = v9;
        u64 v12 = At<u64>((void*)v6, 0x34);
        At<u64>(loc8, 0x0) = v7;
        At<u64>(loc8, 0x8) = v8;
        At<u32>(loc8, 0x24) = v10;
        At<u64>(loc8, 0x1C) = v11;
        At<u64>(loc8, 0x14) = v12;
        u64 r1 = Fn_710023A600(v1, (loc8 + 0x0));
        if (r1 == 0) {
            ret.mUnk18 = 0x0;  // cold
        } else {
            u64 v13 = At<u64>((void*)v1, 0x1C0);
            u64 v14 = (u64)(s32)At<u32>((void*)v1, 0x1B8);
            u64 t4 = (u64)(v13 + (u64)(s64)(s32)(u32)v14 * (u64)(s64)(s32)0x28u);
            u64 m13;
            if ((s32)(u32)v14 < (s32)0x1u) {
                m13 = v13;
            } else {
                u64 t5 = (u64)&((f32*)(v14))[v14];
                u32 v15 = At<u32>(loc8, 0x14);
                u64 t6 = (u64)(t5 << 3);
                u64 t7 = (u64)(((unsigned __int128)(u64)t6 * (unsigned __int128)(u64)0xCCCCCCCCCCCCCCCDull) >> 64);
                u32 v16 = At<u32>(loc8, 0x0);
                u64 t8 = (u64)(t7 >> 5);
                u64 m12;
                u64 l0 = t8;
                u64 l1 = v13;
                for (;;) {
                    u64 t9 = (u64)(l0 >> 1);
                    u64 t10 = (u64)(l1 + t9 * 0x28ull);
                    u32 v17 = At<u32>((void*)t10, 0x0);
                    u64 m5;
                    u64 m7;
                    if (v17 < v16) {
                        u64 t11 = (u64)(~t9);  // warm 10
                        u64 t12 = (u64)(t10 + 0x28ull);  // warm 10
                        u64 t13 = (u64)(l0 + t11);  // warm 10
                        m5 = t13;  // warm 10
                        m7 = t12;  // warm 10
                    } else {
                        u64 m2;
                        u64 m4;
                        if (v17 != v16) {
                            m2 = t9;
                            m4 = l1;
                        } else {
                            u64 t14 = (u64)(l1 + t9 * 0x28ull);
                            u32 v18 = At<u32>((void*)t14, 0x14);
                            u64 m0;
                            u64 m1;
                            if (v18 < v15) {
                                u64 t15 = (u64)(~t9);
                                u64 t16 = (u64)(t10 + 0x28ull);
                                u64 t17 = (u64)(l0 + t15);
                                m0 = t17;
                                m1 = t16;
                            } else {
                                m0 = t9;
                                m1 = l1;
                            }
                            m2 = m0;
                            m4 = m1;
                        }
                        m5 = m2;
                        m7 = m4;
                    }
                    if ((s64)m5 > (s64)0x0ull) {
                        u64 nl0 = m5;
                        u64 nl1 = m7;
                        l0 = nl0;
                        l1 = nl1;
                        continue;
                    } else {
                        m12 = m7;
                        break;
                    }
                }
                m13 = m12;
            }
            u64 m30;
            if (m13 == t4) {
                m30 = (u64)(u64)G_71013C2E70;
            } else {
                u32 v19 = At<u32>(loc8, 0x0);
                u32 v20 = At<u32>((void*)m13, 0x0);
                u64 m27;
                if (v19 < v20) {
                    m27 = (u64)(u64)G_71013C2E70;
                } else {
                    u64 m23;
                    if (v19 != v20) {
                        u64 v21 = At<u64>((void*)v1, 0x1D0);  // cold
                        u64 m14;  // cold
                        if (v21 == 0) {  // cold
                            m14 = (u64)(u64)G_71013C2E70;  // cold
                        } else {
                            u64 t18 = (u64)(m13 - v13);  // cold
                            u64 t19 = (u64)((s64)t18 >> 3);  // cold
                            u64 t20 = (u64)(v21 + t19 * 0x3333333333333338ull);  // cold
                            m14 = t20;  // cold
                        }
                        m23 = m14;  // cold
                    } else {
                        u32 v22 = At<u32>(loc8, 0x14);
                        u32 v23 = At<u32>((void*)m13, 0x14);
                        u64 m19;
                        if (v22 >= v23) {
                            u64 v24 = At<u64>((void*)v1, 0x1D0);  // cold
                            u64 m16;  // cold
                            if (v24 == 0) {  // cold
                                m16 = (u64)(u64)G_71013C2E70;  // cold
                            } else {
                                u64 t21 = (u64)(m13 - v13);  // cold
                                u64 t22 = (u64)((s64)t21 >> 3);  // cold
                                u64 t23 = (u64)(v24 + t22 * 0x3333333333333338ull);  // cold
                                m16 = t23;  // cold
                            }
                            m19 = m16;  // cold
                        } else {
                            m19 = (u64)(u64)G_71013C2E70;
                        }
                        m23 = m19;
                    }
                    m27 = m23;
                }
                m30 = m27;
            }
            u64 v25 = At<u64>((void*)m30, 0x0);
            u64 v26 = At<u64>((void*)m30, 0x8);
            u64 v27 = At<u64>((void*)m30, 0x10);
            ret.mUnk10 = v27;
            ret.mUnk18 = 0x1;
            ret.mUnk00 = v25;
            ret.mUnk08 = v26;
        }
        m32 = r1;
        m34 = m32;
        m36 = m34;
        m38 = m36;
    }
    return ret;
}
