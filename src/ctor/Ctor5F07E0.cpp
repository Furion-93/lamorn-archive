// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_7100D5083C(void*, u64) __asm__("Fn_7100D5083C");

struct Obj5F07E0;

struct Arg1_5F07E0 {
    u8 mPad00[0x28];
    u32 mUnk28;  // 0x28
    u8 mPad2C[0x4];
    u64 mUnk30;  // 0x30
};

void Fn_71005F07E0(Obj5F07E0* self, Arg1_5F07E0* a1, f32 f0) __asm__("Fn_71005F07E0");

// 0x71005F07E0
void Fn_71005F07E0(Obj5F07E0* self, Arg1_5F07E0* a1, f32 f0) {
    u32 v0 = a1->mUnk28;
    if (v0 != 0) {
        u64 v1 = a1->mUnk30;  // cold
        u64 l2 = v1;  // cold
        u64 l3 = (u64)v0;  // cold
        u64 l4 = v1;  // cold
        for (;;) {  // warm 1
            u64 v2 = At<u64>(l2, 0x8);  // warm 1
            u64 m4;  // warm 1
            u64 m3;  // warm 1
            u64 m2;  // warm 1
            if (v2 == (u64)self) {  // warm 1
                Fn_7100D5083C((u8*)a1 + 0x28, l2);  // cold
                u64 v3 = a1->mUnk30;  // cold
                u32 v4 = a1->mUnk28;  // cold
                m4 = v3;  // cold
                m3 = (u64)v4;  // cold
                m2 = l2;  // cold
            } else {
                m4 = l4;  // warm 1
                m3 = l3;  // warm 1
                m2 = (u64)l2 + 0x10;  // warm 1
            }
            u64 t0 = (u64)(m4 + ((u64)(s32)(u32)m3 << 4));  // warm 1
            if (m2 == t0) {  // warm 1
                break;  // warm 1
            }
            u64 nl2 = m2;  // cold
            u64 nl3 = m3;  // cold
            u64 nl4 = m4;  // cold
            l2 = nl2;  // cold
            l3 = nl3;  // cold
            l4 = nl4;  // cold
        }
    }
}
