// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void LoadPropsA7BFC0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11PropsA7BFC04LoadER12CInputStreamRK14LooseDataScope");

struct PropsA7BE1C {
    u8 _00[0x8];
    u8 mUnk08[0x7C];     // 0x08
    u8 mUnk84[0x7C];     // 0x84
    StreamGuid mUnk100;  // 0x100
    IdAndGuid mUnk110;   // 0x110
    IdAndGuid mUnk124;   // 0x124
    IdAndGuid mUnk138;   // 0x138
};

void ReadPropsA7BE1C(PropsA7BE1C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A7BE1C");

// 0x7100A7BE1C
void ReadPropsA7BE1C(PropsA7BE1C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE1134C8B:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk100 = tmp;
            }
            break;
        case 0x62F918D3:
            LoadPropsA7BFC0(&p->mUnk08, in, scope);
            break;
        case 0xB3B7ADA6:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk110 = tmp;
            }
            break;
        case 0xCB94495E:
            LoadPropsA7BFC0(&p->mUnk84, in, scope);
            break;
        case 0xFA3C1747:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk138 = tmp;
            }
            break;
        case 0x3630FB59:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk124 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
