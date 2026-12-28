// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");
void ReadPropsA13B68(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA13B68P11PropsA13B68R12CInputStreamRK14LooseDataScope");

struct PropsA4BB9C {
    u8 _00[0x8];
    u8 mProps08[0x80];  // 0x08
    u8 mProps88[0x78];  // 0x88
    u8 mProps100[0x8];  // 0x100
    u8 mProps108[0x8];  // 0x108
    u8 mProps110[0x8];  // 0x110
    f32 mUnk118;        // 0x118
    f32 mUnk11C;        // 0x11C
};

void ReadPropsA4BB9C(PropsA4BB9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4BB9C");

// 0x7100A4BB9C
void ReadPropsA4BB9C(PropsA4BB9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE35B6980:
            ReadPropsA13B68(&p->mProps88, in, scope);
            break;
        case 0x51C63956:
            ReadProps7FBC18(&p->mProps08, in, scope);
            break;
        case 0xA3E0793B:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0xDA9A6D9F:
            ReadProperties450F94(&p->mProps110, in, scope);
            break;
        case 0x1391E479:
            ReadProperties450F94(&p->mProps108, in, scope);
            break;
        case 0x503EE2D3:
            ReadProperties450F94(&p->mProps100, in, scope);
            break;
        case 0xB73594DC:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
