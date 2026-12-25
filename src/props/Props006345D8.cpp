// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties6345D8 {
    u8 unk00[0x8];
    bool mUnk08;  // 0x08
    bool mUnk09;  // 0x09
};

void ReadProperties6345D8(Properties6345D8* props, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006345D8");  // 0x71006345D8

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x71006345D8
[[gnu::cold]] void ReadProperties6345D8(Properties6345D8* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 1100
        u16 size = in.ReadShort();  // count 1100
        switch (tag) {  // count 1100
        case 0x0E75F616:
            ReadBoolScoped(&props->mUnk09, in, scope);
            break;
        case 0x27BC3778:
            ReadBoolScoped(&props->mUnk08, in, scope);  // count 100
            break;  // count 100
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
