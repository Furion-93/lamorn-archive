// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100A8BCA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8BCA0");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA8BAA8 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob8 mUnk38;  // 0x38
    Blob8 mUnk40;  // 0x40
    Blob32 mUnk48;  // 0x48
    Blob48 mUnk68;  // 0x68
    Blob48 mUnk98;  // 0x98
    Blob4 mUnkC8;  // 0xC8
    Blob1 mUnkCC;  // 0xCC
};

void Fn_7100A8BAA8(PropsA8BAA8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A8BAA8");

// 0x7100A8BAA8
void Fn_7100A8BAA8(PropsA8BAA8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x32A98F7E:
            Fn_ReadProperties450F94(&p->mUnk38, in, scope);
            break;
        case 0xE82C3883:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        case 0x2394A882:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0xC0737E2B:
            Fn_ReadProperty(&p->mUnkC8, in, scope);
            break;
        case 0x2AA17A74:
            Fn_7100A8BCA0(&p->mUnk48, in, scope);
            break;
        case 0xC982E1C2:
            Fn_ReadProperties450F94(&p->mUnk40, in, scope);
            break;
        case 0x56B09BD8:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0x022F6755:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0xC03497AC:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
