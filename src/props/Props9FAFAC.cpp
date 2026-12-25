// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct Props9FAFAC {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob48 mUnk20;  // 0x20
    Blob48 mUnk50;  // 0x50
    Blob48 mUnk80;  // 0x80
    Blob48 mUnkB0;  // 0xB0
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    Blob4 mUnkE8;  // 0xE8
    Blob4 mUnkEC;  // 0xEC
    Blob4 mUnkF0;  // 0xF0
    Blob4 mUnkF4;  // 0xF4
    Blob1 mUnkF8;  // 0xF8
};

void Fn_71009FAFAC(Props9FAFAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009FAFAC");

// 0x71009FAFAC
void Fn_71009FAFAC(Props9FAFAC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x9F6937FE:
            Fn_ReadProperty(&p->mUnkEC, in, scope);
            break;
        case 0x1DA25184:
            Fn_ReadProperty(&p->mUnkF0, in, scope);
            break;
        case 0xBF95B769:
            Fn_71004C7AD8(&p->mUnk50, in, scope);
            break;
        case 0x6F435058:
            Fn_71004C7AD8(&p->mUnkB0, in, scope);
            break;
        case 0x85F19C30:
            Fn_ReadProperty(&p->mUnkE8, in, scope);
            break;
        case 0x9136CAC9:
            Fn_71004C7AD8(&p->mUnk20, in, scope);
            break;
        case 0xE875D931:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0xF25B3EB5:
            Fn_71004C7AD8(&p->mUnk80, in, scope);
            break;
        case 0xB0C6564D:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0x471F0B31:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0xB015CE4F:
            Fn_ReadBool(&p->mUnkF8, in, scope);
            break;
        case 0x78D540A8:
            Fn_ReadProperty(&p->mUnkF4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
