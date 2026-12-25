// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadByteFlags(void* out, CInputStream& in) __asm__("_Z13ReadByteFlagsPjR12CInputStream");

struct Blob4 {
    u8 mData[4];
};

struct PropsAB748C {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
};

void Fn_7100AB748C(PropsAB748C* p, CInputStream& in) __asm__("Fn_7100AB748C");

// 0x7100AB748C
void Fn_7100AB748C(PropsAB748C* p, CInputStream& in) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3
        u16 size = in.ReadShort();  // count 3
        switch (id) {  // count 3
        case 0x151D2D3A:
            {
                Blob4 tmp;
                Fn_ReadByteFlags(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
