// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray50AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
void Fn_710058D780(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710058D780");
void ReadFlagProperties(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z18ReadFlagPropertiesP14FlagPropertiesR12CInputStream");
void ReadProperties509580(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties509580P16Properties509580R12CInputStreamRK14LooseDataScope");
void ReadProperties509668(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties509668P16Properties509668R12CInputStreamRK14LooseDataScope");

struct Props58D53C {
    u8 _00[0x8];
    u8 mUnk08[0x20];    // 0x08
    u8 mArray28[0x20];  // 0x28
    u8 mProps48[0x4];   // 0x48
    u8 mUnk4C[0x14];    // 0x4C
    u8 mProps60[0x8];   // 0x60
    u32 mUnk68;         // 0x68
    u32 mUnk6C;         // 0x6C
};

void ReadProps58D53C(Props58D53C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710058D53C");

// 0x710058D53C
void ReadProps58D53C(Props58D53C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC0F38059:
            ReadFlagProperties(&p->mUnk4C, in, scope);
            break;
        case 0x6370E003:
            ReadProperties509668(&p->mProps60, in, scope);
            break;
        case 0xE2517798:
            Fn_710058D780(&p->mUnk08, in, scope);
            break;
        case 0x233ABDFB:
            ReadProperties509580(&p->mProps48, in, scope);
            break;
        case 0xB885CF8C:
            ReadArray50AAD0(&p->mArray28, in, scope);
            break;
        case 0x07A6F289:
            ReadLongValue(&p->mUnk68, in, scope);
            break;
        case 0xB49075D6:
            ReadLongValue(&p->mUnk6C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
