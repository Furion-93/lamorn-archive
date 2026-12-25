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

struct Props1194118 {
    u8 mPadUnk00[0x8];
    Blob36 mUnk08;  // 0x08
    Blob12 mUnk2C;  // 0x2C
};

void Fn_7101194118(Props1194118* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101194118");

// 0x7101194118
[[gnu::cold]] void Fn_7101194118(Props1194118* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xB74C5404:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0xD1F46DF1:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk2C.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
