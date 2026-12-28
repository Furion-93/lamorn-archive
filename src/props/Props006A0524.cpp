// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties6A0524 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
};

void ReadProperties6A0524(Properties6A0524* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_71006A0524");  // 0x71006A0524

// 0x71006A0524
[[gnu::cold]] void ReadProperties6A0524(Properties6A0524* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x42F4701B:
            ReadFloat(&props->mUnk08, in, scope);
            break;
        case 0xC34E58A1:
            ReadFloat(&props->mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
