// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71009A6970(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009A6970");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props7DC844 {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
    Blob1 mUnk3B;  // 0x3B
};

void Fn_71007DC844(Props7DC844* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007DC844");

// 0x71007DC844
void Fn_71007DC844(Props7DC844* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xCF8A923E:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        case 0xA59B4240:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x64857F54:
            Fn_ReadBool(&p->mUnk3B, in, scope);
            break;
        case 0x671E9DC4:
            Fn_ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0x967095B2:
            Fn_71009A6970(&p->mUnk18, in, scope);
            break;
        case 0x0CFF1420:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
