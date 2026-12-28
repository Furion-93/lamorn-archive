// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties47A0A4 {
    f32 mUnk00;   // 0x00
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
};

void ReadProperties47A0A4(Properties47A0A4* props, CInputStream& in, const LooseDataScope& scope);  // 0x710047A0A4

// 0x710047A0A4
[[gnu::cold]] void ReadProperties47A0A4(Properties47A0A4* props, CInputStream& in, const LooseDataScope& scope) {  // hot 100
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 125
        u16 size = in.ReadShort();  // count 125
        switch (tag) {  // count 125
        case 0x6D92B37A:
            ReadBool(&props->mUnk06, in, scope);  // count 500
            break;  // count 500
        case 0x27493DEB:
            ReadFloat(&props->mUnk00, in, scope);  // count 3333
            break;  // count 3333
        case 0x37B52CC4:
            ReadBool(&props->mUnk05, in, scope);  // count 500
            break;  // count 500
        case 0xF7715960:
            ReadBool(&props->mUnk04, in, scope);  // count 4000
            break;  // count 4000
        default:
            in.Skip(size);  // count 64
            break;  // count 64
        }
    }
}
