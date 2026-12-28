// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadPropsA18648(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA18648P11PropsA18648R12CInputStreamRK14LooseDataScope");

struct PropsA1847C {
    u8 _00[0x8];
    u8 mProps08[0xC];     // 0x08
    IdAndGuid mIdGuid14;  // 0x14
    f32 mUnk28;           // 0x28
    f32 mUnk2C;           // 0x2C
    f32 mUnk30;           // 0x30
    f32 mUnk34;           // 0x34
    bool mUnk38;          // 0x38
    bool mUnk39;          // 0x39
};

void ReadPropsA1847C(PropsA1847C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1847C");

// 0x7100A1847C
void ReadPropsA1847C(PropsA1847C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB0A91738:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        case 0xF312F12E:
            ReadPropsA18648(&p->mProps08, in, scope);
            break;
        case 0x81B89E32:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid14 = tmp;
            }
            break;
        case 0x02EC7CE3:
            ReadBool(&p->mUnk38, in, scope);
            break;
        case 0xAB2BEBC7:
            ReadBool(&p->mUnk39, in, scope);
            break;
        case 0xCECBC679:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x8429FE84:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x45054397:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
