// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71010132C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010132C0");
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
struct Blob32 {
    u8 mData[32];
};

struct Props1013130 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob12 mUnk28;  // 0x28
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob1 mUnk3C;  // 0x3C
    Blob1 mUnk3D;  // 0x3D
};

void Fn_7101013130(Props1013130* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101013130");

// 0x7101013130
[[gnu::cold]] void Fn_7101013130(Props1013130* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5B5FBAE1:
            Fn_71010132C0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x444F6E8B:
            Fn_ReadProperty(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x97D59C6A:
            Fn_ReadProperty(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xA3AE3109:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk28.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x0C9F49BA:
            Fn_ReadBool(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0xEC52467A:
            Fn_ReadBool(&p->mUnk3D, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
