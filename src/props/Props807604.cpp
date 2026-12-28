// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadSharedList807800(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100807800");

struct Props807604 {
    u8 _00[0x8];
    u8 mProps08[0x80];  // 0x08
    u8 mList88[0x20];   // 0x88
    f32 mUnkA8;         // 0xA8
    bool mUnkAC;        // 0xAC
    bool mUnkAD;        // 0xAD
    bool mUnkAE;        // 0xAE
};

void ReadProps807604(Props807604* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100807604");

// 0x7100807604
void ReadProps807604(Props807604* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFA9525CB:
            ReadSharedList807800(&p->mList88, in, scope);
            break;
        case 0x4A4D465A:
            ReadProps5BA474(&p->mProps08, in, scope);
            break;
        case 0x06946B53:
            ReadFloat(&p->mUnkA8, in, scope);
            break;
        case 0x2719762F:
            ReadBool(&p->mUnkAD, in, scope);
            break;
        case 0x1B78CA2E:
            ReadBool(&p->mUnkAC, in, scope);
            break;
        case 0xECCE9F24:
            ReadBool(&p->mUnkAE, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
