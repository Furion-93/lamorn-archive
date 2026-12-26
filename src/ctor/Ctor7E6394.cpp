// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013D5FDF[] __asm__("g_71013D5FDF");
f32 Fn_71007E64EC(f32, f32) __asm__("Fn_71007E64EC");
f32 Fn_71007E671C(f32, f32, f32) __asm__("Fn_71007E671C");
u64 Fn_71007E676C(u64, void*) __asm__("Fn_71007E676C");
u32 IsPositive5339D0(u64, void*) __asm__("_Z16IsPositive5339D0P11Table5339D0PKj");

struct Obj7E6394 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0xEC0];
    u32 mUnkEF8;  // 0xEF8
};

struct Arg1_7E6394 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

f32 Fn_71007E6394(Obj7E6394* self, Arg1_7E6394* a1) __asm__("Fn_71007E6394");

// 0x71007E6394
f32 Fn_71007E6394(Obj7E6394* self, Arg1_7E6394* a1) {
    u8* v0 = (u8*)a1->mUnk10;
    u8* v1 = (u8*)self->mUnk30;
    u8* v2 = At<u8*>(v0, 0x8);
    u8* t0 = (u8*)((u64)(v2) + 0x7F5F0ull);
    u64 v3 = At<u64>(t0, 0);
    u32 r0 = IsPositive5339D0(v3, v1 + 0x7C0);
    u64 t1 = (u64)((u64)self + 0x2638ull);
    u32 v4 = (u32)At<u8>((void*)t1, 0x2C);
    u8* t2 = (u8*)((u64)((v4 == 0) ? (u64)((u64)v1 + 0x11C) : t1));
    u32 v5 = self->mUnkEF8;
    f32 m2;
    if (v5 != 5) {
        if (v5 > 6) {
            goto tail1;
        } else {
            switch (v5) {
            case 6:
                {
                    f32 v6 = At<f32>(v1, 0x38);
                    m2 = v6;
                    goto tail0;
                }
            case 0:
                {
                    f32 v7 = At<f32>(t2, 0x1C);
                    f32 v8 = At<f32>(v1, 0x50);
                    f32 v9 = At<f32>(v1, 0x2C);
                    return Fn_71007E671C(v8, v9, v7);
                }
            case 1:
                {
                    u64 v10 = self->mUnk20;
                    u8* r2 = (u8*)Fn_71007E676C(v10, a1);
                    if (r2 == 0) {
                        goto tail2;
                    } else {
                        u32 v11 = At<u32>(r2, 0xC0);
                        if ((s32)v11 <= (s32)1) {
                            f32 v12 = At<f32>(v1, 0x38);
                            m2 = v12;
                            goto tail0;
                        } else {
                            goto tail2;
                        }
                    }
                    tail2:;
                    {
                        f32 v13 = At<f32>(t2, 0x1C);
                        f32 v14 = At<f32>(v1, 0x58);
                        f32 v15 = At<f32>(v1, 0x2C);
                        return Fn_71007E671C(v14, v15, v13);
                    }
                }
            case 2:
                {
                    u64 t3 = 0x10ull;
                    if (!(((u32)(r0 & 1) != 0)))  // cold
                        t3 = (u64)(0xCull);  // cold
                    u8* t4 = (u8*)((u64)(t2) + t3);
                    f32 v16 = At<f32>(t4, 0);
                    u64 t5 = (u64)(((u32)(r0 & 1) != 0) ? 0x44ull : 0x40ull);
                    u8* t6 = (u8*)((u64)(v1) + t5);
                    f32 v17 = At<f32>(t6, 0);
                    u64 t7 = (u64)(((u32)(r0 & 1) != 0) ? 0x20ull : 0x1Cull);
                    u8* t8 = (u8*)((u64)(v1) + t7);
                    f32 v18 = At<f32>(t8, 0);
                    return Fn_71007E671C(v17, v18, v16);
                }
            case 3:
                {
                    u64 t9 = 0x10ull;
                    if (!(((u32)(r0 & 1) != 0)))  // cold
                        t9 = (u64)(0xCull);  // cold
                    u8* t10 = (u8*)((u64)(t2) + t9);
                    f32 v19 = At<f32>(t10, 0);
                    u64 t11 = (u64)(((u32)(r0 & 1) != 0) ? 0x4Cull : 0x48ull);
                    u8* t12 = (u8*)((u64)(v1) + t11);
                    f32 v20 = At<f32>(t12, 0);
                    u64 t13 = (u64)(((u32)(r0 & 1) != 0) ? 0x20ull : 0x1Cull);
                    u8* t14 = (u8*)((u64)(v1) + t13);
                    f32 v21 = At<f32>(t14, 0);
                    return Fn_71007E671C(v20, v21, v19);
                }
            case 4:
                {
                    f32 v22 = At<f32>(v1, 0x3C);
                    f32 v23 = At<f32>(v1, 0x10);
                    return Fn_71007E64EC(v22, v23);
                }
            case 5:
                {
                    goto tail1;
                }
            }
        }
        tail1:;
        {
            return 0.0f;
        }
    } else {
        f32 v24 = At<f32>(v1, 0x34);
        m2 = v24;
        goto tail0;
    }
    tail0:;
    {
        f32 v25 = At<f32>(v1, 0xC);
        return Fn_71007E64EC(m2, v25);
    }
}
