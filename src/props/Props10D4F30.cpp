// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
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
struct Blob44 {
    u8 mData[44];
};

struct Props10D4F30 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob12 mUnk34;  // 0x34
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void Fn_71010D4F30(Props10D4F30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010D4F30");

// 0x71010D4F30
[[gnu::cold]] void Fn_71010D4F30(Props10D4F30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x91567948:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2525283A:
            Fn_ReadProperty(&p->mUnk40, in, scope);  // count 10000
            break;  // count 10000
        case 0xBBCED663:
            {
                Blob12 tmp;  // count 10000
                Fn_ReadVector3(&tmp, in);  // count 10000
                p->mUnk34.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0xE68DE251:
            Fn_ReadBool(&p->mUnk44, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
