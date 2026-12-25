// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

u32 Fn_7100B01610(CInputStream& in) __asm__("Fn_7100B01610");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};

struct PropsB0154C {
    Blob12 mUnk00;  // 0x00
    u32 mUnk0C;  // 0x0C
};

void ReadPropsB0154C(PropsB0154C* p, CInputStream& in);

// 0x7100B0154C
void ReadPropsB0154C(PropsB0154C* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x52088A1D:
            p->mUnk0C = Fn_7100B01610(in);
            break;
        case 0x50F1F393:
            {
                Blob12 tmp;  // count 666
                Fn_ReadVector3(&tmp, in);  // count 666
                p->mUnk00.CopyFrom(tmp);  // count 666
            }
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
