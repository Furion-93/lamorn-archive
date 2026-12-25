// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_Props87AA60_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props87AA604LoadER12CInputStreamRK14LooseDataScope");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps87AF6C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps87AF6CP11Props87AF6CR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob80 {
    u8 mData[80];
};
struct Blob108 {
    u8 mData[108];
};

struct Props87A7FC {
    u8 mPadUnk00[0x8];
    Blob108 mUnk08;  // 0x08
    Blob80 mUnk74;  // 0x74
    Blob1 mUnkC4;  // 0xC4
    Blob1 mUnkC5;  // 0xC5
    Blob1 mUnkC6;  // 0xC6
    Blob1 mUnkC7;  // 0xC7
    Blob1 mUnkC8;  // 0xC8
};

void ReadProps87A7FC(Props87A7FC* p, CInputStream& in, const LooseDataScope& scope);

// 0x710087A7FC
void ReadProps87A7FC(Props87A7FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x14CD9110:
            Fn_ReadBool(&p->mUnkC7, in, scope);
            break;
        case 0x704C144B:
            Fn_Props87AA60_Load(&p->mUnk74, in, scope);
            break;
        case 0x2856DC5C:
            Fn_ReadBool(&p->mUnkC5, in, scope);
            break;
        case 0x2D8A9EDF:
            Fn_ReadProps87AF6C(&p->mUnk08, in, scope);
            break;
        case 0x0982AB5B:
            Fn_ReadBool(&p->mUnkC6, in, scope);
            break;
        case 0xC346DE35:
            Fn_ReadBool(&p->mUnkC4, in, scope);
            break;
        case 0x6B20B2FC:
            Fn_ReadBool(&p->mUnkC8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
