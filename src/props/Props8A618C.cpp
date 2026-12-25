// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob12 {
    f32 mX, mY, mZ;
    void CopyFrom(const Blob12& o) {
        mX = o.mX;
        mY = o.mY;
        mZ = o.mZ;
    }
};
struct Blob36 {
    u8 mData[36];
};

struct Props8A618C {
    u8 mPadUnk00[0x8];
    Blob36 mUnk08;  // 0x08
    Blob12 mUnk2C;  // 0x2C
};

void Fn_71008A618C(Props8A618C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A618C");

// 0x71008A618C
void Fn_71008A618C(Props8A618C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x74C4CB2D:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);  // count 3333
            break;  // count 3333
        case 0x6B36F700:
            {
                Blob12 tmp;  // count 1111
                Fn_ReadVector3(&tmp, in);  // count 1111
                p->mUnk2C.CopyFrom(tmp);  // count 1111
            }
            break;  // count 1111
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
