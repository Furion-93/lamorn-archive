// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob128 {
    u8 mData[128];
};

struct PropsFF7E3C {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    u8 mPadUnk14[0x4];
    Blob128 mUnk18;  // 0x18
    Blob4 mUnk98;  // 0x98
    Blob4 mUnk9C;  // 0x9C
    Blob1 mUnkA0;  // 0xA0
    Blob1 mUnkA1;  // 0xA1
};

void Fn_7100FF7E3C(PropsFF7E3C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FF7E3C");

// 0x7100FF7E3C
[[gnu::cold]] void Fn_7100FF7E3C(PropsFF7E3C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xFAA82552:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk08.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x992221F9:
            Fn_71005BA474(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0x18BBF6D5:
            Fn_ReadProperty(&p->mUnk98, in, scope);  // count 10000
            break;  // count 10000
        case 0x1C1DA792:
            Fn_ReadProperty(&p->mUnk9C, in, scope);  // count 10000
            break;  // count 10000
        case 0xF6743AA3:
            Fn_ReadBool(&p->mUnkA0, in, scope);  // count 10000
            break;  // count 10000
        case 0x2D89EC54:
            Fn_ReadBool(&p->mUnkA1, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
