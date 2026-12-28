// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray7BE2F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BE2F0");

struct Props7BE228 {
    u8 _00[0x8];
    u8 mTable[0x20];  // 0x08
    f32 mUnk28;       // 0x28
};

void ReadProps7BE228(Props7BE228* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BE228");

// 0x71007BE228
void ReadProps7BE228(Props7BE228* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xEDD419F7:  // EnumToFloat.Table
            ReadArray7BE2F0(&p->mTable, in, scope);
            break;
        case 0x18BA4E8A:
            ReadFloat(&p->mUnk28, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
