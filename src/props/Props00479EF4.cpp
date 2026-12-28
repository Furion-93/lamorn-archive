// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties479EF4 {
    f32 mUnk00;   // 0x00
    f32 mUnk04;   // 0x04
    bool mUnk08;  // 0x08
};

void ReadProperties479EF4(Properties479EF4* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100479EF4

// 0x7100479EF4
[[gnu::cold]] void ReadProperties479EF4(Properties479EF4* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0xB55BAEE3:
            ReadFloat(&props->mUnk00, in, scope);
            break;
        case 0x031259DD:
            ReadFloat(&props->mUnk04, in, scope);
            break;
        case 0xD0742532:
            ReadBool(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
