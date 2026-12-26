// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEE0C __asm__("g_71013BEE0C");

struct ObjF849CC {
    u8 mPad00[0x70];
    f32 mUnk70;  // 0x70
    f32 mUnk74;  // 0x74
    f32 mUnk78;  // 0x78
    u8 mPad7C[0xF0];
    u32 mUnk16C;  // 0x16C
};

u32 Fn_7100F849CC(ObjF849CC* self, u64 a1) __asm__("Fn_7100F849CC");

// 0x7100F849CC
u32 Fn_7100F849CC(ObjF849CC* self, u64 a1) {
    u8* t1 = (u8*)((Stride<16>*)(u64)a1 + ((u64)self->mUnk16C & 0x1FFFFull));
    u64 t2 = (u64)(t1) + 0x570160ull;
    u64 v1 = At<u64>(t2, 0);
    ((void (*)(u64))VtableEntry(v1, 0x10))(v1);
    u32 v4 = At<u8>(v1, 0x3BC);
    u64 m9;
    if (v4 != 0) {
        f32 t3 = __builtin_fabsf(At<f32>(v1, 0x3B0) - self->mUnk70);
        f32 v7 = G_71013BEE0C;
        u32 m5;
        if (t3 < v7) {
            f32 t4 = __builtin_fabsf(At<f32>(v1, 0x3B4) - self->mUnk74);  // cold
            u32 m2;  // cold
            if (!(t4 < v7)) {  // cold
                m2 = 1;
            } else {  // cold
                u32 t6 = (u32)((!(__builtin_fabsf(At<f32>(v1, 0x3B8) - self->mUnk78) < v7)) ? 1 : 0);
                m2 = t6;
            }
            m5 = m2;  // cold
        } else {
            m5 = 1;
        }
        m9 = (u64)m5;
    }
    return ((v4 == 0) | (u32)m9) & 1;
}
