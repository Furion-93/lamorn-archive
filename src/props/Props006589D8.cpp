// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties450F94;
void ReadProperties450F94(Properties450F94* props, CInputStream& in);  // 0x7100450F94

struct Properties6589D8 {
    u8 _00[0x8];
    u8 mUnk08[0x8];  // 0x08
};

void ReadProperties6589D8(Properties6589D8* props, CInputStream& in, const LooseDataScope& scope)
    __asm__("Fn_71006589D8");  // 0x71006589D8

void ReadProperties450F94Scoped(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

// 0x71006589D8
void ReadProperties6589D8(Properties6589D8* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (tag) {  // count 10000
        case 0x9C3B878D:
            ReadProperties450F94Scoped((Properties450F94*)&props->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
