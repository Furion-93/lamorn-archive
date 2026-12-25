// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u8 Fn_71006352C0(CInputStream& in) __asm__("Fn_71006352C0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void Fn_ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob40 {
    u8 mData[40];
};
struct Blob72 {
    u8 mData[72];
};

struct Props79F580 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob72 mUnk30;  // 0x30
    u8 mUnk78;  // 0x78
    Blob1 mUnk79;  // 0x79
};

void Fn_710079F580(Props79F580* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710079F580");

// 0x710079F580
void Fn_710079F580(Props79F580* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4B6101EA:
            Fn_ReadProps6BD6D0(&p->mUnk30, in, scope);
            break;
        case 0x4F369D66:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);
            break;
        case 0x20ABE6E7:
            p->mUnk78 = Fn_71006352C0(in);
            break;
        case 0xA5D516E4:
            Fn_ReadBool(&p->mUnk79, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
