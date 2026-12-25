// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties627990 {
    u8 unk00[0x8];
    f32 mUnk08;  // 0x08
    bool mUnk0C;  // 0x0C
    bool mUnk0D;  // 0x0D
};

void ReadProperties627990(Properties627990* props, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100627990");  // 0x7100627990

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x7100627990
[[gnu::cold]] void ReadProperties627990(Properties627990* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();
        u16 size = in.ReadShort();
        switch (tag) {
        case 0x4930087D:
            ReadBoolScoped(&props->mUnk0C, in, scope);  // count 333
            break;  // count 333
        case 0x2A4E0E37:
            ReadBoolScoped(&props->mUnk0D, in, scope);  // count 111
            break;  // count 111
        case 0x8889828D:
            ReadProperty(&props->mUnk08, in, scope);  // count 37
            break;  // count 37
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
