// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 GameVariableTable_SetValue(u64, void*, f32) __asm__("_ZN17GameVariableTable8SetValueERK15GameVariableReff");
u64 RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj6964CC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x458];
    u32 mUnk490;  // 0x490
};

struct Arg1_6964CC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg2_6964CC {
    u8 mPad00[0xED4];
    f32 mUnkED4;  // 0xED4
};

u64 Fn_71006964CC(Obj6964CC* self, Arg1_6964CC* a1, Arg2_6964CC* a2, f32 f0) __asm__("Fn_71006964CC");

// 0x71006964CC
u64 Fn_71006964CC(Obj6964CC* self, Arg1_6964CC* a1, Arg2_6964CC* a2, f32 f0) {
    a2->mUnkED4 = f0;
    u8* t0 = (u8*)((u64)(At<u8*>((u8*)a1->mUnk10, 0x8)) + 0x7F5F0ull);
    u64 v2 = At<u64>(t0, 0);
    u8* v3 = (u8*)self->mUnk30;
    u64 r0 = GameVariableTable_SetValue(v2, v3 + 0x128, f0);
    u8* v4 = (u8*)self->mUnk20;
    u64 v5 = At<u64>(v4, 0xF0);
    u64 v6 = (u64)(s32)At<u32>(v4, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v6 == 0) {
        m3 = v5;
        goto tail0;
    }
    {
        u64 l0 = v5;
        u64 l1 = v6 << 2;
        for (;;) {
            u32 v7 = At<u32>(l0, 0);
            if (v7 == 0xE7D5ED8Bu) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t2 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t2;
            }
        }
        m10 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t3 = (u64)&((f32*)(v5))[v6];
        u64 m6;
        if (m3 == t3) {
            m6 = (u64)kNoParam;  // cold
        } else {
            m6 = At<u64>(v4, 0xB0) + (m3 - v5);
        }
        m10 = m6;
    }
    tail1:;
    u32 v9 = At<u32>(m10, 0);
    u64 m16;
    if ((u32)(v9 + 1) == 0) {
        m16 = r0;
        goto tail2;
    } else {
        u8* t7 = (u8*)((u64)((u64)a1 + (((u64)v9 & 0x1FFFFull) << 4)));
        u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
        u64 v10 = At<u64>(t8, 0);
        if (v10 == 0) {
            m16 = r0;
            goto tail2;
        } else {
            u32 v11 = At<u32>(v10, 0x18);
            if (v11 != v9) {
                m16 = r0;
                goto tail2;
            } else {
                if ((At<u8>(v10, 0x1C) & 6) != 2) {
                    m16 = r0;
                    goto tail2;
                } else {
                    u64 v14 = (u64)VtableEntry(v10, 0x10);
                    u64 r1 = ((u64 (*)(u64))v14)(v10);
                    if ((u32)r1 != 0xE7D5ED8Bu) {
                        m16 = r1;
                        goto tail2;
                    } else {
                        u32 v15 = self->mUnk490;
                        f32 t10 = f0 / 300.0f;
                        f32 t12 = ((0.0f - t10) >= 0.0f) ? 0.0f : t10;
                        f32 t14 = ((t12 + -1.0f) >= 0.0f) ? 1.0f : t12;
                        if ((u32)(v15 + 1) == 0) {
                            m16 = r1;
                            goto tail2;
                        } else {
                            u64 v18 = At<u64>(At<u8*>(At<u8*>(v10, 0x208), 0), 0x8);
                            u32 v19 = At<u16>(v18, 0x16);
                            u64 t15 = v18 + (u64)v19;
                            if (((v15 >> 31) & 1) != 0) {
                                return RunOpsE56A68(t15, (u64)v15, (u64)__builtin_bit_cast(u32, t14));  // cold
                            } else {
                                u64 t17 = (u64)(((u64)v15 >> 21) & 7);
                                u8* t19 = (u8*)((u64)&((u64*)(t15))[t17]);
                                u8* t20 = (u8*)((u64)&((u64*)(At<u64>(t19, 0x30)))[((u64)v15 & 0x3Full)]);
                                u64 v21 = At<u64>(t20, 0);
                                u8* t22 = (u8*)((u64)&((f32*)(v21))[(u64)(u32)((v15 >> 6) & 0x3FF)]);
                                At<f32>(t22, 0x4) = t14;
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
