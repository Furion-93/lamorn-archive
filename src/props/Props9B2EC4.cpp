// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props9B2EC4 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    bool mUnk1C;  // 0x1C
    bool mUnk1D;  // 0x1D
    bool mUnk1E;  // 0x1E

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009B2EC4");  // 0x71009B2EC4
};

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x71009B2EC4
[[gnu::cold]] void Props9B2EC4::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 2
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6E648EA5:
            ReadProperty(&mUnk08, in, scope);
            break;
        case 0xB77C3972:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0x094746AC:
            ReadBoolScoped(&mUnk1D, in, scope);
            break;
        case 0x269A826E:
            ReadBoolScoped(&mUnk1C, in, scope);
            break;
        case 0x3EFAFF64:
            ReadBoolScoped(&mUnk1E, in, scope);
            break;
        case 0x55434640:
            ReadProperty(&mUnk0C, in, scope);
            break;
        case 0x7D7FEEBC:
            ReadProperty(&mUnk14, in, scope);
            break;
        case 0x9550E0DC:
            ReadProperty(&mUnk10, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
