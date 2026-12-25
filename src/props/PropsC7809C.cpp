// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct PropsC7809C {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    bool mUnk0C;  // 0x0C

    void Load(CInputStream& in, const LooseDataScope& scope);  // 0x7100C7809C
};

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x7100C7809C
[[gnu::cold]] void PropsC7809C::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = in.ReadLong();  // count 111
        u16 size = in.ReadShort();  // count 111
        switch (id) {  // count 111
        case 0x1031D308:
            ReadProperty(&mUnk08, in, scope);  // count 100
            break;  // count 100
        case 0x36E973B4:
            ReadBoolScoped(&mUnk0C, in, scope);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
