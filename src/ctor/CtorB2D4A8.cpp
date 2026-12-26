// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct Floats3f {
    f32 f0, f1, f2;
};

Floats3f GetPosition(void*, f32, f32, f32, f32, f32, f32, f32, f32) __asm__("Fn_710009BEF8");
f32 SourceB2D590_MinValue(void*, u64, void*) __asm__("_ZN12SourceB2D5908MinValueEPvP10ItemB2D590");

struct ObjB2D4A8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

Floats3f GetB2D4A8(ObjB2D4A8* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5);

// 0x7100B2D4A8
Floats3f GetB2D4A8(ObjB2D4A8* self, u64 a1, u8* a2, u64 a3, u8* a4, u64 a5) {
    u64 v0 = At<u64>(a2, 0);
    f32 v1 = At<f32>(a4, 0xC);
    f32 v2 = At<f32>(a4, 0x1C);
    f32 v3 = At<f32>(a4, 0x2C);
    u64 v4 = At<u64>(v0, 0x48);
    u64 r0 = ((u64 (*)(void*))v4)(a2);
    f32 m11;
    f32 m12;
    f32 m8;
    if (r0 == 0) {
        m11 = v1;
        m12 = v2;
        m8 = v3;
    } else {
        f32 m0;
        if ((u32)a5 == 1) {
            f32 r1 = SourceB2D590_MinValue(self, a1, a2);  // cold
            m0 = r1;  // cold
        } else {
            f32 r2 = ((f32 (*)(void*))VtableEntry(a2, 0x10))(a2);
            m0 = r2;
        }
        f32 v8 = At<f32>(r0, 0x168);
        f32 t0 = m0 * At<f32>(self->mUnk08, 0x8);
        f32 t1 = 0.0f - t0;
        f32 t2 = (t1 >= 0.0f) ? 0.0f : t0;
        f32 t3 = t2 - v8;
        f32 t4 = (t3 >= 0.0f) ? v8 : t2;
        Floats3f r3 = GetPosition((u8*)r0 + 0xC0, t4, t3, v8, t1, 0.0f, 0.0f, 0.0f, 0.0f);
        m11 = r3.f0;
        m12 = r3.f1;
        m8 = r3.f2;
    }
    return {m11, m12, m8};
}
