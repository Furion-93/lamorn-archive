// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690

struct Props9DFC94 {
    u8 _00[0x8];
    f32 mUnk08;  // 0x08
    f32 mUnk0C;  // 0x0C
    f32 mUnk10;  // 0x10
    f32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    f32 mUnk1C;  // 0x1C
    bool mUnk20;  // 0x20

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009DFC94");  // 0x71009DFC94
};

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x71009DFC94
[[gnu::cold]] void Props9DFC94::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2006
        u16 size = in.ReadShort();  // count 2006
        switch (id) {  // count 2006
        case 0xCD820DA1:
            ReadProperty(&mUnk18, in, scope);
            break;
        case 0x9AC29A68:
            ReadProperty(&mUnk14, in, scope);  // count 1
            break;  // count 1
        case 0xF9300D39:
            ReadBoolScoped(&mUnk20, in, scope);  // count 1
            break;  // count 1
        case 0x0134186A:
            ReadProperty(&mUnk10, in, scope);  // count 1
            break;  // count 1
        case 0x0F50AC59:
            ReadProperty(&mUnk0C, in, scope);  // count 1
            break;  // count 1
        case 0x2C03FB9E:
            ReadProperty(&mUnk08, in, scope);  // count 1
            break;  // count 1
        case 0x842BB07E:
            ReadProperty(&mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
