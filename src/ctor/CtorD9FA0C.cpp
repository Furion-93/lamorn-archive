// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct ObjD9FA0C {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u64 mUnk08;  // 0x08
};

void Fn_7100D9FA0C(ObjD9FA0C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_7100D9FA0C");

// 0x7100D9FA0C
void Fn_7100D9FA0C(ObjD9FA0C* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u64 v0 = self->mUnk08;
    u64 v1 = (u64)(s32)self->mUnk00;
    u64 m24;
    if ((u32)v1 != 0) {
        u64 l9 = v0;  // cold
        u64 l11 = v1 << 4;  // cold
        u64 l12 = (u64)(u8*)v0 + 0x8;  // cold
        for (;;) {  // cold
            asm("" : "+r"(l11));  // cold
            u64 nl12 = (u64)(u8*)l12 + 0x10;
            u32 v2 = (u32)At<u8>((void*)l12, -8);
            u64 m11;
            if (v2 == 0) {
                m11 = l9;
            } else {
                u64 v3 = At<u64>((void*)l12, 0);
                u64 m5;
                if (v3 == 0) {
                    m5 = l9;
                } else {
                    Pair2 p0 = ((Pair2 (*)(u64, u64))(At<u64>(At<u8*>((void*)v3, 0), 0x8)))(v3, l9);
                    m5 = p0.y;
                }
                m11 = m5;
            }
            u64 t1 = l11 - 0x10ull;
            if (l11 == 0x10ull) {
                break;
            }
            l9 = m11;
            l11 = t1;
            l12 = nl12;
        }
        m24 = self->mUnk08;  // cold
    } else {
        m24 = v0;
    }
    if (m24 != 0) {
        asm("");  // count 1
        HeapFreeSel((void*)m24);  // inline HeapFreeSel  // count 1
        return;  // count 1
    }
}
