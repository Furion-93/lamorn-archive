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

struct PropsA5177C {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob12 mUnk14;  // 0x14
};

void Fn_7100A5177C(PropsA5177C* p, CInputStream& in) __asm__("Fn_7100A5177C");

// 0x7100A5177C
void Fn_7100A5177C(PropsA5177C* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x277D9A58:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk08.CopyFrom(tmp);
            }
            break;
        case 0x7E031524:
            {
                Blob12 tmp;  // count 666
                Fn_ReadVector3(&tmp, in);  // count 666
                p->mUnk14.CopyFrom(tmp);  // count 666
            }
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
