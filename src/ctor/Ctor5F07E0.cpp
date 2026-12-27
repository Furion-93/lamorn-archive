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
[[gnu::cold]] void Fn_71005F07E0(Obj5F07E0* self, Arg1_5F07E0* a1, f32 f0) {  // hot
    u32 v0 = a1->mUnk28;
    if (v0 != 0) {
        u64 v1 = a1->mUnk30;  // count 100
        u64 l2 = v1;  // count 100
        u32 l3 = (u64)v0;  // count 100
        u64 l4 = v1;  // count 100
        for (;;) {  // count 100
            u64 v2 = At<u64>(l2, 0x8);  // count 100
            u64 m4;
            u64 m3;
            u64 m2;
            if (v2 == (u64)self) {  // count 100
                Fn_7100D5083C((u8*)a1 + 0x28, l2);  // count 1
                u64 v3 = a1->mUnk30;  // count 1
                u32 v4 = a1->mUnk28;  // count 1
                m4 = v3;  // count 1
                m3 = (u64)v4;  // count 1
                m2 = l2;  // count 1
            } else {
                m4 = l4;  // count 100
                m3 = l3;  // count 100
                m2 = (u64)l2 + 0x10;  // count 100
            }
            u64 t0 = (u64)(m4 + ((u64)(s32)(u32)m3 << 4));  // count 100
            if (m2 == t0) {  // count 100
                break;  // count 100
            }
            u64 nl2 = m2;  // count 100
            u64 nl3 = m3;  // count 100
            u64 nl4 = m4;  // count 100
            l2 = nl2;  // count 100
            l3 = nl3;  // count 100
            l4 = nl4;  // count 100
        }
    }
}
