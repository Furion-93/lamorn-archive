// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008CB148(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CB148");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob256 {
    u8 mData[256];
};

struct Props8CAF68 {
    u8 mPadUnk00[0x8];
    Blob256 mUnk08;  // 0x08
    Blob4 mUnk108;  // 0x108
    Blob4 mUnk10C;  // 0x10C
    Blob4 mUnk110;  // 0x110
    Blob4 mUnk114;  // 0x114
    Blob1 mUnk118;  // 0x118
    Blob1 mUnk119;  // 0x119
    Blob1 mUnk11A;  // 0x11A
    Blob1 mUnk11B;  // 0x11B
    Blob1 mUnk11C;  // 0x11C
    Blob1 mUnk11D;  // 0x11D
};

void Fn_71008CAF68(Props8CAF68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008CAF68");

// 0x71008CAF68
void Fn_71008CAF68(Props8CAF68* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6D16F8AB:
            Fn_71008CB148(&p->mUnk08, in, scope);
            break;
        case 0xB3C40DFD:
            Fn_ReadProperty(&p->mUnk108, in, scope);
            break;
        case 0x06250583:
            Fn_ReadBool(&p->mUnk119, in, scope);
            break;
        case 0x66F0725F:
            Fn_ReadProperty(&p->mUnk10C, in, scope);
            break;
        case 0xDCB64FB4:
            Fn_ReadProperty(&p->mUnk110, in, scope);
            break;
        case 0x5CEDBC9A:
            Fn_ReadBool(&p->mUnk11B, in, scope);
            break;
        case 0x5C9F1CC9:
            Fn_ReadProperty(&p->mUnk114, in, scope);
            break;
        case 0xBEA1A5DB:
            Fn_ReadBool(&p->mUnk11C, in, scope);
            break;
        case 0x256D1C8B:
            Fn_ReadBool(&p->mUnk11D, in, scope);
            break;
        case 0x7C63BE51:
            Fn_ReadBool(&p->mUnk11A, in, scope);
            break;
        case 0xDE111BE5:
            Fn_ReadBool(&p->mUnk118, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
