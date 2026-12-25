// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob48 {
    u8 mData[48];
};

struct PropsF06928 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob12 mUnk38;  // 0x38
    Blob12 mUnk44;  // 0x44
    Blob12 mUnk50;  // 0x50
    Blob4 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
};

void Fn_7100F06928(PropsF06928* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F06928");

// 0x7100F06928
[[gnu::cold]] void Fn_7100F06928(PropsF06928* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE2443C86:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk38.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x6B4FBE49:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk50.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0xC49AB852:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x092AD63A:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk44.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x4730751A:
            Fn_71003628D0(&p->mUnk5C, in, scope);  // count 10000
            break;  // count 10000
        case 0xA6B25DBE:
            Fn_ReadBool(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
