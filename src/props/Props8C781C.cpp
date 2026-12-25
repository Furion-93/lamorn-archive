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

struct Props8C781C {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
};

void Fn_71008C781C(Props8C781C* p, CInputStream& in) __asm__("Fn_71008C781C");

// 0x71008C781C
void Fn_71008C781C(Props8C781C* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC8B0DA78:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
