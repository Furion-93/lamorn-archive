// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void ReadProperties2EE450(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties2EE450P16Properties2EE450R12CInputStream");

struct Props88B0CC {
    u8 _00[0x8];
    u8 mProps08[0x8];     // 0x08
    u8 mList10[0x20];     // 0x10
    IdAndGuid mIdGuid30;  // 0x30
    u32 mFlags44;         // 0x44
    u8 mUnk48[0x108];     // 0x48
    bool mUnk150;         // 0x150
};

void ReadProps88B0CC(Props88B0CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710088B0CC");

// 0x710088B0CC
void ReadProps88B0CC(Props88B0CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xFE5FD130:
            Fn_710034D318(&p->mUnk48, in, *(void* const*)&scope);
            break;
        case 0x425BADCA:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags44 = tmp;
            }
            break;
        case 0x90395D58:
            ReadProperties2EE450(&p->mProps08, in, scope);
            break;
        case 0x1D911D71:
            ReadSharedList61A140(&p->mList10, in, scope);
            break;
        case 0x9E4085A1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x55218AF6:
            ReadBool(&p->mUnk150, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
