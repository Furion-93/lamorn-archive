// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties5F2FFC {
    u8 _00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProperties5F2FFC(Properties5F2FFC* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_71005F2FFC");  // 0x71005F2FFC

// 0x71005F2FFC
void ReadProperties5F2FFC(Properties5F2FFC* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (tag) {  // count 10000
        case 0x8D6D2D8E:
            ReadBool(&props->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
