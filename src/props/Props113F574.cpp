// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};
struct Blob16 {
    u8 mData[16];
};

struct Props113F574 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob12 mUnk18;  // 0x18
    Blob12 mUnk24;  // 0x24
    Blob12 mUnk30;  // 0x30
};

void Fn_710113F574(Props113F574* p, CInputStream& in) __asm__("Fn_710113F574");

// 0x710113F574
[[gnu::cold]] void Fn_710113F574(Props113F574* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3AD5FEE7:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk18.CopyFrom(tmp);
            }
            break;
        case 0x4B3DA910:
            {
                Blob16 tmp;  // count 500
                Fn_710018F598(&tmp, in);  // count 500
                p->mUnk08 = tmp;  // count 500
            }
            break;  // count 500
        case 0x9CD446FA:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk24.CopyFrom(tmp);
            }
            break;
        case 0x4CE2406E:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk30.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
