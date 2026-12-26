// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Floats3f {
    f32 f0, f1, f2;
};

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoParam[] __asm__("g_71013CE3C0");
Floats3f AxisOwner173D8C_GetLinkedAxis(u64, void*, u64) __asm__("_ZNK15AxisOwner173D8C13GetLinkedAxisEP11EntityWorldi");
u64 FindEntity1B7B20(void*, void*) __asm__("_Z16FindEntity1B7B20RK8ParamSetP11EntityWorld");
Result Pose1B7C1C_GetMatrix(u64) __asm__("_ZNK10Pose1B7C1C9GetMatrixEv");

struct Obj1B7970;

struct Arg1_1B7970 {
    u8 mPad00[0x38];
    u64 mUnk38;  // 0x38
    u8 mPad40[0x70];
    u64 mUnkB0;  // 0xB0
    u8 mPadB8[0x30];
    u32 mUnkE8;  // 0xE8
    u8 mPadEC[0x4];
    u64 mUnkF0;  // 0xF0
};

Floats3f Fn_71001B7970(Obj1B7970* self, Arg1_1B7970* a1) __asm__("Fn_71001B7970");

// 0x71001B7970
Floats3f Fn_71001B7970(Obj1B7970* self, Arg1_1B7970* a1) {
    alignas(16) u8 frame[0x30];
    u64 v0 = a1->mUnkF0;
    u64 v1 = (u64)(s32)a1->mUnkE8;
    u64 m3;
    u64 m9;
    if ((u32)v1 == 0) {
        m3 = v0;
        goto tail0;
    }
    {
        u64 l0 = v0;
        u64 l1 = v1 << 2;
        for (;;) {
            u32 v2 = At<u32>(l0, 0);
            if (v2 == 0xA60A6693u) {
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
        m9 = (u64)kNoParam;
        goto tail1;
    }
    tail0:;
    {
        u64 t2 = (u64)&((f32*)(v0))[v1];
        u64 m6;
        if (m3 == t2) {
            m6 = (u64)kNoParam;  // cold
        } else {
            u64 v3 = a1->mUnkB0;
            m6 = v3 + (m3 - v0);
        }
        m9 = m6;
    }
    tail1:;
    u32 v4 = At<u32>(m9, 0);
    f32 m52;
    f32 m53;
    f32 m54;
    u64 m45;
    u64 m56;
    if (!((u32)(v4 + 1) != 0)) {
        goto tail2;
    }
    {
        u8* t6 = (u8*)((u64)((u64)self + (((u64)v4 & 0x1FFFFull) << 4)));
        u8* t7 = (u8*)((u64)(t6) + 0x570160ull);
        u64 v5 = At<u64>(t7, 0);
        if (v5 == 0) {
            goto tail2;
        }
        u32 v6 = At<u32>(v5, 0x18);
        if (v6 != v4) {
            goto tail2;
        }
        if ((At<u8>(v5, 0x1C) & 6) != 2) {
            goto tail2;
        }
        u64 v9 = (u64)VtableEntry(v5, 0x10);
        u32 r0 = ((u32 (*)(u64))v9)(v5);
        if (r0 != 0xA60A6693u) {
            goto tail2;
        }
        u8* v10 = At<u8*>(v5, 0);
        u64 r1 = ((u64 (*)(u64))At<u64>(v10, 0x10))(v5);
        if ((u32)r1 != 0xA60A6693u) {
            goto tail2;
        }
        u32 v12 = At<u8>(v5, 0x118);
        f32 m15;
        f32 m16;
        f32 m17;
        u64 m19;
        if (v12 != 0) {
            f32 v13 = At<f32>(v5, 0x10C);
            f32 v14 = At<f32>(v5, 0x110);
            f32 v15 = At<f32>(v5, 0x114);
            m15 = v13;
            m16 = v14;
            m17 = v15;
            m19 = r1;
        } else {
            Floats3f r2 = AxisOwner173D8C_GetLinkedAxis(v5, self, (u64)At<u32>(v5, 0x104));
            u64 xj2_0 = JUNK_X(0);
            m15 = r2.f0;
            m16 = r2.f1;
            m17 = r2.f2;
            m19 = xj2_0;
        }
        m52 = m15;
        m53 = m16;
        m54 = m17;
        m56 = m19;
        goto tail8;
    }
    tail2:;
    {
        u64 r3 = FindEntity1B7B20(a1, self);
        if (r3 == 0) {
            m45 = r3;  // cold
            goto tail3;  // cold
        }
        u8* t9 = (u8*)((u64)(self) + 0x6F02B8ull);
        u64 v17 = At<u64>(t9, 0);
        if (v17 == 0) {
            m45 = r3;  // cold
            goto tail3;  // cold
        }
        u32 v18 = At<u32>(r3, 0x140);
        if ((u32)(v18 + 1) == 0) {
            m45 = r3;  // cold
            goto tail3;  // cold
        }
        u8* t11 = (u8*)((u64)&((u64*)(v17))[((u64)v18 & 0x7FFull)]);
        u64 v19 = At<u64>(t11, 0x10);
        if (v19 == 0) {
            m45 = v19;  // cold
            goto tail3;  // cold
        }
        if (At<u32>(v19, 0) != v18) {
            m45 = v19;  // cold
            goto tail3;  // cold
        }
        new (frame) Result(Pose1B7C1C_GetMatrix(v19));
        f32 v21 = At<f32>(frame, 0x8);
        f32 v22 = At<f32>(frame, 0x18);
        f32 v23 = At<f32>(frame, 0x28);
        m52 = v21;
        m53 = v22;
        m54 = v23;
        m56 = JUNK_X(0);
        goto tail8;
    }
    tail3:;
    {
        u8* v24 = (u8*)a1->mUnk38;
        f32 v25 = At<f32>(v24, 0x8);
        f32 v26 = At<f32>(v24, 0x18);
        f32 v27 = At<f32>(v24, 0x28);
        m52 = v25;
        m53 = v26;
        m54 = v27;
        m56 = m45;
        goto tail8;
    }
    tail8:;
    return {m52, m53, m54};
}
