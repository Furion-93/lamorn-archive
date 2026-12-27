// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

template <int N>
struct Copy8 {
    u64 mData[N / 8];
};

u64 Fn_7100401E70(void*) __asm__("Fn_7100401E70");
u64 Fn_7100423AD8(void*) __asm__("Fn_7100423AD8");

struct ObjBA2DB4 {
    u8 mPad00[0x320];
    u8 mUnk320;  // 0x320
    u8 mPad321[0xC1];
    u8 mUnk3E2;  // 0x3E2
    u8 mUnk3E3;  // 0x3E3
};

void InitBA2DB4(ObjBA2DB4* self, u64 a1, u8* a2);

// 0x7100BA2DB4
[[gnu::cold]] void InitBA2DB4(ObjBA2DB4* self, u64 a1, u8* a2) {  // hot
    u32 v0 = At<u32>(a2, 0);  // count 1001
    u64 m17;  // count 1001
    if (v0 > 5) {  // count 1001
        m17 = (s64)self;
    } else {
        u64 m10;  // count 1001
        switch (v0) {  // count 1001
        case 0:
            {
                At<Copy8<16>>(self, 0x33C) = At<Copy8<16>>(At<u64>(a2, 0x8), 0xC);  // count 641
                u64 r0 = Fn_7100423AD8(self);  // count 641
                u32 v4 = self->mUnk320;  // count 641
                u64 m4;  // count 641
                if (v4 != 0) {  // count 641
                    u64 r1 = Fn_7100401E70((u8*)self + 0x268);  // count 168
                    m4 = r1;  // count 168
                } else {
                    m4 = r0;
                }
                self->mUnk320 = 0;
                m10 = m4;
            }
            break;
        case 3:
        case 4:
            {
                m10 = (u64)self;
            }
            break;
        case 1:
            {
                self->mUnk3E2 = (u8)At<u8>(At<u64>(a2, 0x8), 0xC);  // count 328
                m10 = (u64)self;  // count 328
            }
            break;
        case 2:
            {
                self->mUnk3E2 = 0xFF;  // count 200
                m10 = (u64)self;  // count 200
            }
            break;
        case 5:
            {
                u32 v8 = At<u8>(At<u64>(a2, 0x8), 0xC);  // count 135
                self->mUnk3E3 = (u8)((v8 < 7) ? v8 : 7);  // count 135
                m10 = (u64)self;  // count 135
            }
            break;
        default:
            __builtin_unreachable();
        }
        m17 = m10;
    }

}
