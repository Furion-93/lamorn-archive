// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern const f32 G_71013BEF98 __asm__("g_71013BEF98");

struct ObjDBAAE0;

void* InitDBAAE0(ObjDBAAE0* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3);

// 0x7100DBAAE0
void* InitDBAAE0(ObjDBAAE0* self, u8* a1, u64 a2, f32 f0, f32 f1, f32 f2, f32 f3) {
    void* m11;
    f32 m5;
    f32 m6;
    if ((u64)a2 == 0) {
        m11 = self;
        m5 = f0;
        m6 = f1;
    } else {
        f32 v0 = G_71013BEF98;
        u64 l0 = (u64)self;
        u64 l1 = a2;
        u64 l2 = (u64)(u8*)a1 + 0x8;
        for (;;) {
            u64 nl0 = (u64)(u8*)l0 + 0x18;
            u64 nl2 = (u64)(u8*)l2 + 0x10;
            f32 v1 = At<f32>((void*)l0, 0);
            At<u64>((void*)l2, -8) = FloatPair(1.0f, 1.0f);
            f32 t0 = __builtin_fabsf(v1);
            f32 t1 = __builtin_bit_cast(f32, (u32)(t0 != t0 ? 0 : t0 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t0 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t0));
            f32 t3 = t0 - ((f32)__builtin_bit_cast(s32, t1));
            f32 t4 = -(t3);
            u64 t6 = l1 - 1;
            f32 t8 = (((v1 >= 0.0f) ? t3 : t4) + 1.0f) * 0.5f;
            f32 t9 = t8 * v0;
            u32 t10 = (u32)(t9 != t9 ? 0 : t9 <= -0x1p31 ? (s32)(-0x7FFFFFFF - 1) : t9 >= 0x1p31 ? (s32)0x7FFFFFFF : (s32)t9);
            u32 t11 = (u32)(t10 | 0x7FFF0000u);
            At<u32>((void*)l2, 0) = t11;
            At<u32>((void*)l2, 0x4) = 0;
            if (l1 == 1) {
                break;
            }
            l0 = nl0;
            l1 = t6;
            l2 = nl2;
        }
        m11 = (u8*)l0 + 0x18;
        m5 = 1.0f;
        m6 = 0.5f;
    }
    return m11;
}
