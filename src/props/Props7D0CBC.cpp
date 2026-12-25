// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007D0E50(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007D0E50");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob68 {
    u8 mData[68];
};

struct Props7D0CBC {
    u8 mPadUnk00[0x8];
    Blob68 mUnk08;  // 0x08
    Blob68 mUnk4C;  // 0x4C
    Blob1 mUnk90;  // 0x90
};

void Fn_71007D0CBC(Props7D0CBC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007D0CBC");

// 0x71007D0CBC
void Fn_71007D0CBC(Props7D0CBC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x6D2DBD40:
            Fn_71007D0E50(&p->mUnk08, in, scope);
            break;
        case 0x10EEE714:
            Fn_71007D0E50(&p->mUnk4C, in, scope);
            break;
        case 0x895956C0:
            Fn_ReadBool(&p->mUnk90, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
