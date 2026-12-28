// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList7C3E40(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3E40");
void Fn_71007C4010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C4010");

struct Props7C3C98 {
    u8 _00[0x8];
    u8 mUnk08[0x10];   // 0x08
    u8 mList18[0x20];  // 0x18
    f32 mUnk38;        // 0x38
};

void ReadProps7C3C98(Props7C3C98* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007C3C98");

// 0x71007C3C98
void ReadProps7C3C98(Props7C3C98* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x3BB00FA3:
            ReadSharedList7C3E40(&p->mList18, in, scope);
            break;
        case 0xCFE618C2:
            Fn_71007C4010(&p->mUnk08, in, scope);
            break;
        case 0xF248A30C:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
