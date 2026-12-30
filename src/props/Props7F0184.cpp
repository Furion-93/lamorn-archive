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
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x5F843598:
                ReadString(&p->mString18, in, scope);  // count 2777777
                break;
            case 0x4510D848:
                {
                    alignas(8) IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    CopyByWord(&p->mIdGuid30, tmp);  // count 2777777
                }
                break;
            case 0x70051659:
                {
                    alignas(8) StreamGuid tmp;
                    ReadAssetId(&tmp, in);
                    CopyByWord(&p->mAsset08, tmp);  // count 499999999
                }
                break;
            case 0x27CD1ACF:
                ReadSharedList61A140(&p->mList48, in, scope);  // count 1111111
                break;
            default:
                in.Skip(size);
                break;
            }
        } while (--n != 0);
    }
}
