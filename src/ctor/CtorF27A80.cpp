// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

struct ObjF27A80 {
    u32 mUnk00;  // 0x00
    u8 mPad04[0x4];
    u32 mUnk08;  // 0x08
};

void* InitF27A80(ObjF27A80* self, u64 a1);

// 0x7100F27A80
void* InitF27A80(ObjF27A80* self, u64 a1) {
    u32 t0 = (u32)a1 - 1;
    void* m1;
    if (t0 <= 5) {
        void* m0;  // cold
        switch (t0) {  // cold
        case 3:
            {
                self->mUnk08 = 0;
                m0 = (u8*)self + 0x4;
            }
            break;
        case 0:
            {
                m0 = (u8*)self + 0x4;
            }
            break;
        case 2:
            {
                m0 = self;
            }
            break;
        case 5:
            {
                self->mUnk00 = 0;
                m0 = (u8*)self + 0x8;
            }
            break;
        case 1:
            {
                m0 = (u8*)self + 0x8;  // cold
            }
            break;
        case 4:
            {
                self->mUnk00 = 0;  // cold
                m0 = (u8*)self + 0x4;  // cold
            }
            break;
        default:
            __builtin_unreachable();
        }
        At<u32>(m0, 0) = 0;  // cold
        m1 = m0;  // cold
    } else {
        m1 = self;
    }
    return m1;
}
