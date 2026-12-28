// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct Properties47A2E8 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
};

void ReadProperties47A2E8(Properties47A2E8* props, CInputStream& in, const LooseDataScope& scope);  // 0x710047A2E8

// 0x710047A2E8
void ReadProperties47A2E8(Properties47A2E8* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (tag) {  // count 10000
        case 0xC0DF204D:
            ReadBool(&props->mUnk01, in, scope);  // count 4000
            break;  // count 4000
        case 0x5804E374:
            ReadBool(&props->mUnk00, in, scope);  // count 4000
            break;  // count 4000
        case 0x0720EA98:
            ReadBool(&props->mUnk02, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
