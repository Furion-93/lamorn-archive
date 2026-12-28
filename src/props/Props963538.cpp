// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 Fn_7100963770(CInputStream& in) __asm__("Fn_7100963770");
void ReadProps9637B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009637B0");

struct Props963538 {
    u8 _00[0x8];
    u8 mProps08[0x1C8];    // 0x08
    IdAndGuid mIdGuid1D0;  // 0x1D0
    IdAndGuid mIdGuid1E4;  // 0x1E4
    IdAndGuid mIdGuid1F8;  // 0x1F8
    u32 mUnk20C;           // 0x20C
    bool mUnk210;          // 0x210
    bool mUnk211;          // 0x211
    bool mUnk212;          // 0x212
    bool mUnk213;          // 0x213
    bool mUnk214;          // 0x214
};

void ReadProps963538(Props963538* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100963538");

// 0x7100963538
void ReadProps963538(Props963538* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x29CE4A04:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1E4 = tmp;
            }
            break;
        case 0x96688277:
            ReadProps9637B0(&p->mProps08, in, scope);
            break;
        case 0x18A4133C:
            ReadBool(&p->mUnk210, in, scope);
            break;
        case 0x349D98FC:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1D0 = tmp;
            }
            break;
        case 0x71067690:
            p->mUnk20C = Fn_7100963770(in);
            break;
        case 0xC74B4C37:
            ReadBool(&p->mUnk211, in, scope);
            break;
        case 0x886293D9:
            ReadBool(&p->mUnk214, in, scope);
            break;
        case 0x2251AAD9:
            ReadBool(&p->mUnk212, in, scope);
            break;
        case 0x294DDB60:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1F8 = tmp;
            }
            break;
        case 0xA84857CC:
            ReadBool(&p->mUnk213, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
