// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_710072E810(CInputStream& in) __asm__("Fn_710072E810");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props72E63C {
    Blob20 mUnk00;  // 0x00
    u32 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
    Blob1 mUnk19;  // 0x19
};

void ReadProps72E63C(Props72E63C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710072E63C
void ReadProps72E63C(Props72E63C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xA2E9AE73:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x094C9715:
            Fn_ReadBool(&p->mUnk19, in, scope);
            break;
        case 0xA89E13E6:
            p->mUnk14 = Fn_710072E810(in);
            break;
        case 0x5A8D4BD6:
            Fn_ReadBool(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
