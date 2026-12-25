// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props99084C {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    bool mUnk18;  // 0x18

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710099084C");  // 0x710099084C
};

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x710099084C
[[gnu::cold]] void Props99084C::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x933C09E7:
            ReadProperty(&mUnk10, in, scope);  // count 8
            break;  // count 8
        case 0x98B7CBC6:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0xEF1E55EC:
            ReadProperty(&mUnk08, in, scope);  // count 8
            break;  // count 8
        case 0x99B2FB99:
            ReadBoolScoped(&mUnk18, in, scope);
            break;
        case 0x0EE25078:
            ReadProperty(&mUnk0C, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
