// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009AAC44(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AAC44");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};

struct Props9AAA8C {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob16 mUnk20;  // 0x20
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob1 mUnk40;  // 0x40
    Blob1 mUnk41;  // 0x41
    Blob1 mUnk42;  // 0x42
};

void Fn_71009AAA8C(Props9AAA8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009AAA8C");

// 0x71009AAA8C
void Fn_71009AAA8C(Props9AAA8C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8A0B7F9D:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x21387D27:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0xF505C1F7:
            Fn_ReadBool(&p->mUnk42, in, scope);
            break;
        case 0x71E1C764:
            Fn_ReadBool(&p->mUnk41, in, scope);
            break;
        case 0xC72439AE:
            Fn_71009AAC44(&p->mUnk20, in, scope);
            break;
        case 0x566FFA17:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0xDBCBA0F2:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0xEEB7B6F1:
            Fn_ReadBool(&p->mUnk40, in, scope);
            break;
        case 0x19E62029:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
