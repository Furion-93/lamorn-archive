// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};

struct Props8C2D20 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob1 mUnk14;  // 0x14
};

void Fn_71008C2D20(Props8C2D20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008C2D20");

// 0x71008C2D20
void Fn_71008C2D20(Props8C2D20* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x905CDC29:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 3333
            break;  // count 3333
        case 0xC25AFAC8:
            {
                Blob12 tmp;  // count 2
                Fn_ReadVector3(&tmp, in);  // count 2
                p->mUnk08.CopyFrom(tmp);  // count 2
            }
            break;  // count 2
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
