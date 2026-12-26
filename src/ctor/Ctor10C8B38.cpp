// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
// s0-s2 keep what the original leaves there (the position and radius loaded, else the incoming values)
#define KEEP_S012(a, b, c) do { register f32 k0_ __asm__("s0") = (a); register f32 k1_ __asm__("s1") = (b); \
    register f32 k2_ __asm__("s2") = (c); __asm__ volatile("" : : "w"(k0_), "w"(k1_), "w"(k2_)); } while (0)

struct Elem10 {
    u8 mData[0x10];
};

struct Obj10C8B38 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get10C8B38(Obj10C8B38* self, u8* a1);

// 0x71010C8B38
u32 Get10C8B38(Obj10C8B38* self, u8* a1) {
    f32 ks0 = JUNK_S(0);
    f32 ks1 = JUNK_S(1);
    f32 ks2 = JUNK_S(2);
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v0 = At<u8*>(t0, 0);
    u8* v1 = (u8*)self->mUnk08;
    u8* v2 = At<u8*>(v0, 0x768);
    u32 v3 = At<u8>(v2, 0);
    u32 v4 = At<u8>(v2, 0x1);
    u32 v5 = At<u32>(v2, 0x10);
    u32 v6 = At<u32>(v2, 0xB8);
    u64 m114;
    if (((v3 == 0 && v4 == 0) ? v5 == 0 : 0) ? v6 != 0 : 1) {
        u64 t1 = (u64)(s32)v5;
        u32 v7 = At<u8>(v1, 0x28);
        u64 t2 = (u64)(s32)v6;
        u64 m99;
        if (v7 != 0) {
            u64 v8 = At<u64>(v0, 0x20);
            u64 m84;
            if (v8 == 0) {
                m84 = v8;
            } else {
                f32 v9 = At<f32>(v1, 0x24);
                f32 t3 = v9 * v9;
                u8* v10 = At<u8*>(v8, 0x38);
                f32 v11 = At<f32>(v10, 0x3C);
                f32 v12 = At<f32>(v10, 0x44);
                ks0 = v11;
                ks1 = v12;
                ks2 = t3;
                u32 v13 = At<u8>(v1, 0x29);
                u64 m29;
                if (v13 == 0) {
                    m29 = (u64)v13;
                } else {
                    u64 m19;
                    if ((u32)t1 != 0) {
                        u64 v14 = At<u64>(v2, 0xB0);
                        u8* t4 = (u8*)((u64)(v14 + (t1 << 2)));
                        u64 m9;
                        u64 l0 = v14;
                        u64 l1 = 0;
                        for (;;) {
                            u32 v15 = At<u32>(l0, 0);
                            EntityBase* ent0 = FindLiveEntityRare((EntityWorld*)a1, v15);
                            if (!ent0) {
                                goto tail0;
                            } else {
                                u8* v16 = (u8*)((u64)ent0);
                                u8* v19 = At<u8*>(v16, 0x20);
                                if (v19 == 0) {
                                    goto tail0;
                                } else {
                                    u8* v20 = At<u8*>(v19, 0x38);
                                    f32 v21 = At<f32>(v20, 0x3C);
                                    f32 v22 = At<f32>(v20, 0x44);
                                    u32 v23 = At<u32>(v1, 0x20);
                                    f32 t9 = v11 - v21;
                                    f32 t10 = v12 - v22;
                                    f32 t11 = t10 * t10;
                                    f32 t12 = __builtin_elementwise_fma(t9, t9, t11);
                                    u32 t13 = (t12 <= t3) ? (u32)l1 + 1 : (u32)l1;
                                    if (((s32)t13 <= (s32)v23) ? (u8*)((u64)l0 + 0x4) == t4 : 1) {
                                        m9 = (u64)t13;
                                        break;
                                    }
                                    l0 = (u64)l0 + 0x4;  // cold
                                    l1 = (u64)t13;  // cold
                                    continue;  // cold
                                }
                            }
                            tail0:;
                            {
                                if ((u8*)((u64)l0 + 0x4) == t4) {
                                    m9 = l1;
                                    break;
                                }
                                l0 = (u64)((u64)l0 + 0x4);
                                continue;
                            }
                        }
                        m19 = m9;
                    } else {
                        m19 = 0;
                    }
                    m29 = m19;
                }
                u32 v24 = At<u32>(v1, 0x20);
                u64 m69;
                if ((s32)(u32)m29 > (s32)v24) {
                    m69 = m29;
                } else {
                    u32 v25 = At<u8>(v1, 0x2A);
                    u64 m59;
                    if (v25 == 0) {
                        m59 = m29;
                    } else {
                        u64 m49;
                        if ((u32)t2 == 0) {
                            m49 = m29;
                        } else {
                            u64 v26 = At<u64>(v2, 0x158);
                            u8* t14 = (u8*)((u64)(v26 + (t2 << 2)));
                            u64 m39;
                            u64 l2 = v26;
                            u64 l3 = m29;
                            for (;;) {
                                u32 v27 = At<u32>(l2, 0);
                                if ((u32)(v27 + 1) == 0) {
                                    goto tail5;
                                } else {
                                    u64 t15 = (u64)v27 & 0x1FFFFull;
                                    u8* t17 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t15]);
                                    u8* v28 = At<u8*>(t17, 0);
                                    if (v28 == 0) {
                                        goto tail5;
                                    } else {
                                        u32 v29 = At<u32>(v28, 0x18);
                                        if (v29 != v27) {
                                            goto tail5;
                                        } else {
                                            u32 v30 = At<u8>(v28, 0x1C);
                                            u32 t18 = v30 & 6;
                                            if (t18 != 2) {
                                                goto tail5;
                                            } else {
                                                u8* v31 = At<u8*>(v28, 0x20);
                                                if (v31 == 0) {
                                                    goto tail5;
                                                } else {
                                                    u8* v32 = At<u8*>(v31, 0x38);
                                                    f32 v33 = At<f32>(v32, 0x3C);
                                                    f32 v34 = At<f32>(v32, 0x44);
                                                    f32 t19 = v11 - v33;
                                                    f32 t20 = v12 - v34;
                                                    [[gnu::nodebug]] f32 t21 = t20 * t20;
                                                    f32 t22 = __builtin_elementwise_fma(t19, t19, t21);
                                                    u32 t23 = (t22 <= t3) ? (u32)l3 + 1 : (u32)l3;
                                                    if (((s32)t23 <= (s32)v24) ? (u8*)((u64)l2 + 0x4) == t14 : 1) {
                                                        m39 = (u64)t23;
                                                        break;
                                                    }
                                                    l2 = (u64)l2 + 0x4;
                                                    l3 = (u64)t23;
                                                    continue;
                                                }
                                            }
                                        }
                                    }
                                }
                                tail5:;
                                {
                                    if ((u8*)((u64)l2 + 0x4) == t14) {
                                        m39 = l3;
                                        break;
                                    }
                                    l2 = (u64)((u64)l2 + 0x4);
                                    continue;
                                }
                            }
                            m49 = m39;
                        }
                        m59 = m49;
                    }
                    m69 = m59;
                }
                m84 = m69;
            }
            m99 = m84;
        } else {
            u32 v35 = At<u8>(v1, 0x29);
            u32 v36 = At<u8>(v1, 0x2A);
            u32 t24 = (v35 == 0) ? 0 : (u32)t1;
            u32 t25 = (v36 == 0) ? 0 : (u32)t2;
            u32 t26 = t25 + t24;
            m99 = (u64)t26;
        }
        m114 = m99;
    } else {
        m114 = 0;
    }
    u32 v37 = At<u32>(v1, 0x1C);
    if ((s32)(u32)m114 >= (s32)v37) {
        u32 v38 = At<u32>(v1, 0x20);
        u32 t27 = (u32)(((s32)(u32)m114 <= (s32)v38) ? 1 : 0);
        KEEP_S012(ks0, ks1, ks2);
        return t27;
    }
    KEEP_S012(ks0, ks1, ks2);
    return 0;
}
