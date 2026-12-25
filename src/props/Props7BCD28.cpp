// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71007BCF30(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BCF30");
void Fn_ReadProperties003C4C90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z22ReadProperties003C4C90P18Properties003C4C90R12CInputStream");
void Fn_ReadProperties3C4B2C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties3C4B2CP16Properties3C4B2CR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7BCD28 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob24 mUnk38;  // 0x38
    Blob12 mUnk50;  // 0x50
    Blob1 mUnk5C;  // 0x5C
};

void Fn_71007BCD28(Props7BCD28* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BCD28");

// 0x71007BCD28
void Fn_71007BCD28(Props7BCD28* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x5EEF8FFC:
            Fn_ReadProperties3C4B2C(&p->mUnk5C, in, scope);
            break;
        case 0x7D2E58D3:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x7FD90DE2:
            Fn_ReadProperties003C4C90(&p->mUnk50, in, scope);
            break;
        case 0x80611203:
            Fn_71007BCF30(&p->mUnk18, in, scope);
            break;
        case 0xA03CAA83:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
