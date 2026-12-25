// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are
// guesses.
#include "game/InputStream.h"

void ReadBool(bool* out, CInputStream* in);  // 0x7100206710
struct LooseDataScope;
void ReadProperty(f32* value, CInputStream& in, const LooseDataScope& scope);  // 0x7100226690
u32 ReadMapped7E1D40(CInputStream& in) __asm__("Fn_71007E1D40");
struct Properties004BC00C {
    u8 _00[0xC];
};
void ReadProperties004BC00C(Properties004BC00C* props, CInputStream& in);  // 0x71004BC00C

struct Props7E1C30 {
    u8 _00[0x8];
    Properties004BC00C mUnk08;  // 0x08
    u32 mUnk14;  // 0x14
    f32 mUnk18;  // 0x18
    bool mUnk1C;  // 0x1C

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007E1C30");  // 0x71007E1C30
};

void ReadProperties004BC00CScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");

void ReadBoolScoped(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

// 0x71007E1C30
[[gnu::cold]] void Props7E1C30::Load(CInputStream& in, const LooseDataScope& scope) {  // hot 1000
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x1BF79455:
            mUnk14 = ReadMapped7E1D40(in);  // count 2
            break;  // count 2
        case 0xE64251F0:
            ReadProperties004BC00CScoped(&mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0xD7FDF696:
            ReadProperty(&mUnk18, in, scope);  // count 2
            break;  // count 2
        case 0x731FA13E:
            ReadBoolScoped(&mUnk1C, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
