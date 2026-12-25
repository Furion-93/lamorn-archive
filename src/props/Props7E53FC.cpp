// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71007E55A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E55A0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct Props7E53FC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob48 mUnk18;  // 0x18
    Blob1 mUnk48;  // 0x48
};

void Fn_71007E53FC(Props7E53FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E53FC");

// 0x71007E53FC
void Fn_71007E53FC(Props7E53FC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD62E7DEE:
            Fn_71001E2C20(&p->mUnk18, in, scope);
            break;
        case 0xC4A16C2D:
            Fn_71007E55A0(&p->mUnk08, in, scope);
            break;
        case 0xEFD336C7:
            Fn_ReadBool(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
