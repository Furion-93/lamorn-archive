// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Elem10 {
    u8 mData[0x10];
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BEC9C[] __asm__("g_71013BEC9C") __attribute__((aligned(4)));

struct Obj1C4D84 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x20];
    u32 mUnk48;  // 0x48
    u8 mPad4C[0x8];
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u8 mPad5C[0x3F];
    u8 mUnk9B;  // 0x9B
};

u32 Fn_71001C4D84(Obj1C4D84* self, u8* a1) __asm__("Fn_71001C4D84");

// 0x71001C4D84
u32 Fn_71001C4D84(Obj1C4D84* self, u8* a1) {
    u64 t0 = (u64)((u64)self->mUnk54 & 0x1FFFFull);
    u8* t2 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t0]);
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))(At<u64>(At<u8*>((void*)v1, 0), 0x10)))(v1);
    u32 v4 = At<u32>((void*)v1, 0x38);
    u32 m50;
    if ((u32)(v4 + 1) == 0) {
        goto tail0;
    }
    {
        u64 t3 = (u64)((u64)v4 & 0x1FFFFull);
        u8* t5 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t3]);
        u64 v5 = At<u64>(t5, 0);
        if (v5 == 0) {
            goto tail0;
        }
        if (At<u32>((void*)v5, 0x18) != v4) {
            goto tail0;
        }
        u32 t6 = (u32)(((u32)At<u8>((void*)v5, 0x1C)) & 6);
        if (t6 != 2) {
            goto tail0;
        }
        u64 r1 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v5, 0), 0x10)))(v5);
        if ((u32)r1 != 0xBC5EB9D5u) {
            goto tail0;
        }
        u8* v10 = (u8*)self->mUnk20;
        u8* v11 = At<u8*>((void*)v5, 0x20);
        u8* v12 = At<u8*>(v10, 0x38);
        u8* v13 = At<u8*>(v11, 0x38);
        f32 v14 = At<f32>(v12, 0x3C);
        f32 v15 = At<f32>(v12, 0x40);
        f32 v16 = At<f32>(v13, 0x3C);
        f32 t7 = v15 - At<f32>(v13, 0x40);
        f32 v18 = At<f32>(v13, 0x44);
        f32 t8 = v14 - v16;
        f32 v19 = At<f32>(v12, 0x44);
        f32 t9 = t7 * t7;
        f32 v20 = At<f32>(G_71013BEC9C, 0);
        f32 t10 = v19 - v18;
        f32 t12 = __builtin_elementwise_fma(t10, t10, __builtin_elementwise_fma(t8, t8, t9));
        if (!(t12 < v20)) {
            goto tail0;
        }
        u32 v21 = self->mUnk58;
        f32 m4;
        f32 m14;
        u64 m17;
        if ((u32)(v21 + 1) == 0) {
            m4 = t9;  // cold
            goto tail3;  // cold
        }
        {
            u64 t13 = (u64)((u64)v21 & 0x1FFFFull);
            u8* t15 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t13]);
            u64 v22 = At<u64>(t15, 0);
            if (v22 == 0) {
                m4 = t9;  // cold
                goto tail3;  // cold
            }
            if (At<u32>((void*)v22, 0x18) != v21) {
                m4 = t9;  // cold
                goto tail3;  // cold
            }
            u32 t16 = (u32)(((u32)At<u8>((void*)v22, 0x1C)) & 6);
            if (t16 != 2) {
                m4 = t9;  // cold
                goto tail3;  // cold
            }
            u64 v26 = (u64)VtableEntry(v22, 0x10);
            u64 r2 = ((u64 (*)(u64, f32, f32, f32, f32, f32))v26)(v22, t12, v20, t10, v18, t9);
            if ((u32)r2 != 0xB1A9ECEDu) {
                m4 = JUNK_S(4);  // cold
                goto tail3;  // cold
            }
            m14 = JUNK_S(4);
            m17 = v22;
            goto tail5;
        }
        tail3:;
        {
            m14 = m4;
            m17 = 0;
        }
        tail5:;
        u64 t17 = (u64)((u64)self->mUnk48 & 0x1FFFFull);
        u8* t19 = (u8*)((u64)&((Elem10*)((u8*)a1 + 0x570160))[t17]);
        u64 v28 = At<u64>(t19, 0);
        u64 v30 = (u64)VtableEntry(v28, 0x10);
        ((void (*)(u64, f32, f32, f32, f32, f32))v30)(v28, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3), m14);
        u64 v31 = At<u64>((void*)m17, 0xD0);
        u32 m29;
        if (v31 == 0) {
            goto tail6;
        }
        {
            u32 v32 = At<u32>((void*)v28, 0x120);  // warm 10
            u64 m22;  // warm 10
            u64 l0 = v31;  // warm 10
            u64 l1 = 0;  // warm 10
            for (;;) {  // warm 10
                u32 v33 = At<u32>((void*)l0, 0x1C);
                u64 t20 = (u64)((v33 < v32) ? l1 : l0);
                u8* t21 = (u8*)((u64)((v33 < v32) ? (u64)((u64)l0 + 0x8) : l0));
                u64 v34 = At<u64>(t21, 0);
                if (v34 == 0) {
                    m22 = t20;
                    break;
                }
                l0 = v34;
                l1 = t20;
            }
            if (m22 == 0) {  // warm 10
                goto tail6;
            }
            if (At<u32>((void*)m22, 0x1C) > v32) {  // warm 10
                goto tail6;
            }
            u32 t22 = (u32)((At<f32>((void*)m22, 0x20) > 0.0f) ? 1 : 0);  // warm 10
            m29 = t22;  // warm 10
            goto tail8;  // warm 10
        }
        tail6:;
        {
            m29 = 0;
        }
        tail8:;
        m50 = m29;
        goto tail9;
    }
    tail0:;
    {
        u32 t23 = (u32)((((u32)self->mUnk9B) != 0) ? 1 : 0);
        m50 = t23;
    }
    tail9:;
    return m50;
}
