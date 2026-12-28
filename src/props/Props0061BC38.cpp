// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties61BC38 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProperties61BC38(Properties61BC38* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_710061BC38");  // 0x710061BC38

// 0x710061BC38
[[gnu::cold]] void ReadProperties61BC38(Properties61BC38* props, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x6C68163E:
            ReadBool(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
