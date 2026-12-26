// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 G_71013BFA7C[] __asm__("g_71013BFA7C");
extern u8 G_71013BFA80[] __asm__("g_71013BFA80");

struct Obj7649D8 {
    u8 mPad00[0xC8];
    u32 mUnkC8;  // 0xC8
};

Floats3f Fn_71007649D8(Obj7649D8* self, u8* a1) __asm__("Fn_71007649D8");

// 0x71007649D8
Floats3f Fn_71007649D8(Obj7649D8* self, u8* a1) {
    u32 v0 = self->mUnkC8;
    u64 m32;
    u64 m8;
    if ((u32)(v0 + 1) == 0) {
        m8 = (u64)self;  // warm 1
        goto tail0;  // warm 1
    }
    {
        u64 t2 = (u64)((u8*)((u64)a1 + (((u64)v0 & 0x1FFFFull) << 4))) + 0x570160ull;
        u64 v1 = At<u64>(t2, 0);
        if (v1 == 0) {
            m8 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if (At<u32>(v1, 0x18) != v0) {
            m8 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if ((At<u8>(v1, 0x1C) & 6) != 2) {
            m8 = (u64)self;  // cold
            goto tail0;  // cold
        }
        u64 r0 = ((u64 (*)(u64))VtableEntry(v1, 0x10))(v1);
        if ((u32)r0 != 0x21C57D2Bu) {
            m8 = r0;  // cold
            goto tail0;  // cold
        }
        m32 = v1;
        goto tail2;
    }
    tail0:;
    {
        m32 = 0;
    }
    tail2:;
    u64 t4 = (u64)(a1) + 0x6F02B8ull;
    u64 v6 = At<u64>(t4, 0);
    u64 m45;
    if (v6 == 0) {
        m45 = v6;
    } else {
        u32 v7 = At<u32>(m32, 0x140);
        u64 m43;
        if ((u32)(v7 + 1) == 0) {
            goto tail3;  // cold
        }
        {
            u64 t6 = (u64)&((u64*)(v6))[((u64)v7 & 0x7FFull)];
            u64 v8 = At<u64>(t6, 0x10);
            if (v8 == 0) {
                goto tail3;  // cold
            }
            if (At<u32>(v8, 0) != v7) {
                goto tail3;  // cold
            }
            m43 = v8;
            goto tail5;
        }
        tail3:;
        {
            m43 = 0;
        }
        tail5:;
        m45 = m43;
    }
    u64 t7 = (u64)((m45 == 0) ? (u64)G_71013BFA7C : (u64)((u64)m45 + 0x84));
    f32 v10 = At<f32>(t7, 0);
    u64 t8 = (u64)((m45 == 0) ? (u64)G_71013BFA80 : (u64)((u64)m45 + 0x88));
    f32 v11 = At<f32>(t8, 0);
    u64 t9 = (u64)((m45 == 0) ? (u64)(G_71013BFA80 + 0x4) : (u64)((u64)m45 + 0x8C));
    return {v10, v11, At<f32>(t9, 0)};
}
