// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");
u64 Fn_710027F1E8(u64, void*, f32) __asm__("_ZN17GameVariableTable8SetValueERK15GameVariableReff");
u64 Fn_RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj6964CC {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x458];
    u32 mUnk490;  // 0x490
};

u64 Fn_71006964CC(Obj6964CC* self, u8* a1, u8* a2, f32 f0) __asm__("Fn_71006964CC");

// 0x71006964CC
u64 Fn_71006964CC(Obj6964CC* self, u8* a1, u8* a2, f32 f0) {
    At<f32>(a2, 0xED4) = f0;
    u64 v0 = At<u64>(a1, 0x10);
    u64 v1 = At<u64>((void*)v0, 0x8);
    u64 t0 = (u64)((u8*)v1) + 0x7F5F0ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u64 v3 = self->mUnk30;
    u64 r0 = Fn_710027F1E8(v2, (u8*)v3 + 0x128, f0);
    u64 v4 = self->mUnk20;
    u64 v5 = At<u64>((void*)v4, 0xF0);
    u64 v6 = (u64)(s32)At<u32>((void*)v4, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v6 == 0) {
        m3 = v5;
        goto tail0;
    }
    {
        u64 t1 = (u64)(v6 << 2);
        u64 l0 = v5;
        u64 l1 = t1;
        for (;;) {
            u32 v7 = At<u32>((void*)l0, 0x0);
            if (v7 == 0xE7D5ED8Bu) {
                m3 = l0;
                goto tail0;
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
        m10 = (u64)(u64)G_71013CE3C0;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v5))[v6];
        u64 m6;
        if (m3 == t3) {
            m6 = (u64)(u64)G_71013CE3C0;  // cold
        } else {
            u64 v8 = At<u64>((void*)v4, 0xB0);
            u64 t4 = (u64)(m3 - v5);
            u64 t5 = (u64)(v8 + t4);
            m6 = t5;
        }
        m10 = m6;
    }
    tail1:;
    u32 v9 = At<u32>((void*)m10, 0x0);
    u64 m16;
    if ((u32)(v9 + 0x1u) == 0) {
        m16 = r0;
        goto tail2;
    } else {
        u64 t6 = (u64)((u64)v9 & 0x1FFFFull);
        u64 t7 = (u64)((u64)(u64)a1 + (t6 << 4));
        u64 t8 = (u64)((u8*)t7) + 0x570160ull;
        u64 v10 = At<u64>((void*)t8, 0x0);
        if (v10 == 0) {
            m16 = r0;
            goto tail2;
        } else {
            u32 v11 = At<u32>((void*)v10, 0x18);
            if (v11 != v9) {
                m16 = r0;
                goto tail2;
            } else {
                u32 v12 = (u32)At<u8>((void*)v10, 0x1C);
                u32 t9 = (u32)(v12 & 0x6u);
                if (t9 != 0x2u) {
                    m16 = r0;
                    goto tail2;
                } else {
                    u64 v13 = At<u64>((void*)v10, 0x0);
                    u64 v14 = At<u64>((void*)v13, 0x10);
                    u64 r1 = ((u64 (*)(u64))v14)(v10);
                    if ((u32)r1 != 0xE7D5ED8Bu) {
                        m16 = r1;
                        goto tail2;
                    } else {
                        u32 v15 = self->mUnk490;
                        f32 t10 = f0 / 300.0f;
                        f32 t11 = 0.0f - t10;
                        f32 t12 = (t11 >= 0.0f) ? 0.0f : t10;
                        f32 t13 = t12 + -1.0f;
                        f32 t14 = (t13 >= 0.0f) ? 1.0f : t12;
                        if ((u32)(v15 + 0x1u) == 0) {
                            m16 = r1;
                            goto tail2;
                        } else {
                            u64 v16 = At<u64>((void*)v10, 0x208);
                            u64 v17 = At<u64>((void*)v16, 0x0);
                            u64 v18 = At<u64>((void*)v17, 0x8);
                            u32 v19 = (u32)At<u16>((void*)v18, 0x16);
                            u64 t15 = (u64)(v18 + (u64)v19);
                            if (((v15 >> 31) & 1) != 0) {
                                u32 t16 = __builtin_bit_cast(u32, t14);  // cold
                                return Fn_RunOpsE56A68(t15, (u64)v15, (u64)t16);  // cold
                            } else {
                                u64 t17 = (u64)(((u64)v15 >> 21) & 0x7);
                                u64 t18 = (u64)((u64)v15 & 0x3Full);
                                u64 t19 = (u64)&((u64*)(t15))[t17];
                                u64 v20 = At<u64>((void*)t19, 0x30);
                                u64 t20 = (u64)&((u64*)(v20))[t18];
                                u64 v21 = At<u64>((void*)t20, 0x0);
                                u32 t21 = (u32)((v15 >> 6) & 0x3FF);
                                u64 t22 = (u64)&((f32*)(v21))[(u64)(u32)t21];
                                At<f32>((void*)t22, 0x4) = t14;
                                m16 = t15;
                                goto tail2;
                            }
                        }
                    }
                }
            }
        }
    }
    tail2:;
    {
        return m16;
    }
}
