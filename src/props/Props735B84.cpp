// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_710079C590(CInputStream& in) __asm__("Fn_710079C590");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};

struct Props735B84 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u32 mUnk14;  // 0x14
};

void Fn_7100735B84(Props735B84* p, CInputStream& in) __asm__("Fn_7100735B84");

// 0x7100735B84
void Fn_7100735B84(Props735B84* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x570E5993:
            p->mUnk14 = Fn_710079C590(in);
            break;
        case 0x72F1439A:
            {
                Blob12 tmp;  // count 666
                Fn_ReadVector3(&tmp, in);  // count 666
                p->mUnk08.CopyFrom(tmp);  // count 666
            }
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
