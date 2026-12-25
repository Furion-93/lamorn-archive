// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties479FCC {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
};

void ReadProperties479FCC(Properties479FCC* props, CInputStream& in, const LooseDataScope& scope);  // 0x7100479FCC

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x7100479FCC
[[gnu::cold]] void ReadProperties479FCC(Properties479FCC* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x9EF644AE:
            ReadBoolScoped(&props->mUnk01, in, scope);  // count 333
            break;  // count 333
        case 0x2984765F:
            ReadBoolScoped(&props->mUnk02, in, scope);  // count 125
            break;  // count 125
        case 0x9D4EFEB3:
            ReadBoolScoped(&props->mUnk00, in, scope);  // count 111
            break;  // count 111
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
