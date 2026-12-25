// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");
extern u8 G_71013CE3C0[] __asm__("g_71013CE3C0");

struct Obj7C7560 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
};

void Init7C7560(Obj7C7560* self, u8* a1);

// 0x71007C7560
void Init7C7560(Obj7C7560* self, u8* a1) {
    u64 v0 = self->mUnk20;
    u64 v1 = At<u64>((void*)v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>((void*)v0, 0xE8);
    u64 m11;
    if ((u32)v2 == 0) {
        u64 t0 = (u64)&((f32*)(v1))[v2];  // cold
        u64 m0;  // cold
        if (v1 == t0) {  // cold
            m0 = (u64)(u64)G_71013CE3C0;
        } else {  // cold
            u64 v3 = At<u64>((void*)v0, 0xB0);
            u64 t1 = (u64)(v1 - v1);
            u64 t2 = (u64)(v3 + t1);
            m0 = t2;
        }
        m11 = m0;  // cold
    } else {
        u64 t3 = (u64)(v2 << 2);
        u64 m4;
        u64 l0 = v1;
        u64 l1 = t3;
        for (;;) {
            u64 t7 = (u64)(l1 - 0x4ull);
            u64 nl0 = (u64)(u64)(u8*)l0 + 0x4;
            u32 v4 = At<u32>((void*)l0, 0x0);
            if (v4 == 0x21C57D2Bu) {
                u64 t4 = (u64)&((f32*)(v1))[v2];
                if (l0 == t4) {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                } else {
                    u64 v5 = At<u64>((void*)v0, 0xB0);
                    u64 t5 = (u64)(l0 - v1);
                    u64 t6 = (u64)(v5 + t5);
                    m4 = t6;
                    break;
                }
            } else {
                if (l1 != 0x4ull) {
                    u64 nl1 = t7;
                    l0 = nl0;
                    l1 = nl1;
                    continue;
                } else {
                    m4 = (u64)(u64)G_71013CE3C0;
                    break;
                }
            }
        }
        m11 = m4;
    }
    u32 v6 = At<u32>((void*)m11, 0x0);
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v6, 0x21C57D2Bu);
    if (ent0) {
        u64 v7 = (u64)ent0;
        u64 t12 = (u64)(a1) + 0x6F02B8ull;
        u64 v12 = At<u64>((void*)t12, 0x0);
        if (!(v12 == 0)) {
            u32 v13 = At<u32>((void*)v7, 0x140);
            u32* rec0 = FindRecord((RecordTable*)v12, v13);
            if (rec0) {
                u64 v14 = (u64)rec0;
                f32 v16 = At<f32>((void*)v14, 0x24);
                f32 v17 = At<f32>((void*)v7, 0x1C8);
                f32 t15 = -(v16 * v17);
                f32 v18 = At<f32>((void*)v14, 0xE4);
                f32 t16 = __builtin_fabsf(v18);
                f32 v19 = G_71013BEE0C;
                if (t16 < v19) {
                    f32 v20 = At<f32>((void*)v14, 0xE8);
                    f32 t17 = __builtin_fabsf(v20 - t15);
                    if (!(t17 < v19)) {
                        u64 v21 = At<u64>((void*)v14, 0x18);
                        At<u32>((void*)v14, 0xE4) = 0x0;
                        At<f32>((void*)v14, 0xE8) = t15;
                        u64 t18 = (u64)(v21 | 0x4000ull);
                        At<u32>((void*)v14, 0xEC) = 0x0;
                        At<u64>((void*)v14, 0x18) = t18;
                    } else {
                        f32 v22 = At<f32>((void*)v14, 0xEC);
                        f32 t19 = __builtin_fabsf(v22);
                        if (!(t19 < v19)) {
                            u64 v23 = At<u64>((void*)v14, 0x18);
                            At<u32>((void*)v14, 0xE4) = 0x0;
                            At<f32>((void*)v14, 0xE8) = t15;
                            u64 t20 = (u64)(v23 | 0x4000ull);
                            At<u32>((void*)v14, 0xEC) = 0x0;
                            At<u64>((void*)v14, 0x18) = t20;
                        }
                    }
                } else {
                    u64 v24 = At<u64>((void*)v14, 0x18);
                    At<u32>((void*)v14, 0xE4) = 0x0;
                    At<f32>((void*)v14, 0xE8) = t15;
                    u64 t21 = (u64)(v24 | 0x4000ull);
                    At<u32>((void*)v14, 0xEC) = 0x0;
                    At<u64>((void*)v14, 0x18) = t21;
                }
            }
        }
    }
}
