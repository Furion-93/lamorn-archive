// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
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

struct Props13546F8 {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
};

void Fn_71013546F8(Props13546F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013546F8");

// 0x71013546F8
[[gnu::cold]] void Fn_71013546F8(Props13546F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD1BB2E53:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 10000
            break;  // count 10000
        case 0xEF13CADD:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x9B49B6FF:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk08.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x15873347:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
