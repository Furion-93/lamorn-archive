// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadPropsA4B4E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA4B4E4P11PropsA4B4E4R12CInputStreamRK14LooseDataScope");
void ReadPropsA4B5C8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA4B5C8P11PropsA4B5C8R12CInputStreamRK14LooseDataScope");

struct PropsA4B1F4 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;  // 0x08
    IdAndGuid mIdGuid1C;  // 0x1C
    IdAndGuid mIdGuid30;  // 0x30
    u8 mProps44[0x10];    // 0x44
    u8 mProps54[0x14];    // 0x54
    IdAndGuid mIdGuid68;  // 0x68
    f32 mUnk7C;           // 0x7C
    f32 mUnk80;           // 0x80
    f32 mUnk84;           // 0x84
    f32 mUnk88;           // 0x88
    u32 mUnk8C;           // 0x8C
    u32 mUnk90;           // 0x90
    f32 mUnk94;           // 0x94
    bool mUnk98;          // 0x98
};

void ReadPropsA4B1F4(PropsA4B1F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4B1F4");

// 0x7100A4B1F4
void ReadPropsA4B1F4(PropsA4B1F4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x24AEFCDD:
            ReadPropsA4B4E4(&p->mProps54, in, scope);
            break;
        case 0xD90CC6D3:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid68 = tmp;
            }
            break;
        case 0xEC286DE5:
            ReadPropsA4B5C8(&p->mProps44, in, scope);
            break;
        case 0x96E151F9:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0xE9BE939A:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x4A286BEF:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0xCEE4B93F:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x9D607CAC:
            ReadFloat(&p->mUnk88, in, scope);
            break;
        case 0x763E86EF:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0x0C14D813:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0xA96C3C19:
            ReadLongValue(&p->mUnk90, in, scope);
            break;
        case 0x534ABBD3:
            ReadBool(&p->mUnk98, in, scope);
            break;
        case 0xC31FD096:
            ReadLongValue(&p->mUnk8C, in, scope);
            break;
        case 0x7963706F:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
