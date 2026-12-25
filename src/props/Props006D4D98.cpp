// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

struct Properties6D4D98 {
    bool mUnk00;  // 0x00
    bool mUnk01;  // 0x01
    bool mUnk02;  // 0x02
};

void ReadProperties6D4D98(Properties6D4D98* props, CInputStream& in, const LooseDataScope& scope);  // 0x71006D4D98

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x71006D4D98
[[gnu::cold]] void ReadProperties6D4D98(Properties6D4D98* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x376D0ED1:
            ReadBoolScoped(&props->mUnk02, in, scope);  // count 333
            break;  // count 333
        case 0xF7A0085C:
            ReadBoolScoped(&props->mUnk00, in, scope);  // count 111
            break;  // count 111
        case 0xD0649078:
            ReadBoolScoped(&props->mUnk01, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
