// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void ReadProps53A79C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps53A79CP11Props53A79CR12CInputStreamRK14LooseDataScope");

struct PropsC13834 {
    u8 _00[0x8];
    u8 mProps08[0x20];  // 0x08
    u8 mUnk28[0x20];    // 0x28
    f32 mUnk48;         // 0x48
    u32 mUnk4C;         // 0x4C
    bool mUnk50;        // 0x50
    bool mUnk51;        // 0x51
};

void ReadPropsC13834(PropsC13834* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C13834
[[gnu::cold]] void ReadPropsC13834(PropsC13834* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);
        switch (id) {  // count 3000000000
        case 0xC709D7DB:
            Fn_7100825110(&p->mUnk28, in, scope);  // count 6493506
            break;
        case 0x1FB41B6B:
            ReadProps53A79C(&p->mProps08, in, scope);  // count 3000000000
            break;
        case 0xA76B8E29:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0xA1BC73B9:
            ReadBool(&p->mUnk51, in, scope);  // count 81168831
            break;
        case 0x701EB74A:
            ReadLongValue(&p->mUnk4C, in, scope);  // count 3246753
            break;
        case 0xA5E56B9F:
            ReadBool(&p->mUnk50, in, scope);  // count 38961038
            break;
        default:
            in.Skip(size);  // count 3246753
            break;
        }
    }
}
