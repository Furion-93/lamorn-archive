// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100556318(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100556318");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob104 {
    u8 mData[104];
};

struct Props5560B0 {
    Blob104 mUnk00;  // 0x00
    Blob104 mUnk68;  // 0x68
    Blob104 mUnkD0;  // 0xD0
    bool mUnk138;  // 0x138
    Blob1 mUnk139;  // 0x139
};

void ReadProps5560B0(Props5560B0* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005560B0
void ReadProps5560B0(Props5560B0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x555A858C:
            Fn_7100556318(&p->mUnkD0, in, scope);
            break;
        case 0xC4D9F861:
            Fn_7100556318(&p->mUnk00, in, scope);
            break;
        case 0x29ECE1E2:
            Fn_7100556318(&p->mUnk68, in, scope);
            break;
        case 0xC050427A:
            p->mUnk138 = ReadBoolHot(in);
            break;
        case 0xA4648691:
            Fn_ReadBool(&p->mUnk139, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
