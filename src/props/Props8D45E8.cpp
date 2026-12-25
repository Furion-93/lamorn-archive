// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005D836C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D836C");
void Fn_71008D4900(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D4900");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties5D7D38(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties5D7D38P16Properties5D7D38R12CInputStreamRK14LooseDataScope");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob128 {
    u8 mData[128];
};

struct Props8D45E8 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob128 mUnk28;  // 0x28
    Blob16 mUnkA8;  // 0xA8
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    Blob4 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob4 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob1 mUnkD8;  // 0xD8
    Blob1 mUnkD9;  // 0xD9
};

void Fn_71008D45E8(Props8D45E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D45E8");

// 0x71008D45E8
void Fn_71008D45E8(Props8D45E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB76882E7:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0x573CC792:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0xE329E9A4:
            Fn_ReadBool(&p->mUnkD8, in, scope);
            break;
        case 0x78147E1D:
            Fn_ReadProperties5D7D38(&p->mUnk08, in, scope);
            break;
        case 0x1175AAD9:
            Fn_71005D836C(&p->mUnk28, in, scope);
            break;
        case 0xDCD5857E:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0x0B6D05F9:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0x6BAC2920:
            Fn_71008D4900(&p->mUnkA8, in, scope);
            break;
        case 0x5D72BABB:
            Fn_ReadBool(&p->mUnkD9, in, scope);
            break;
        case 0x51FBF23C:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0x7CC26D49:
            Fn_ReadProperty(&p->mUnkD4, in, scope);
            break;
        case 0xBC415674:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0x118B36DD:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
