// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

struct Elem10 {
    u8 mData[0x10];
};

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern const f32 G_71013BE4D4 __asm__("g_71013BE4D4");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
f32 Fn_acosf(f32) __asm__("acosf");

struct Obj1217FD0 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x10C];
    f32 mUnk134;  // 0x134
    u8 mPad138[0x4];
    u8 mUnk13C;  // 0x13C
    u8 mPad13D[0x1F];
    u8 mUnk15C;  // 0x15C
};

u32 Get1217FD0(Obj1217FD0* self, u8* a1);

// 0x7101217FD0
u32 Get1217FD0(Obj1217FD0* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m2;
    u64 m7;
    if ((u32)v2 == 0) {
        m2 = v1;
        goto tail0;
    }
    {
        u64 t0 = (u64)(v2 << 2);
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>((void*)l0, 0x0);
            if (v3 == 0x21C57D2Bu) {
                m2 = l0;
                goto tail0;
            } else {
                u64 t1 = (u64)(l1 - 0x4ull);
                if (l1 != 0x4ull) {
                    u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
                    u64 nl1 = t1;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    break;
                }
            }
        }
        m7 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v1))[v2];
        u64 m3;
        if ((u8*)m2 == (u8*)t2) {
            m3 = (u64)(u64)G_71013CE3C0;
        } else {
            u64 v4 = At<u64>((void*)v0, 0xB0);
            u64 t3 = (u64)(m2 - v1);
            u64 t4 = (u64)(v4 + t3);
            m3 = t4;
        }
        m7 = m3;
    }
    tail1:;
    u32 v5 = At<u32>((void*)m7, 0x0);
    u32 m54;
    if ((u32)(v5 + 0x1u) == 0) {
        goto tail2;
    }
    {
        u64 t5 = (u64)((u64)v5 & 0x1FFFFull);
        u64 t7 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t5];
        u64 v6 = At<u64>((void*)t7, 0x0);
        if (v6 == 0) {
            goto tail2;
        }
        u32 v7 = At<u32>((void*)v6, 0x18);
        if (v7 != v5) {
            goto tail2;
        }
        u32 v8 = (u32)At<u8>((void*)v6, 0x1C);
        u32 t8 = (u32)(v8 & 0x6u);
        if (t8 != 0x2u) {
            goto tail2;
        }
        u64 v9 = At<u64>((void*)v6, 0x0);
        u64 v10 = At<u64>((void*)v9, 0x10);
        u32 r0 = ((u32 (*)(u64))v10)(v6);
        if (r0 != 0x21C57D2Bu) {
            goto tail2;
        }
        u64 v11 = At<u64>((void*)v6, 0x0);
        u64 v12 = At<u64>((void*)v11, 0x10);
        u32 r1 = ((u32 (*)(u64))v12)(v6);
        if (r1 != 0x21C57D2Bu) {
            goto tail2;
        }
        u32 v13 = At<u32>(a1, 0x6F0924);
        u32 m38;
        if (!(v13 == 0)) {
            goto tail4;
        }
        {
            u32 v14 = At<u32>((void*)v6, 0x1C0);
            if (v14 == 0) {
                goto tail5;
            } else {
                goto tail4;
            }
            tail5:;
            {
            }
            m38 = 0x1;
            goto tail7;
        }
        tail4:;
        {
            u64 v15 = At<u64>(a1, 0x6F02B8);
            u32 m29;
            if (v15 == 0) {
                goto tail8;
            }
            {
                u32 v16 = At<u32>((void*)v6, 0x140);
                if ((u32)(v16 + 0x1u) == 0) {
                    goto tail8;
                }
                u32* rec0 = FindUsedRecord((RecordTable*)v15, v16);
                if (!rec0) {
                    goto tail8;
                } else {
                    u64 v17 = (u64)rec0;
                    u32 v19 = At<u32>((void*)v17, 0x14C);
                    if (v19 != 0x1u) {
                        goto tail8;
                    }
                    m29 = 0x1;
                    goto tail12;
                }
            }
            tail8:;
            {
                u32 v20 = (u32)self->mUnk15C;
                if (v20 != 0) {
                    goto tail2;
                }
                u64 v21 = self->mUnk20;
                u64 v22 = At<u64>((void*)v21, 0xF0);
                u64 v23 = (u64)(s32)At<u32>((void*)v21, 0xE8);
                u64 m16;
                u64 m21;
                if ((u32)v23 == 0) {
                    m16 = v22;
                    goto tail13;
                }
                {
                    u64 t11 = (u64)(v23 << 2);
                    u64 l2 = v22;
                    u64 l3 = t11;
                    for (;;) {
                        u32 v24 = At<u32>((void*)l2, 0x0);
                        if (v24 == 0x97EE0FEAu) {
                            m16 = l2;
                            goto tail13;
                        } else {
                            u64 t12 = (u64)(l3 - 0x4ull);
                            if (l3 != 0x4ull) {
                                u64 nl2 = (u64)(u64)(u8*)l2 + 0x4;
                                u64 nl3 = t12;
                                l2 = nl2;
                                l3 = nl3;
                                continue;
                            } else {
                                break;
                            }
                        }
                    }
                    m21 = (u64)(u64)G_71013CE3C0;
                    goto tail14;
                }
                tail13:;
                {
                    u64 t13 = (u64)&((f32*)(v22))[v23];
                    u64 m17;
                    if ((u8*)m16 == (u8*)t13) {
                        m17 = (u64)(u64)G_71013CE3C0;
                    } else {
                        u64 v25 = At<u64>((void*)v21, 0xB0);
                        u64 t14 = (u64)(m16 - v22);
                        u64 t15 = (u64)(v25 + t14);
                        m17 = t15;
                    }
                    m21 = m17;
                }
                tail14:;
                u32 v26 = At<u32>((void*)m21, 0x0);
                if ((u32)(v26 + 0x1u) == 0) {
                    goto tail2;
                }
                u64 t16 = (u64)((u64)v26 & 0x1FFFFull);
                u64 t18 = (u64)&((Elem10*)((u8*)a1 + 0x570160))[t16];
                u64 v27 = At<u64>((void*)t18, 0x0);
                if (v27 == 0) {
                    goto tail2;
                }
                u32 v28 = At<u32>((void*)v27, 0x18);
                if (v28 != v26) {
                    goto tail2;
                }
                u32 v29 = (u32)At<u8>((void*)v27, 0x1C);
                u32 t19 = (u32)(v29 & 0x6u);
                if (t19 != 0x2u) {
                    goto tail2;
                }
                u64 v30 = At<u64>((void*)v27, 0x0);
                u64 v31 = At<u64>((void*)v30, 0x10);
                u32 r2 = ((u32 (*)(u64))v31)(v27);
                if (r2 != 0x97EE0FEAu) {
                    goto tail2;
                }
                u64 v32 = At<u64>((void*)v27, 0x0);
                u64 v33 = At<u64>((void*)v32, 0x10);
                u32 r3 = ((u32 (*)(u64))v33)(v27);
                if (r3 != 0x97EE0FEAu) {
                    goto tail2;
                }
                f32 v34 = At<f32>((void*)v27, 0x698);
                f32 t20 = __builtin_fabsf(v34);
                u32 v35 = (u32)self->mUnk13C;
                if (!((t20 < 1.0f) ? v35 != 0x0u : 0)) {
                    goto tail2;
                }
                f32 v36 = self->mUnk134;
                f32 t21 = -1.0f - v36;
                f32 t22 = (t21 >= 0.0f) ? -1.0f : v36;
                f32 t23 = t22 + -1.0f;
                f32 t24 = (t23 >= 0.0f) ? 1.0f : t22;
                f32 r4 = Fn_acosf(t24);
                f32 v37 = G_71013BE4D4;
                f32 t25 = r4 * v37;
                u32 t26 = (u32)((t25 < 45.0f) ? 1 : 0);
                m29 = t26;
            }
            tail12:;
            m38 = m29;
        }
        tail7:;
        m54 = m38;
        goto tail15;
    }
    tail2:;
    {
        m54 = 0x0;
    }
    tail15:;
    return m54;
}
