// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_7100833088(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100833088");
void Fn_71008333A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008333A0");
void Fn_7100833574(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100833574");
void Fn_7100834208(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100834208");
void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");

struct Props832BE8 {
    u8 _00[0x8];
    u8 mUnk08[0x90];       // 0x08
    u8 mUnk98[0xD0];       // 0x98
    u8 mUnk168[0x478];     // 0x168
    u8 mList5E0[0x20];     // 0x5E0
    u8 mProps600[0x8];     // 0x600
    u8 mUnk608[0x20];      // 0x608
    StreamGuid mAsset628;  // 0x628
    f32 mUnk638;           // 0x638
    bool mUnk63C;          // 0x63C
    bool mUnk63D;          // 0x63D
    bool mUnk63E;          // 0x63E
    bool mUnk63F;          // 0x63F
    bool mUnk640;          // 0x640
    bool mUnk641;          // 0x641
    bool mUnk642;          // 0x642
    bool mUnk643;          // 0x643
    bool mUnk644;          // 0x644
};

void ReadProps832BE8(Props832BE8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100832BE8
void ReadProps832BE8(Props832BE8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xECC9B71D:
            Fn_7100833088(&p->mUnk08, in, scope);
            break;
        case 0xA7948A4E:
            Fn_7100833574(&p->mUnk98, in, scope);
            break;
        case 0x3F123D9D:
            ReadProperties34A6E4(&p->mProps600, in, scope);
            break;
        case 0xD4C4F79F:
            Fn_7100834208(&p->mUnk168, in, scope);
            break;
        case 0xE65A7B71:
            p->mUnk63C = ReadBoolHot(in);
            break;
        case 0x99763457:
            p->mUnk63F = ReadBoolHot(in);
            break;
        case 0x26DE2A95:
            ReadBool(&p->mUnk63D, in, scope);
            break;
        case 0xE3343C7B:
            Fn_71008333A0(&p->mUnk608, in, scope);
            break;
        case 0xE5D6B0E5:
            ReadSharedList61A140(&p->mList5E0, in, scope);
            break;
        case 0x7AFF6F78:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset628 = tmp;
            }
            break;
        case 0xACB54406:
            ReadBool(&p->mUnk641, in, scope);
            break;
        case 0xB76506E3:
            ReadBool(&p->mUnk63E, in, scope);
            break;
        case 0x848B447B:
            ReadBool(&p->mUnk644, in, scope);
            break;
        case 0xF17FE82A:
            ReadBool(&p->mUnk642, in, scope);
            break;
        case 0xFA6BECA9:
            ReadBool(&p->mUnk643, in, scope);
            break;
        case 0x82401426:
            ReadFloat(&p->mUnk638, in, scope);
            break;
        case 0xEFA54BA7:
            ReadBool(&p->mUnk640, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
