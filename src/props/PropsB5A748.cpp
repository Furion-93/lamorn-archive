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
    u8 mData[12];
};
struct Blob44 {
    u8 mData[44];
};

struct PropsB5A748 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob12 mUnk34;  // 0x34
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob1 mUnk48;  // 0x48
    Blob1 mUnk49;  // 0x49
    Blob1 mUnk4A;  // 0x4A
    Blob1 mUnk4B;  // 0x4B
};

void Fn_7100B5A748(PropsB5A748* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B5A748");

// 0x7100B5A748
void Fn_7100B5A748(PropsB5A748* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x85A954AD:
            Fn_ReadBool(&p->mUnk4B, in, scope);
            break;
        case 0x43FCCB7C:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0xE56D052B:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xEB72CDDC:
            Fn_ReadBool(&p->mUnk49, in, scope);
            break;
        case 0x481C90A7:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0x915CB29D:
            Fn_ReadBool(&p->mUnk48, in, scope);
            break;
        case 0xC8491B01:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0xD002D4B7:
            Fn_ReadBool(&p->mUnk4A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
