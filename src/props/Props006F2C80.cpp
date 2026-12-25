// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties6F2C80 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
    bool mUnk03;  // 0x03
    bool mUnk04;  // 0x04
};

void ReadProperties6F2C80(Properties6F2C80* props, CInputStream& in, const LooseDataScope& scope);  // 0x71006F2C80

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x71006F2C80
[[gnu::cold]] void ReadProperties6F2C80(Properties6F2C80* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x5E8A45E0:
            ReadBoolScoped(&props->mUnk04, in, scope);  // count 333
            break;  // count 333
        case 0x0455B8DB:
            ReadBoolScoped(&props->mUnk00, in, scope);  // count 37
            break;  // count 37
        case 0xEB2E2DEF:
            ReadBoolScoped(&props->mUnk02, in, scope);  // count 4
            break;  // count 4
        case 0x56C0200E:
            ReadBoolScoped(&props->mUnk01, in, scope);  // count 111
            break;  // count 111
        case 0x7D937D56:
            ReadBoolScoped(&props->mUnk03, in, scope);  // count 12
            break;  // count 12
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
