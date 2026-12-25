// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties5E5E28 {
    u8 unk00[0x8];
    f32 mUnk08;  // 0x08
};

void ReadProperties5E5E28(Properties5E5E28* props, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005E5E28");  // 0x71005E5E28

// 0x71005E5E28
[[gnu::cold]] void ReadProperties5E5E28(Properties5E5E28* props, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x7A8467D3:
            ReadProperty(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
