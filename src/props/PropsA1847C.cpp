// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA18648(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA18648P11PropsA18648R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsA1847C {
    u8 mPadUnk00[0x8];
    Blob12 mUnk08;  // 0x08
    Blob20 mUnk14;  // 0x14
    Blob4 mUnk28;  // 0x28
    Blob4 mUnk2C;  // 0x2C
    Blob4 mUnk30;  // 0x30
    Blob4 mUnk34;  // 0x34
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
};

void Fn_7100A1847C(PropsA1847C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1847C");

// 0x7100A1847C
void Fn_7100A1847C(PropsA1847C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB0A91738:
            Fn_ReadProperty(&p->mUnk28, in, scope);
            break;
        case 0xF312F12E:
            Fn_ReadPropsA18648(&p->mUnk08, in, scope);
            break;
        case 0x81B89E32:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk14 = tmp;
            }
            break;
        case 0x02EC7CE3:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        case 0xAB2BEBC7:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        case 0xCECBC679:
            Fn_ReadProperty(&p->mUnk30, in, scope);
            break;
        case 0x8429FE84:
            Fn_ReadProperty(&p->mUnk2C, in, scope);
            break;
        case 0x45054397:
            Fn_ReadProperty(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
