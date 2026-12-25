// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_ParamSize2A1930(void*, void*, u64, f32, f32) __asm__("_Z15ParamSize2A1930P11EntityWorldPK12Params2A1930i");

struct Obj224980 {
    u8 mData[1];
};

f32 Get224980(Obj224980* self, u8* a1);

// 0x7100224980
f32 Get224980(Obj224980* self, u8* a1) {
    u64 v0 = At<u64>(a1, 0xF0);
    u64 v1 = (u64)(s32)At<u32>(a1, 0xE8);
    u64 m2;
    u64 m6;
    if ((u32)v1 == 0) {
        m2 = v0;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v1 << 2);
        u64 l0 = v0;
        u64 l1 = t0;
        for (;;) {
            u32 v2 = At<u32>((void*)l0, 0x0);
            if (v2 == 0xD0368513u) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)((u64)l0 + 0x4);
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m6 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m3;
        if (m2 == t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v3 = At<u64>(a1, 0xB0);
            u64 t3 = (u64)(m2 - v0);
            u64 t4 = (u64)(v3 + t3);
            m3 = t4;
        }
        m6 = m3;
    }
    tail1:;
    u32 v4 = At<u32>((void*)m6, 0x0);
    if ((u32)(v4 + 0x1u) == 0) {
        goto tail2;
    } else {
        u64 t5 = (u64)((u64)v4 & 0x1FFFFull);
        u64 t6 = (u64)((u64)(u64)self + (t5 << 4));
        u64 t7 = (u64)((u8*)t6) + 0x570160ull;
        u64 v5 = At<u64>((void*)t7, 0x0);
        if (v5 == 0) {
            goto tail2;
        } else {
            u32 v6 = At<u32>((void*)v5, 0x18);
            if (v6 != v4) {
                goto tail2;
            } else {
                u32 v7 = (u32)At<u8>((void*)v5, 0x1C);
                u32 t8 = (u32)(v7 & 0x6u);
                if (t8 != 0x2u) {
                    goto tail2;
                } else {
                    u64 v8 = At<u64>((void*)v5, 0x0);
                    u64 v9 = At<u64>((void*)v8, 0x10);
                    u32 r0 = ((u32 (*)(u64))v9)(v5);
                    if (r0 != 0xD0368513u) {
                        goto tail2;
                    } else {
                        u64 v10 = At<u64>((void*)v5, 0x0);
                        u64 v11 = At<u64>((void*)v10, 0x10);
                        u32 r1 = ((u32 (*)(u64))v11)(v5);
                        f32 m10;
                        if (r1 != 0xD0368513u) {
                            goto tail2;
                        } else {
                            u64 v12 = At<u64>((void*)v5, 0x30);
                            f32 v13 = At<f32>((void*)v12, 0x34);
                            m10 = v13;
                            goto tail7;
                        }
                        tail7:;
                        {
                            return m10;
                        }
                    }
                }
            }
        }
    }
    tail2:;
    {
        u64 v14 = At<u64>(a1, 0xF0);
        u64 v15 = (u64)(s32)At<u32>(a1, 0xE8);
        u64 m20;
        u64 m24;
        if ((u32)v15 == 0) {
            m20 = v14;
            goto tail10;
        }
        {
            u64 t9 = (u64)(v15 << 2);
            u64 l2 = v14;
            u64 l3 = t9;
            for (;;) {
                u32 v16 = At<u32>((void*)l2, 0x0);
                if (v16 == 0x986AD9EAu) {
                    m20 = l2;
                    goto tail10;
                } else {
                    u64 t10 = (u64)(l3 - 0x4ull);
                    if (l3 != 0x4ull) {
                        u64 nl2 = (u64)((u64)l2 + 0x4);
                        u64 nl3 = t10;
                        l2 = nl2;
                        l3 = nl3;
                        continue;
                    } else {
                        break;
                    }
                }
            }
            m24 = (u64)(u64)G_71013CE3C0;
            goto tail11;
        }
        tail10:;
        {
            u64 t11 = (u64)&((f32*)(v14))[v15];
            u64 m21;
            if (m20 == t11) {
                m21 = (u64)(u64)G_71013CE3C0;
            } else {
                u64 v17 = At<u64>(a1, 0xB0);
                u64 t12 = (u64)(m20 - v14);
                u64 t13 = (u64)(v17 + t12);
                m21 = t13;
            }
            m24 = m21;
        }
        tail11:;
        u32 v18 = At<u32>((void*)m24, 0x0);
        if ((u32)(v18 + 0x1u) != 0) {
            u64 t14 = (u64)((u64)v18 & 0x1FFFFull);
            u64 t15 = (u64)((u64)(u64)self + (t14 << 4));
            u64 t16 = (u64)((u8*)t15) + 0x570160ull;
            u64 v19 = At<u64>((void*)t16, 0x0);
            if (v19 == 0) {
                goto tail12;
            } else {
                u32 v20 = At<u32>((void*)v19, 0x18);
                if (v20 != v18) {
                    goto tail12;
                } else {
                    u32 v21 = (u32)At<u8>((void*)v19, 0x1C);
                    u32 t17 = (u32)(v21 & 0x6u);
                    if (t17 != 0x2u) {
                        goto tail12;
                    } else {
                        u64 v22 = At<u64>((void*)v19, 0x0);
                        u64 v23 = At<u64>((void*)v22, 0x10);
                        u32 r2 = ((u32 (*)(u64))v23)(v19);
                        if (r2 != 0x986AD9EAu) {
                            goto tail12;
                        } else {
                            u64 v24 = At<u64>((void*)v19, 0x0);
                            u64 v25 = At<u64>((void*)v24, 0x10);
                            u32 r3 = ((u32 (*)(u64))v25)(v19);
                            if (r3 != 0x986AD9EAu) {
                                goto tail12;
                            } else {
                                f32 v26 = At<f32>((void*)v19, 0x328);
                                return v26;
                            }
                        }
                    }
                }
            }
        } else {
            goto tail12;
        }
        tail12:;
        {
            return Fn_ParamSize2A1930(self, a1, 0x0, JUNK_S(0), JUNK_S(1));
        }
    }
}
