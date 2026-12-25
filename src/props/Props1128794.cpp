// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_7100784554(void* out, CInputStream& in) __asm__("Fn_7100784554");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};

struct Props1128794 {
    u8 mPadUnk00[0x8];
    Blob4 mUnk08;  // 0x08
    Blob12 mUnk0C;  // 0x0C
};

void Fn_7101128794(Props1128794* p, CInputStream& in) __asm__("Fn_7101128794");

// 0x7101128794
[[gnu::cold]] void Fn_7101128794(Props1128794* p, CInputStream& in) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7D9CDE7D:
            {
                Blob4 tmp;
                Fn_7100784554(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xE3F94850:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk0C.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
