// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};

struct Props7A3980 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob12 mUnk14;  // 0x14
};

void Fn_71007A3980(Props7A3980* p, CInputStream& in) __asm__("Fn_71007A3980");

// 0x71007A3980
void Fn_71007A3980(Props7A3980* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x068F982F:
            {
                Blob12 tmp;  // count 3333
                Fn_ReadVector3(&tmp, in);  // count 3333
                p->mUnk08.CopyFrom(tmp);  // count 3333
            }
            break;  // count 3333
        case 0x53BD3AB0:
            {
                Blob12 tmp;  // count 1111
                Fn_ReadVector3(&tmp, in);  // count 1111
                p->mUnk14.CopyFrom(tmp);  // count 1111
            }
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
