// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

#define JUNK_X(n) ({ register u64 j_ __asm__("x" #n); __asm__ volatile("" : "=r"(j_)); j_; })
#define JUNK_S(n) ({ register f32 j_ __asm__("s" #n); __asm__ volatile("" : "=w"(j_)); j_; })
#define JUNK_D(n) ({ register f64 j_ __asm__("d" #n); __asm__ volatile("" : "=w"(j_)); j_; })

struct Obj125269C {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x5C];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x8];
    u32 mUnkA0;  // 0xA0
    u8 mPadA4[0x1E];
    u8 mUnkC2;  // 0xC2
};

u32 Get125269C(Obj125269C* self, u64 a1, f32 f0);

// 0x710125269C
u32 Get125269C(Obj125269C* self, u64 a1, f32 f0) {
    if (self->mUnkC2 != 0) {
        return 0;
    }
    u8* v1 = (u8*)self->mUnk30;
    u32 v2 = At<u8>(v1, 0x1C);
    f32 m35;
    f32 m39;
    if (v2 == 0) {
        f32 v3 = At<f32>(v1, 0x8);  // cold
        m35 = f0;  // cold
        m39 = v3;  // cold
    } else {
        u32 v4 = self->mUnk94;  // count 3000
        f32 m32;
        if ((u32)(v4 + 1) == 0) {  // count 3000
            m32 = 0.0f;
        } else {
            u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v4 & 0x1FFFFull)));
            u64 v5 = At<u64>(t1 + (u64)0x570160ull, 0x0);
            f32 m25;
            if (v5 == 0) {
                m25 = 0.0f;
            } else {
                u32 v6 = At<u32>(v5, 0x18);
                f32 m18;
                if (v6 != v4) {
                    m18 = 0.0f;
                } else {
                    u32 t3 = At<u8>(v5, 0x1C) & 6;
                    f32 m11;
                    if (t3 != 2) {
                        m11 = 0.0f;
                    } else {
                        u32 r0 = ((u32 (*)(u64))VtableEntry(v5, 0x10))(v5);
                        f32 m4;
                        if ((u32)r0 != 0x91E6BDC4u) {
                            m4 = 0.0f;
                        } else {
                            u64 v10 = At<u64>(v5, 0x88);
                            f32 r1 = ((f32 (*)(u64, u64))VtableEntry(v10, 0x48))(v10, a1);
                            m4 = r1;
                        }
                        m11 = m4;
                    }
                    m18 = m11;
                }
                m25 = m18;
            }
            m32 = m25;
        }
        f32 v14 = At<f32>((u8*)self->mUnk30, 0x8);
        m35 = v14;
        m39 = m32 * v14;
    }
    u32 v15 = self->mUnk94;
    f32 m75;
    if ((u32)(v15 + 1) == 0) {
        m75 = 0.0f;
    } else {
        u8* t6 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v15 & 0x1FFFFull)));
        u64 v16 = At<u64>(t6 + (u64)0x570160ull, 0x0);
        f32 m68;
        if (v16 == 0) {
            m68 = 0.0f;
        } else {
            u32 v17 = At<u32>(v16, 0x18);
            f32 m61;
            if (v17 != v15) {
                m61 = 0.0f;
            } else {
                u32 t8 = At<u8>(v16, 0x1C) & 6;
                f32 m54;
                if (t8 != 2) {
                    m54 = 0.0f;
                } else {
                    u64 r2 = ((u64 (*)(u64, f32))VtableEntry(v16, 0x10))(v16, m35);
                    f32 m47;
                    if ((u32)r2 != 0x91E6BDC4u) {
                        m47 = 0.0f;
                    } else {
                        u64 v21 = At<u64>(v16, 0x88);
                        f32 r3 = ((f32 (*)(u64, u64))VtableEntry(v21, 0x78))(v21, a1);
                        m47 = r3;
                    }
                    m54 = m47;
                }
                m61 = m54;
            }
            m68 = m61;
        }
        m75 = m68;
    }
    u32 m82;
    if (m75 <= m39) {
        m82 = 0;
    } else {
        u8* t10 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)self->mUnkA0 & 0x1FFFFull)));
        u64 v25 = At<u64>(t10 + (u64)0x570160ull, 0x0);
        ((void (*)(u64, f32))VtableEntry(v25, 0x10))(v25, JUNK_S(0));
        m82 = At<u32>(v25, 0x88) != 7;
    }
    return m82;
}
