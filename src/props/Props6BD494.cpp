// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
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

struct Props6BD494 {
    u8 mPadUnk00[0x8];
    Blob40 mUnk08;  // 0x08
    Blob72 mUnk30;  // 0x30
    Blob1 mUnk78;  // 0x78
    Blob1 mUnk79;  // 0x79
    Blob1 mUnk7A;  // 0x7A
    Blob1 mUnk7B;  // 0x7B
};

void ReadProps6BD494(Props6BD494* p, CInputStream& in, const LooseDataScope& scope);

// 0x71006BD494
void ReadProps6BD494(Props6BD494* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x520B4D18:
            Fn_ReadProps6BD980(&p->mUnk08, in, scope);
            break;
        case 0x8558AD1F:
            Fn_ReadProps6BD6D0(&p->mUnk30, in, scope);
            break;
        case 0xA6160B0E:
            Fn_ReadBool(&p->mUnk78, in, scope);
            break;
        case 0x9A7E2C5D:
            Fn_ReadBool(&p->mUnk79, in, scope);
            break;
        case 0xB09350ED:
            Fn_ReadBool(&p->mUnk7A, in, scope);
            break;
        case 0xA0BE8713:
            Fn_ReadBool(&p->mUnk7B, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
