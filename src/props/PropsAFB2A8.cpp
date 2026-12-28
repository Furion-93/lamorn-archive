// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005D7AB4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D7AB4");
void Fn_71005D836C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005D836C");
void Fn_71008D4900(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008D4900");
u32 Fn_7100963770(CInputStream& in) __asm__("Fn_7100963770");
void ReadProps9637B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");

struct PropsAFB2A8 {
    u8 _00[0x8];
    u8 mProps08[0x1C8];    // 0x08
    u8 mUnk1D0[0x80];      // 0x1D0
    u8 mUnk250[0x18];      // 0x250
    u8 mUnk268[0x10];      // 0x268
    IdAndGuid mIdGuid278;  // 0x278
    u32 mUnk28C;           // 0x28C
    u32 mUnk290;           // 0x290
};

void ReadPropsAFB2A8(PropsAFB2A8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AFB2A8");

// 0x7100AFB2A8
void ReadPropsAFB2A8(PropsAFB2A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0CA0B3BC:
            ReadProps9637B0(&p->mProps08, in, scope);
            break;
        case 0xB4B760D0:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid278 = tmp;
            }
            break;
        case 0x6DDF94C4:
            Fn_71008D4900(&p->mUnk268, in, scope);
            break;
        case 0xBA149251:
            Fn_71005D836C(&p->mUnk1D0, in, scope);
            break;
        case 0x9B67A30B:
            Fn_71005D7AB4(&p->mUnk250, in, scope);
            break;
        case 0x93F793C0:
            p->mUnk28C = Fn_7100963770(in);
            break;
        case 0x6DE6BE98:
            ReadLongValue(&p->mUnk290, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
