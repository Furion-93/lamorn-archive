// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void Fn_ReadProps635300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635300P11Props635300R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps635408(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps635408P11Props635408R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6D48D8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6D48D8P11Props6D48D8R12CInputStreamRK14LooseDataScope");

struct Blob48 {
    u8 mData[48];
};
struct Blob56 {
    u8 mData[56];
};
struct Blob80 {
    u8 mData[80];
};

struct Props6350BC {
    u8 mPadUnk00[0x8];
    Blob56 mUnk08;  // 0x08
    Blob80 mUnk40;  // 0x40
    Blob80 mUnk90;  // 0x90
    Blob48 mUnkE0;  // 0xE0
    u8 mUnk110;  // 0x110
};

void Fn_71006350BC(Props6350BC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006350BC");

// 0x71006350BC
void Fn_71006350BC(Props6350BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3B824928:
            Fn_ReadProps635408(&p->mUnk90, in, scope);
            break;
        case 0xF9A44F06:
            Fn_ReadProps6D48D8(&p->mUnk08, in, scope);
            break;
        case 0x043D013D:
            Fn_71001E2C20(&p->mUnkE0, in, scope);
            break;
        case 0x8727D084:
            Fn_ReadProps635300(&p->mUnk40, in, scope);
            break;
        case 0x6B7065DE:
            p->mUnk110 = Fn_71006352C0(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
