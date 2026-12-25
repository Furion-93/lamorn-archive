// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadU32x4(void* out, CInputStream& in) __asm__("_Z9ReadU32x4PjR12CInputStream");

struct Blob16 {
    u8 mData[16];
};

struct Props7A0A8C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob16 mUnk18;  // 0x18
    Blob16 mUnk28;  // 0x28
    Blob16 mUnk38;  // 0x38
    Blob16 mUnk48;  // 0x48
    Blob16 mUnk58;  // 0x58
    Blob16 mUnk68;  // 0x68
    Blob16 mUnk78;  // 0x78
};

void Fn_71007A0A8C(Props7A0A8C* p, CInputStream& in) __asm__("Fn_71007A0A8C");

// 0x71007A0A8C
[[gnu::cold]] void Fn_71007A0A8C(Props7A0A8C* p, CInputStream& in) {
    u32 count = in.ReadShort();
#pragma nounroll
    for (u32 i = 0; i < count; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x3A62937E:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0x7E61E85B:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0xD7F659AF:
            {
                Blob16 tmp;
                Fn_ReadU32x4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x60DD9069:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk78 = tmp;
            }
            break;
        case 0x8D8ED799:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x45B50B7D:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk68 = tmp;
            }
            break;
        case 0x0DA713AE:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0xC7FE1333:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
