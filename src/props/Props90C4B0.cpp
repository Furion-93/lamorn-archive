// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");
void Fn_ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob44 {
    u8 mData[44];
};

struct Props90C4B0 {
    u8 mPadUnk00[0x8];
    Blob44 mUnk08;  // 0x08
    Blob32 mUnk34;  // 0x34
    Blob4 mUnk54;  // 0x54
    Blob4 mUnk58;  // 0x58
    Blob4 mUnk5C;  // 0x5C
    Blob4 mUnk60;  // 0x60
    Blob4 mUnk64;  // 0x64
    Blob1 mUnk68;  // 0x68
    Blob1 mUnk69;  // 0x69
    Blob1 mUnk6A;  // 0x6A
};

void Fn_710090C4B0(Props90C4B0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710090C4B0");

// 0x710090C4B0
void Fn_710090C4B0(Props90C4B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x588147CF:
            Fn_ReadProperty(&p->mUnk60, in, scope);
            break;
        case 0xBE0178E1:
            Fn_ReadProperties5D7D38(&p->mUnk34, in, scope);
            break;
        case 0x73429D6B:
            Fn_ReadProperties5D78BC(&p->mUnk08, in, scope);
            break;
        case 0x89ABE655:
            Fn_ReadProperty(&p->mUnk54, in, scope);
            break;
        case 0xAD720CAD:
            Fn_ReadBool(&p->mUnk68, in, scope);
            break;
        case 0x23671DB1:
            Fn_ReadProperty(&p->mUnk64, in, scope);
            break;
        case 0x6DABB166:
            Fn_ReadProperty(&p->mUnk58, in, scope);
            break;
        case 0x184D464F:
            Fn_ReadProperty(&p->mUnk5C, in, scope);
            break;
        case 0xB70E9F1D:
            Fn_ReadBool(&p->mUnk69, in, scope);
            break;
        case 0xCAAA3491:
            Fn_ReadBool(&p->mUnk6A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
