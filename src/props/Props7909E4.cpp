// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct Props7909E4 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    f32 mUnk20;              // 0x20
    f32 mUnk24;              // 0x24
    f32 mUnk28;              // 0x28
    f32 mUnk2C;              // 0x2C
};

void ReadProps7909E4(Props7909E4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007909E4");

// 0x71007909E4
void ReadProps7909E4(Props7909E4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x48B3BA87:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x902FFA15:
            ReadString(&p->mString08, in, scope);
            break;
        case 0xE2EA72F7:
            ReadFloat(&p->mUnk20, in, scope);
            break;
        case 0xBE2E7292:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        case 0x1A6FBCC2:
            ReadFloat(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
