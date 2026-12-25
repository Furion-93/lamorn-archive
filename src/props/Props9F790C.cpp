// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71004509A8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004509A8");
void Fn_71009F7A70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F7A70");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob64 {
    u8 mData[64];
};

struct Props9F790C {
    u8 mPadUnk00[0x8];
    Blob64 mUnk08;  // 0x08
    Blob16 mUnk48;  // 0x48
    Blob16 mUnk58;  // 0x58
    Blob24 mUnk68;  // 0x68
    Blob1 mUnk80;  // 0x80
};

void Fn_71009F790C(Props9F790C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009F790C");

// 0x71009F790C
void Fn_71009F790C(Props9F790C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF1BFCF0A:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xF81269D4:
            Fn_71004509A8(&p->mUnk08, in, scope);
            break;
        case 0xD233BA98:
            Fn_71009F7A70(&p->mUnk48, in, scope);
            break;
        case 0x212D5A06:
            Fn_ReadStringRefInto3E4060(&p->mUnk68, in, scope);
            break;
        case 0xC1F1BC65:
            Fn_ReadBool(&p->mUnk80, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
