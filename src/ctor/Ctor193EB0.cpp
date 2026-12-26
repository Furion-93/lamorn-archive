// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Floats3f Projector193FDC_Project(u64, void*) __asm__("_ZN15Projector193FDC7ProjectEPK11Vec3_193FDC");

struct Obj193EB0;

struct Arg1_193EB0 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

Floats3f Fn_7100193EB0(Obj193EB0* self, Arg1_193EB0* a1) __asm__("Fn_7100193EB0");

// 0x7100193EB0
Floats3f Fn_7100193EB0(Obj193EB0* self, Arg1_193EB0* a1) {
    u8* t0 = (u8*)((u64)(self) + 0x6F0268ull);
    u8* v0 = At<u8*>(t0, 0);
    u8* v1 = At<u8*>(v0, 0x20);
    u64 m24;
    Floats3f m49;
    if (v1 == 0) {
        m24 = (u64)self;  // cold
        goto tail0;  // cold
    }
    {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m3;
        u64 m10;
        if ((u32)v3 == 0) {
            m3 = v2;
            goto tail1;
        }
        {
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v4 = At<u32>(l0, 0);
                if (v4 == 0x97E16E10u) {
                    m3 = l0;
                    goto tail1;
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
            goto tail2;
        }
        tail1:;
        {
            u64 t3 = (u64)&((f32*)(v2))[v3];
            u64 m6;
            if (m3 == t3) {
                m6 = (u64)kNoParam;  // cold
            } else {
                m6 = At<u64>(v1, 0xB0) + (m3 - v2);
            }
            m10 = m6;
        }
        tail2:;
        u32 v6 = At<u32>(m10, 0);
        if ((u32)(v6 + 1) == 0) {
            m24 = (u64)self;  // cold
            goto tail0;  // cold
        }
        u8* t7 = (u8*)((u64)((u64)self + (((u64)v6 & 0x1FFFFull) << 4)));
        u8* t8 = (u8*)((u64)(t7) + 0x570160ull);
        u64 v7 = At<u64>(t8, 0);
        if (v7 == 0) {
            m24 = (u64)self;  // cold
            goto tail0;  // cold
        }
        u32 v8 = At<u32>(v7, 0x18);
        if (v8 != v6) {
            m24 = (u64)self;  // cold
            goto tail0;  // cold
        }
        if ((At<u8>(v7, 0x1C) & 6) != 2) {
            m24 = (u64)self;  // cold
            goto tail0;  // cold
        }
        u64 r0 = ((u64 (*)(u64))VtableEntry(v7, 0x10))(v7);
        if ((u32)r0 != 0x97E16E10u) {
            m24 = r0;  // cold
            goto tail0;  // cold
        }
        u8* v12 = At<u8*>(v7, 0);
        u64 r1 = ((u64 (*)(u64))At<u64>(v12, 0x10))(v7);
        if ((u32)r1 != 0x97E16E10u) {
            m24 = r1;  // cold
            goto tail0;  // cold
        }
        Floats3f r2 = Projector193FDC_Project(v7, a1);
        m49 = r2;
        goto tail5;
    }
    tail0:;
    {
        f32 v14 = a1->mUnk00;
        f32 v15 = a1->mUnk04;
        f32 v16 = a1->mUnk08;
        (void)m24;
        m49 = Floats3f{v14, v15, v16};
    }
    tail5:;
    return m49;
}
