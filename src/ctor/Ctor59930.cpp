// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BE000[] __asm__("g_71013BE000");
extern u8 G_71013BE918[] __asm__("g_71013BE918") __attribute__((aligned(8)));
extern u8 kBudget[] __asm__("g_71013BEC88") __attribute__((aligned(8)));
extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 IsMoving(u64, u64, f32, f32, f32, f32) __asm__("Fn_7100059AD0");
Floats3f Fn_7100259D64(void*, u64, void*, f32, f32, f32) __asm__("Fn_7100259D64");

struct Obj59930 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0xF0];
    f32 mUnk118;  // 0x118
    f32 mUnk11C;  // 0x11C
    f32 mUnk120;  // 0x120
    u8 mPad124[0x8];
    f32 mUnk12C;  // 0x12C
    f32 mUnk130;  // 0x130
    f32 mUnk134;  // 0x134
    u8 mUnk138;  // 0x138
    u8 mPad139[0x217];
    f32 mUnk350;  // 0x350
};

Floats3f Fn_7100059930(Obj59930* self, u64 a1, u32 a2) __asm__("Fn_7100059930");

// 0x7100059930
Floats3f Fn_7100059930(Obj59930* self, u64 a1, u32 a2) {
    u8* v0 = (u8*)self->mUnk20;
    u64 v1 = At<u64>(v0, 0xF0);
    u64 v2 = (u64)(s32)At<u32>(v0, 0xE8);
    u64 m3;
    u64 m10;
    if ((u32)v2 == 0) {
        m3 = v1;
        goto tail0;
    }
    {
        u64 t0 = v2 << 2;
        u64 l0 = v1;
        u64 l1 = t0;
        for (;;) {
            u32 v3 = At<u32>(l0, 0);
            if (v3 == 0xF29B7124u) {
                m3 = l0;
                goto tail0;
            } else {
                u64 t1 = l1 - 4;
                if (l1 == 4) {
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t1;
            }
        }
        m10 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u8* t2 = (u8*)((u64)&((f32*)(v1))[v2]);
        u64 m6;
        if ((u8*)m3 == t2) {
            m6 = (u64)kNoParam;  // cold
        } else {
            u64 v4 = At<u64>(v0, 0xB0);
            u64 t3 = m3 - v1;
            u64 t4 = v4 + t3;
            m6 = t4;
        }
        m10 = m6;
    }
    tail1:;
    u32 v5 = At<u32>(m10, 0);
    u32 m54;
    u64 m20;
    u64 m40;
    if ((u32)(v5 + 1) == 0) {
        m20 = (u64)self;  // cold
        goto tail2;  // cold
    }
    {
        u8* t6 = (u8*)((u64)((u64)a1 + (((u64)v5 & 0x1FFFFull) << 4)));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v6 = At<u64>(t7, 0);
        if (v6 == 0) {
            m20 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v7 = At<u32>(v6, 0x18);
        if (v7 != v5) {
            m20 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u32 v8 = At<u8>(v6, 0x1C);
        u32 t8 = v8 & 6;
        if (t8 != 2) {
            m20 = (u64)self;  // cold
            goto tail2;  // cold
        }
        u64 v10 = (u64)VtableEntry(v6, 0x10);
        u64 r0 = ((u64 (*)(u64))v10)(v6);
        if ((u32)r0 != 0xF29B7124u) {
            m20 = r0;  // cold
            goto tail2;  // cold
        }
        u8* v11 = At<u8*>(v6, 0);
        u64 v12 = At<u64>(v11, 0x10);
        u64 r1 = ((u64 (*)(u64))v12)(v6);
        if ((u32)r1 != 0xF29B7124u) {
            m20 = r1;  // cold
            goto tail2;  // cold
        }
        u64 r2 = IsMoving(v6, a1, JUNK_S(0), JUNK_S(1), JUNK_S(2), JUNK_S(3));
        m54 = 1;
        m40 = r2;
        goto tail4;
    }
    tail2:;
    {
        m54 = 0;
        m40 = m20;
    }
    tail4:;
    f32 m60;
    f32 m61;
    f32 m62;
    if (((u32)a2 & 0xFFu) != 1) {
        goto tail5;
    }
    {
        f32 v13 = self->mUnk350;  // warm 10
        f32 v14 = At<f32>(G_71013BE918, 0);  // warm 10
        f32 v15 = At<f32>(kBudget, 0);  // warm 10
        f32 t10 = ((u32)(m54 & (u32)m40) != 0) ? v15 : v14;  // warm 10
        if (!(v13 <= t10)) {  // warm 10
            goto tail5;
        }
        u32 v16 = self->mUnk138;  // warm 10
        if (v16 == 0) {  // warm 10
            goto tail5;
        }
        Floats3f r3 = Fn_7100259D64(self, a1, (u8*)self + 0x12C, v13, t10, v15);  // warm 10
        u64 xj3_0 = JUNK_X(0);  // warm 10
        f32 t11 = self->mUnk12C + r3.f0;  // warm 10
        f32 v18 = self->mUnk130;  // warm 10
        f32 t12 = v18 + r3.f1;  // warm 10
        f32 v19 = self->mUnk134;  // warm 10
        m60 = t11;  // warm 10
        m61 = t12;  // warm 10
        m62 = r3.f2 + v19;  // warm 10
        goto tail7;  // warm 10
    }
    tail5:;
    {
        f32 v20 = self->mUnk118;
        f32 v21 = self->mUnk11C;
        f32 v22 = self->mUnk120;
        m60 = v20;
        m61 = v21;
        m62 = v22;
    }
    tail7:;
    return {m60, m61, m62};
}
