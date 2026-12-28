// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray762930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100762930");

struct Props762738 {
    u8 _00[0x8];
    u32 mFlags08;         // 0x08
    u8 _0C[0x4];
    u8 mArray10[0x20];    // 0x10
    u8 mArray30[0x20];    // 0x30
    IdAndGuid mIdGuid50;  // 0x50
    bool mUnk64;          // 0x64
};

void ReadProps762738(Props762738* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100762738");

// 0x7100762738
void ReadProps762738(Props762738* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB0B54187:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid50 = tmp;
            }
            break;
        case 0x287F10A7:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags08 = tmp;
            }
            break;
        case 0x26FC471E:
            ReadArray762930(&p->mArray10, in, scope);
            break;
        case 0x38826C3A:
            ReadBool(&p->mUnk64, in, scope);
            break;
        case 0x733004B4:
            ReadArray762930(&p->mArray30, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
