// Property block reader (tag, size, value; unknown tags are skipped). Names are guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710

struct LooseDataScope {
    u64 mUnk00;
    u64 mUnk08;
    u64 mUnk10;
};

void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Properties47A0A4 {
    f32 mUnk00;  // 0x00
    bool mUnk04;  // 0x04
    bool mUnk05;  // 0x05
    bool mUnk06;  // 0x06
};

void ReadProperties47A0A4(Properties47A0A4* props, CInputStream& in, const LooseDataScope& scope);  // 0x710047A0A4

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x710047A0A4
[[gnu::cold]] void ReadProperties47A0A4(Properties47A0A4* props, CInputStream& in, const LooseDataScope& scope) {  // hot 100
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 tag = in.ReadLong();  // count 125
        u16 size = in.ReadShort();  // count 125
        switch (tag) {  // count 125
        case 0x6D92B37A:
            ReadBoolScoped(&props->mUnk06, in, scope);  // count 500
            break;  // count 500
        case 0x27493DEB:
            ReadProperty(&props->mUnk00, in, scope);  // count 3333
            break;  // count 3333
        case 0x37B52CC4:
            ReadBoolScoped(&props->mUnk05, in, scope);  // count 500
            break;  // count 500
        case 0xF7715960:
            ReadBoolScoped(&props->mUnk04, in, scope);  // count 4000
            break;  // count 4000
        default:
            in.Skip(size);  // count 64
            break;  // count 64
        }
    }
}
