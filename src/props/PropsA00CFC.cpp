// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"
#include "stream/ReadRare.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
u32 ReadEnumA00FA0(CInputStream& in) __asm__("Fn_7100A00FA0");
void ReadProperties2EE450(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties2EE450P16Properties2EE450R12CInputStream");

struct PropsA00CFC {
    u8 _00[0x8];
    u8 mProps08[0x8];     // 0x08
    IdAndGuid mIdGuid10;  // 0x10
    u8 _24[0x4];
    u8 mList28[0x20];     // 0x28
    f32 mUnk48;           // 0x48
    u32 mEnum4C;          // 0x4C
    bool mUnk50;          // 0x50
    bool mUnk51;          // 0x51
    bool mUnk52;          // 0x52
};

void ReadPropsA00CFC(PropsA00CFC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A00CFC
void ReadPropsA00CFC(PropsA00CFC* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadCountRareSelect(in);
    if (0 != n) {  // count 6999
#pragma nounroll
        do {  // count 6999
            u32 id = ReadLongRareLast(in);
            u16 size = ReadShortRare(in);  // count 2999
            switch (id) {  // count 6999
            asm volatile("" : "+r"(id));  // count 6999
            case 0x8D27D0A3:
                ReadSharedList61A140(&p->mList28, in, scope);  // count 119047
                break;
            case 0xBAED31C5:
                ReadBool(&p->mUnk51, in, scope);  // count 39682
                break;
            case 0x01E31C3A:
                ReadBool(&p->mUnk52, in, scope);  // count 2857142
                break;
            case 0x15E19076:
                ReadBool(&p->mUnk50, in, scope);  // count 396825
                break;
            case 0xDAE763C3:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);  // count 3412698
                    p->mIdGuid10 = tmp;  // count 3412698
                }
                break;
            case 0x2A1ED047:
                p->mEnum4C = ReadEnumA00FA0(in);  // count 833333
                break;
            case 0x6F94BA1A:
                ReadFloat(&p->mUnk48, in, scope);  // count 39682
                break;
            case 0xDF72AC7A:
                ReadProperties2EE450(&p->mProps08, in, scope);  // count 500000000
                break;
            default:
                in.Skip(size);  // count 39682
                break;
            }
        } while (--n != 0);  // count 6999
    }
}  // count 10999
