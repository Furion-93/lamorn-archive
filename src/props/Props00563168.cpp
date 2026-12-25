// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties563168 {
    f32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    f32 mUnk08;  // 0x08
};

void ReadProperties563168(Properties563168* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100563168

// 0x7100563168
void ReadProperties563168(Properties563168* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (tag) {  // count 10000
        case 0x307FE6BB:
            ReadProperty(&props->mUnk04, in, scope);  // count 4000
            break;  // count 4000
        case 0x4628FF85:
            ReadProperty(&props->mUnk00, in, scope);  // count 4000
            break;  // count 4000
        case 0x07C856E6:
            ReadProperty(&props->mUnk08, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
