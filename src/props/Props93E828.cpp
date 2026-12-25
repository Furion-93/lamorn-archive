// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
u32 ReadMapped93E960(CInputStream& in) __asm__("Fn_710093E960");

struct Props93E828 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    u32 mUnk10;  // 0x10
    bool mUnk14;  // 0x14
    bool mUnk15;  // 0x15

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710093E828");  // 0x710093E828
};

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x710093E828
[[gnu::cold]] void Props93E828::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2126
        u16 size = in.ReadShort();  // count 2126
        switch (id) {  // count 2126
        case 0xBB7A8F1D:
            mUnk10 = ReadMapped93E960(in);  // count 666
            break;  // count 666
        case 0xC1F4A35E:
            ReadProperty(&mUnk08, in, scope);  // count 8
            break;  // count 8
        case 0xE96EA8A4:
            ReadBoolScoped(&mUnk15, in, scope);  // count 8
            break;  // count 8
        case 0x64B66BFE:
            ReadProperty(&mUnk0C, in, scope);
            break;
        case 0x69B7F51C:
            ReadBoolScoped(&mUnk14, in, scope);  // count 444
            break;  // count 444
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
