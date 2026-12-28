// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
u32 Fn_7100A00FA0(CInputStream& in) __asm__("Fn_7100A00FA0");
void ReadProperties2EE450(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties2EE450P16Properties2EE450R12CInputStream");

struct PropsA00CFC {
    u8 _00[0x8];
    u8 mUnk08[0x8];    // 0x08
    IdAndGuid mUnk10;  // 0x10
    u8 _24[0x4];
    u8 mUnk28[0x20];   // 0x28
    f32 mUnk48;        // 0x48
    u32 mUnk4C;        // 0x4C
    bool mUnk50;       // 0x50
    bool mUnk51;       // 0x51
    bool mUnk52;       // 0x52
};

void ReadPropsA00CFC(PropsA00CFC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A00CFC
void ReadPropsA00CFC(PropsA00CFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xDF72AC7A:
            ReadProperties2EE450(&p->mUnk08, in, scope);
            break;
        case 0x01E31C3A:
            ReadBool(&p->mUnk52, in, scope);
            break;
        case 0xDAE763C3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0x2A1ED047:
            p->mUnk4C = Fn_7100A00FA0(in);
            break;
        case 0x15E19076:
            ReadBool(&p->mUnk50, in, scope);
            break;
        case 0x8D27D0A3:
            Fn_710061A140(&p->mUnk28, in, scope);
            break;
        case 0xBAED31C5:
            ReadBool(&p->mUnk51, in, scope);
            break;
        case 0x6F94BA1A:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
