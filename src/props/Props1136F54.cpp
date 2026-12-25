// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    u8 mData[12];
};

struct Props1136F54 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob12 mUnk14;  // 0x14
    Blob12 mUnk20;  // 0x20
};

void Fn_7101136F54(Props1136F54* p, CInputStream& in) __asm__("Fn_7101136F54");

// 0x7101136F54
void Fn_7101136F54(Props1136F54* p, CInputStream& in) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6811DDF2:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x6178B929:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0x38691C95:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
