// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties6365A0 {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
    bool mUnk0A;  // 0x0A
};

void ReadProperties6365A0(Properties6365A0* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_71006365A0");  // 0x71006365A0

// 0x71006365A0
[[gnu::cold]] void ReadProperties6365A0(Properties6365A0* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x0561F6F4:
            ReadBool(&props->mUnk09, in, scope);
            break;
        case 0xD0FEA6C2:
            ReadBool(&props->mUnk0A, in, scope);
            break;
        case 0x7BA8D83F:
            ReadBool(&props->mUnk08, in, scope);  // count 999
            break;  // count 999
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
