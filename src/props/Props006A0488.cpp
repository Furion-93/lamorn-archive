// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties6A0488 {
    u8 unk00[0x8];
    bool mUnk08;  // 0x08
};

void ReadProperties6A0488(Properties6A0488* props, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006A0488");  // 0x71006A0488

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x71006A0488
[[gnu::cold]] void ReadProperties6A0488(Properties6A0488* props, CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0xD72F6AA5:
            ReadBoolScoped(&props->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
