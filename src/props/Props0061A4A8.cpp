// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties61A4A8 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProperties61A4A8(Properties61A4A8* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_710061A4A8");  // 0x710061A4A8

// 0x710061A4A8
[[gnu::cold]] void ReadProperties61A4A8(Properties61A4A8* props, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x7A58C67B:
            ReadBool(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
