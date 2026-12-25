// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");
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
struct Blob32 {
    u8 mData[32];
};
struct Blob44 {
    u8 mData[44];
};
struct Blob48 {
    u8 mData[48];
};

struct Props933114 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob12 mUnk34;  // 0x34
    Blob48 mUnk40;  // 0x40
    Blob48 mUnk70;  // 0x70
    Blob32 mUnkA0;  // 0xA0
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob1 mUnkD0;  // 0xD0
    Blob1 mUnkD1;  // 0xD1
    Blob1 mUnkD2;  // 0xD2
};

void Fn_7100933114(Props933114* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100933114");

// 0x7100933114
void Fn_7100933114(Props933114* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3F2F1EAB:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0xDD71C012:
            Fn_ReadProperties5D7D38(&p->mUnkA0, in, scope);
            break;
        case 0x6F31639F:
            Fn_ReadBool(&p->mUnkD1, in, scope);
            break;
        case 0xE8291D48:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk34 = tmp;
            }
            break;
        case 0xA32B5295:
            Fn_ReadBool(&p->mUnkD0, in, scope);
            break;
        case 0xE55196AD:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x032F3886:
            Fn_71001E2C20(&p->mUnk40, in, scope);
            break;
        case 0xD5714E7B:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0x46C2CBBA:
            Fn_ReadBool(&p->mUnkD2, in, scope);
            break;
        case 0x232C7F2E:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0x60680602:
            Fn_71001E2C20(&p->mUnk70, in, scope);
            break;
        case 0xF6DB226C:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
