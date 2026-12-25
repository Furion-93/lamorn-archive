// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEEAC __asm__("g_71013BEEAC");

struct Obj497FB4 {
    u8 mPad0[0xC0];
    f32 mUnkC0;  // 0xC0
    f32 mUnkC4;  // 0xC4
    u8 mPadC8[0x20];
    u8 mUnkE8;  // 0xE8
    u8 mPadE9[0x1];
    u8 mUnkEA;  // 0xEA
};

void Init497FB4(Obj497FB4* self, u8* a1, u8* a2);

// 0x7100497FB4
void Init497FB4(Obj497FB4* self, u8* a1, u8* a2) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x70);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 t0 = (u64)(a1) + 0x6F02B8ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    if (!(v2 == 0)) {
        u32 v3 = At<u32>((void*)r0, 0x140);
        u32* rec0 = FindRecord((RecordTable*)v2, v3);
        if (rec0) {
            u64 v4 = (u64)rec0;
            u32 v6 = (u32)self->mUnkE8;
            if (v6 == 0) {
                f32 v7 = self->mUnkC0;
                f32 v8 = At<f32>((void*)v4, 0x114);
                f32 t3 = __builtin_fabsf(v8 - v7);
                f32 v9 = G_71013BEEAC;
                if (!(t3 < v9)) {
                    u64 v10 = At<u64>((void*)v4, 0x18);
                    At<f32>((void*)v4, 0x114) = v7;
                    u64 t4 = (u64)(v10 | 0x40000ull);
                    At<u64>((void*)v4, 0x18) = t4;
                }
                f32 v11 = self->mUnkC4;
                f32 v12 = At<f32>((void*)v4, 0x118);
                f32 t5 = __builtin_fabsf(v12 - v11);
                if (!(t5 < v9)) {
                    At<f32>((void*)v4, 0x118) = v11;
                    u64 v13 = At<u64>((void*)v4, 0x18);
                    u64 t6 = (u64)(v13 | 0x80000ull);
                    At<u64>((void*)v4, 0x18) = t6;
                }
            } else {
                u32 v14 = (u32)self->mUnkEA;
                if (v14 == 0) {
                    f32 v15 = self->mUnkC0;
                    f32 v16 = At<f32>((void*)v4, 0x114);
                    f32 t7 = __builtin_fabsf(v16 - v15);
                    f32 v17 = G_71013BEEAC;
                    if (!(t7 < v17)) {
                        u64 v18 = At<u64>((void*)v4, 0x18);
                        At<f32>((void*)v4, 0x114) = v15;
                        u64 t8 = (u64)(v18 | 0x40000ull);
                        At<u64>((void*)v4, 0x18) = t8;
                    }
                    f32 v19 = self->mUnkC4;
                    f32 v20 = At<f32>((void*)v4, 0x118);
                    f32 t9 = __builtin_fabsf(v20 - v19);
                    if (!(t9 < v17)) {
                        At<f32>((void*)v4, 0x118) = v19;
                        u64 v21 = At<u64>((void*)v4, 0x18);
                        u64 t10 = (u64)(v21 | 0x80000ull);
                        At<u64>((void*)v4, 0x18) = t10;
                    }
                } else {
                    f32 v22 = At<f32>((void*)v4, 0x114);
                    f32 t11 = __builtin_fabsf(v22);
                    f32 v23 = G_71013BEEAC;
                    if (!(t11 < v23)) {
                        u64 v24 = At<u64>((void*)v4, 0x18);
                        At<u32>((void*)v4, 0x114) = 0x0;
                        u64 t12 = (u64)(v24 | 0x40000ull);
                        At<u64>((void*)v4, 0x18) = t12;
                    }
                    f32 v25 = At<f32>((void*)v4, 0x118);
                    f32 t13 = v25 + -1.0f;
                    f32 t14 = __builtin_fabsf(t13);
                    if (!(t14 < v23)) {
                        At<u32>((void*)v4, 0x118) = 0x3F800000;
                        u64 v26 = At<u64>((void*)v4, 0x18);
                        u64 t15 = (u64)(v26 | 0x80000ull);
                        At<u64>((void*)v4, 0x18) = t15;
                    }
                }
            }
        }
    }
}
