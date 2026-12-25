// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

u32 ReadMapped710050AA90(CInputStream& in) __asm__("Fn_710050AA90");  // 0x710050AA90

struct Properties3C4B2C {
    u32 mUnk00;  // 0x00
    f32 mUnk04;  // 0x04
    bool mUnk08;  // 0x08
};

void ReadProperties3C4B2C(Properties3C4B2C* props, CInputStream& in, const LooseDataScope& scope);  // 0x71003C4B2C

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x71003C4B2C
[[gnu::cold]] void ReadProperties3C4B2C(Properties3C4B2C* props, CInputStream& in, const LooseDataScope& scope) {  // hot 100000
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 tag = in.ReadLong();  // count 8000
        u16 size = in.ReadShort();  // count 8000
        switch (tag) {  // count 8000
        case 0xE315AEBA:
            ReadProperty(&props->mUnk04, in, scope);  // count 1000
            break;  // count 1000
        case 0xD355A496:
            ReadBoolScoped(&props->mUnk08, in, scope);  // cold
            break;  // cold
        case 0x2511DBBB:
            props->mUnk00 = ReadMapped710050AA90(in);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
