// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u64 G_710182E4F0 __asm__("g_710182E4F0");
u32 Fn_710010F870(u64, u64, u32) __asm__("Fn_710010F870");
Result Fn_710015B4A0(u32, u32, u64) __asm__("Fn_710015B4A0");

struct Obj129400 {
    u64 mUnk00;  // 0x00
    u32 mUnk08;  // 0x08
};

struct Ret129400 {
    u8 mPad0[0x18];
};

Ret129400 Init129400(Obj129400* self, u64 a1);

// 0x7100129400
Ret129400 Init129400(Obj129400* self, u64 a1) {  // hot
    Ret129400 ret;
    u64 v0 = self->mUnk00;
    u32 v1 = self->mUnk08;
    u32 m4;
    if (v1 == 0) {
        m4 = 0;
    } else {
        u32 m1;
        u64 l0 = (u64)(u8*)v0 + 0x8;
        u64 l1 = (u64)v1;
        for (;;) {
            u64 t0 = l1 - 1;  // cold
            u64 nl0 = (u64)(u8*)l0 + 0x1C;  // cold
            if (At<u32>((void*)l0, -8) != 0) {  // count 100000
                if (l1 != 1) {
                    l0 = nl0;
                    l1 = t0;
                    continue;
                }
                m1 = 0;
                break;
            }
            m1 = At<u32>((void*)l0, 0);  // count 100000
            break;  // count 100000
        }
        m4 = m1;
    }
    u8* v4 = (u8*)G_710182E4F0;  // count 100000
    u32 m11;  // count 100000
    if (v4 == 0) {  // count 100000
        m11 = 0xFFFFFFFF;
    } else {
        u32 r0 = Fn_710010F870(At<u64>(v4, 0x3010), v0, (u64)v1);  // count 100000
        m11 = r0;  // count 100000
    }
    new (&ret) Result(Fn_710015B4A0((u64)m4, (u64)m11, a1));  // count 100000
    return ret;  // count 100000
}
