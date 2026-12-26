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

extern u8 G_71019E7C6C[] __asm__("g_71019E7C6C");
u64 FindNamed(void*, void*, u64, u32) __asm__("Fn_7100065570");
Result CameraA(void*) __asm__("Fn_7100193D20");
Floats3f Init1D28D0(void*, u64, void*, void*, u64, u64, u64, f32) __asm__("_Z10Init1D28D0P9Obj1D28D0fmmPhmmm");

struct Obj1D26DC {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
};

Floats3f Init1D26DC(Obj1D26DC* self, u8* a1, u64 a2, u64 a3);

// 0x71001D26DC
Floats3f Init1D26DC(Obj1D26DC* self, u8* a1, u64 a2, u64 a3) {
    alignas(16) u8 loc0[0x30];
    alignas(8) u8 loc38[0x8];
    new (loc0) Result(CameraA(a1));
    u8* v0 = (u8*)self->mUnk30;
    f32 v1 = At<f32>(v0, 0x1B4);
    f32 v2 = At<f32>(v0, 0x1B8);
    u32 v3 = At<u32>(G_71019E7C6C, 0);
    At<f32>(loc38, 0) = v1;
    At<f32>(loc38, 0x4) = v2;
    u64 r1 = FindNamed(self, (u8*)a1 + 0x38, (u64)v3, 0x7D3512D7);
    f32 m67;
    f32 m68;
    f32 m61;
    if ((u32)((u32)r1 + 1) == 0) {
        goto tail0;
    }
    {
        u8* t1 = (u8*)((u64)((u64)a1 + ((u64)(u32)((u32)r1 & 0x1FFFFu) << 4)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v4 = At<u64>(t2, 0);
        if (v4 == 0) {
            goto tail0;
        }
        if (At<u32>(v4, 0x18) != (u32)r1) {
            goto tail0;
        }
        if ((At<u8>(v4, 0x1C) & 6) != 2) {
            goto tail0;
        }
        Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v4, 0x10))(v4);
        u64 r2 = p2.x;
        u64 y2 = p2.y;
        if ((u32)r2 != 0x7D3512D7u) {
            goto tail0;
        }
        u64 v9 = At<u64>(v4, 0xC0);
        u64 v10 = At<u64>(v4, 0xC8);
        ADD_REF_COUNT(v10);
        u64 v11 = At<u64>(v4, 0xD0);
        u64 v12 = At<u64>(v4, 0xD8);
        ADD_REF_COUNT(v12);
        u32 t12 = v9 == 0 || v11 == 0;
        u64 m12;
        u64 m13;
        u64 m14;
        f32 m9;
        f32 m10;
        f32 m6;
        if (v9 == 0 || v11 == 0) {
            m12 = y2;  // cold
            m13 = v9;  // cold
            m14 = v11;  // cold
            m9 = 0.0f;  // cold
            m10 = 0.0f;  // cold
            m6 = 0.0f;  // cold
        } else {
            Floats3f r3 = Init1D28D0(a1, a2, loc38, loc0, (u64)a3 & 0xFFFFFFFFull, v9, v11, 200.0f);
            u64 xj3_0 = JUNK_X(0);
            u64 xj3_1 = JUNK_X(1);
            m12 = xj3_1;
            m13 = 0;
            m14 = 0;
            m9 = r3.f0;
            m10 = r3.f1;
            m6 = r3.f2;
        }
        u32 m17 = DROP_REF_COUNT(v12);
        u64 m24;
        u64 m25;
        u64 m26;
        if ((s32)m17 <= 0) {
            u64 v14 = (u64)VtableEntry(v12, 0x8);  // warm 1
            Pair2 p4 = ((Pair2 (*)(u64, u64, u64, u64, u64, u64, u64))v14)(v12, m12, JUNK_X(2), JUNK_X(3), JUNK_X(4), m13, m14);  // warm 1
            u64 r4 = p4.x;  // warm 1
            m24 = p4.y;  // warm 1
            m25 = 0;  // warm 1
            m26 = 0;  // warm 1
        } else {
            m24 = m12;
            m25 = m13;
            m26 = m14;
        }
        if ((s32)DROP_REF_COUNT(v10) <= 0) {
            u64 v16 = (u64)VtableEntry(v10, 0x8);  // warm 1
            u64 r5 = ((u64 (*)(u64, u64, u64, u64, u64, u64, u64))v16)(v10, m24, JUNK_X(2), JUNK_X(3), JUNK_X(4), m25, m26);  // warm 1
        }
        if (t12 != 0) {
            goto tail0;
        }
        m67 = m9;
        m68 = m10;
        m61 = m6;
        goto tail5;
    }
    tail0:;
    {
        f32 v17 = At<f32>(loc0, 0x8);
        f32 v18 = At<f32>(loc0, 0xC);
        f32 v19 = At<f32>(loc0, 0x18);
        f32 v20 = At<f32>(loc0, 0x1C);
        f32 t22 = v17 * 200.0f;
        f32 v21 = At<f32>(loc0, 0x28);
        f32 v22 = At<f32>(loc0, 0x2C);
        f32 t23 = v19 * 200.0f;
        f32 t24 = v21 * 200.0f;
        f32 t25 = v18 + t22;
        f32 t26 = v20 + t23;
        f32 t27 = v22 + t24;
        m67 = t25;
        m68 = t26;
        m61 = t27;
    }
    tail5:;
    return {m67, m68, m61};
}
