// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties60699C {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProperties60699C(Properties60699C* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_710060699C");  // 0x710060699C

// 0x710060699C
[[gnu::cold]] void ReadProperties60699C(Properties60699C* props, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x8127B9D1:
            ReadBool(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
