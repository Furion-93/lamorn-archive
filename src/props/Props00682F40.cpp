// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties682F40 {
    u8 unk00[0x8];
    f32 mUnk08;  // 0x08
    bool mUnk0C;  // 0x0C
};

void ReadProperties682F40(Properties682F40* props, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100682F40");  // 0x7100682F40

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x7100682F40
[[gnu::cold]] void ReadProperties682F40(Properties682F40* props, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 110
        u16 size = in.ReadShort();  // count 110
        switch (tag) {  // count 110
        case 0x7DC4F676:
            ReadProperty(&props->mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x322DAB55:
            ReadBoolScoped(&props->mUnk0C, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
