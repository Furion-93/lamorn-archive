// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_71004670B0(u64, void*, u64) __asm__("Fn_71004670B0");
u64 Fn_Get467360(u64, void*, void*) __asm__("_Z9Get467360P9Obj467360mPh");
u64 Fn_KeyFlagSet1CD6D4_Overlaps(void*, void*) __asm__("_ZNK16KeyFlagSet1CD6D48OverlapsEPKS_");

struct Obj466E8C {
    u8 mData[1];
};

u32 Fn_7100466E8C(Obj466E8C* self, u64 a1, u8* a2, u8* a3, f32 f0) __asm__("Fn_7100466E8C");

// 0x7100466E8C
u32 Fn_7100466E8C(Obj466E8C* self, u64 a1, u8* a2, u8* a3, f32 f0) {
    u64 v0 = At<u64>(a3, 0x88);
    u64 v1 = At<u64>((void*)v0, 0x38);
    u64 v2 = At<u64>((void*)v1, 0x140);
    void* m22;
    if (v2 == 0) {
        goto tail0;
    }
    {
        u64 v3 = At<u64>((void*)v2, 0x10);
        if (v3 == 0) {
            goto tail0;
        }
        void* m18;
        f32 l0 = f0;
        u64 l1 = (u64)(u64)self;
        u64 l2 = v3;
        u64 l3 = 0x0;
        for (;;) {
            u64 v4 = At<u64>((void*)l2, 0x30);
            u32 v5 = At<u32>((void*)v4, 0x278);
            u64 m0;
            if (v5 == 0x1u) {
                u64 r0 = Fn_Get467360(l2, self, a2);  // warm 10
                if ((((u32)r0 >> 0) & 1) == 0) {  // warm 10
                    m0 = r0;
                    goto tail2;
                } else {  // warm 10
                    u64 r1 = Fn_71004670B0(l2, self, a1);
                    if ((((u32)r1 >> 0) & 1) != 0) {
                        m18 = (u8*)l2 + 0x18;
                        break;
                    } else {
                        u64 v6 = At<u64>((void*)l2, 0x110);
                        if (v6 != 0) {
                            u64 nl1 = r1;
                            u64 nl2 = v6;
                            u64 nl3 = 0x1;
                            l1 = nl1;
                            l2 = nl2;
                            l3 = nl3;
                            continue;
                        } else {
                            m18 = G_71013CE3C0;
                            break;
                        }
                    }
                }
            } else {
                m0 = l1;
                goto tail2;
            }
            tail2:;
            {
                u64 v7 = At<u64>((void*)l2, 0x110);
                if (v7 != 0) {
                    u64 nl1 = m0;
                    u64 nl2 = v7;
                    l1 = nl1;
                    l2 = nl2;
                    continue;
                } else {
                    if ((((u32)l3 >> 0) & 1) != 0) {
                        goto tail0;
                    } else {
                        u64 v8 = At<u64>((void*)v2, 0x10);
                        if (v8 == 0) {
                            goto tail0;
                        } else {
                            void* m14;
                            u64 l4 = m0;
                            u64 l5 = v8;
                            for (;;) {
                                u64 v9 = At<u64>((void*)l5, 0x30);
                                u32 v10 = At<u32>((void*)v9, 0x278);
                                u64 m9;
                                if (v10 == 0x1u) {
                                    m9 = l4;
                                    goto tail5;
                                } else {
                                    u64 r2 = Fn_71004670B0(l5, self, a1);
                                    if ((((u32)r2 >> 0) & 1) != 0) {
                                        u32 v11 = (u32)At<u8>(a2, 0x1C);
                                        u32 t0 = (u32)(v11 & 0xF8u);
                                        if (t0 != 0xD8u) {
                                            m9 = r2;
                                            goto tail5;
                                        } else {
                                            u64 v12 = At<u64>((void*)l5, 0x30);
                                            u32 v13 = At<u32>((void*)v12, 0x278);
                                            if (v13 != 0) {
                                                if (v13 != 0x1u) {
                                                    m9 = r2;
                                                    goto tail5;
                                                } else {
                                                    u32 v14 = At<u32>(a2, 0x18);
                                                    u32 v15 = At<u32>((void*)l5, 0xFC);
                                                    if (v14 != v15) {
                                                        m9 = r2;
                                                        goto tail5;
                                                    } else {
                                                        m14 = (u8*)l5 + 0x18;
                                                        break;
                                                    }
                                                }
                                            } else {
                                                u64 v16 = At<u64>(a2, 0xF0);
                                                u64 v17 = (u64)(s32)At<u32>(a2, 0xE8);
                                                u64 m3;
                                                u64 m7;
                                                if ((u32)v17 == 0) {
                                                    m3 = v16;
                                                    goto tail7;
                                                }
                                                {
                                                    u64 t1 = (u64)(v17 << 2);
                                                    u64 l6 = v16;
                                                    u64 l7 = t1;
                                                    for (;;) {
                                                        u32 v18 = At<u32>((void*)l6, 0x0);
                                                        if (v18 == 0x9E20D0AFu) {
                                                            m3 = l6;
                                                            goto tail7;
                                                        } else {
                                                            u64 t2 = (u64)(l7 - 0x4ull);
                                                            if (l7 != 0x4ull) {
                                                                u64 nl6 = (u64)((u64)l6 + 0x4);
                                                                u64 nl7 = t2;
                                                                l6 = nl6;
                                                                l7 = nl7;
                                                                continue;
                                                            } else {
                                                                break;
                                                            }
                                                        }
                                                    }
                                                    m7 = (u64)(u64)G_71013CE3C0;
                                                    goto tail8;
                                                }
                                                tail7:;
                                                {
                                                    u64 t3 = (u64)&((f32*)(v16))[v17];
                                                    u64 m4;
                                                    if (m3 == t3) {
                                                        m4 = (u64)(u64)G_71013CE3C0;
                                                    } else {
                                                        u64 v19 = At<u64>(a2, 0xB0);
                                                        u64 t4 = (u64)(m3 - v16);
                                                        u64 t5 = (u64)(v19 + t4);
                                                        m4 = t5;
                                                    }
                                                    m7 = m4;
                                                }
                                                tail8:;
                                                u32 v20 = At<u32>((void*)m7, 0x0);
                                                EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v20, 0x9E20D0AFu);
                                                if (!ent0) {
                                                    m9 = r2;
                                                    goto tail5;
                                                } else {
                                                    u64 v21 = (u64)ent0;
                                                    u64 v28 = At<u64>((void*)l5, 0x30);
                                                    u64 r5 = Fn_KeyFlagSet1CD6D4_Overlaps((u8*)v21 + 0xF8, (u8*)v28 + 0x110);
                                                    if ((((u32)r5 >> 0) & 1) == 0) {
                                                        m9 = r5;
                                                        goto tail5;
                                                    } else {
                                                        m14 = (u8*)l5 + 0x18;
                                                        break;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        m9 = r2;
                                        goto tail5;
                                    }
                                }
                                tail5:;
                                {
                                    u64 v29 = At<u64>((void*)l5, 0x110);
                                    if (v29 != 0) {
                                        u64 nl4 = m9;
                                        u64 nl5 = v29;
                                        l4 = nl4;
                                        l5 = nl5;
                                        continue;
                                    } else {
                                        m14 = G_71013CE3C0;
                                        break;
                                    }
                                }
                            }
                            m18 = m14;
                            break;
                        }
                    }
                }
            }
        }
        m22 = m18;
        goto tail10;
    }
    tail0:;
    {
        m22 = G_71013CE3C0;
    }
    tail10:;
    u32 v30 = At<u32>((void*)m22, 0x0);
    return v30;
}
