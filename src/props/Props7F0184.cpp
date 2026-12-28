// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct Props7F0184 {
    u8 _00[0x8];
    StreamGuid mAsset08;     // 0x08
    StreamString mString18;  // 0x18
    IdAndGuid mIdGuid30;     // 0x30
    u8 _44[0x4];
    u8 mList48[0x1];         // 0x48
};

void ReadProps7F0184(Props7F0184* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007F0184");

// 0x71007F0184
void ReadProps7F0184(Props7F0184* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x70051659:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset08 = tmp;
            }
            break;
        case 0x5F843598:
            ReadString(&p->mString18, in, scope);
            break;
        case 0x4510D848:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x27CD1ACF:
            ReadSharedList61A140(&p->mList48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
