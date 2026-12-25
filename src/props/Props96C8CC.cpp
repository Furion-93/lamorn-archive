// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct Props96C8CC {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob4 mUnk44;  // 0x44
    Blob1 mUnk48;  // 0x48
    Blob1 mUnk49;  // 0x49
};

void Fn_710096C8CC(Props96C8CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710096C8CC");

// 0x710096C8CC
void Fn_710096C8CC(Props96C8CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x219B8FCC:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xE91C176D:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        case 0xABF60306:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0x007E2FDE:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x79BA365A:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0xFDC079FB:
            Fn_ReadBool(&p->mUnk48, in, scope);
            break;
        case 0xFB190119:
            Fn_ReadBool(&p->mUnk49, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
