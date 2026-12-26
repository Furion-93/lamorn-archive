// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

Pair2 Fn_7100019F00(void*) __asm__("Fn_7100019F00");

struct Obj8DE690;

void Fn_71008DE690(Obj8DE690* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) __asm__("Fn_71008DE690");

// 0x71008DE690
void Fn_71008DE690(Obj8DE690* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                   f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    if (!((u64)self == (u64)a1)) {
        u64 l11 = (u64)self;
        for (;;) {
            if ((s32)DROP_REF_COUNT(At<u64>(l11, 0x150)) <= 0) {
                u64 v1 = At<u64>(l11, 0x150);  // cold
                Pair2 p0 = ((Pair2 (*)(u64))VtableEntry(v1, 0x8))(v1);  // cold
                u64 y0 = p0.y;  // cold
            }
            if (At<u8>(l11, 0x140) != 0) {
                Pair2 p1 = Fn_7100019F00((u8*)l11 + 0x130);  // warm 10
                u64 y1 = p1.y;  // warm 10
            }
            if ((s32)DROP_REF_COUNT(At<u64>(l11, 0x128)) <= 0) {
                u64 v6 = At<u64>(l11, 0x128);  // cold
                Pair2 p2 = ((Pair2 (*)(u64))VtableEntry(v6, 0x8))(v6);  // cold
                u64 y2 = p2.y;  // cold
            }
            if (At<u8>(l11, 0x118) != 0) {
                Pair2 p3 = Fn_7100019F00((u8*)l11 + 0x108);  // warm 10
                u64 y3 = p3.y;  // warm 10
            }
            if ((u64)l11 + 0x158 != (u64)a1) {
                l11 = (u64)l11 + 0x158;
                continue;
            }
            break;
        }
    }
}
