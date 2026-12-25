// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props9CB184 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    bool mUnk14;  // 0x14

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009CB184");  // 0x71009CB184
};

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x71009CB184
[[gnu::cold]] void Props9CB184::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFF7B553A:
            ReadBoolScoped(&mUnk14, in, scope);
            break;
        case 0x8BC1F252:
            ReadProperty(&mUnk08, in, scope);  // count 444
            break;  // count 444
        case 0x105C9BDC:
            ReadProperty(&mUnk0C, in, scope);  // count 666
            break;  // count 666
        case 0x0424DACA:
            ReadProperty(&mUnk10, in, scope);  // count 296
            break;  // count 296
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
