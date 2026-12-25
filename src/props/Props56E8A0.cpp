// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_710056F1CC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710056F1CC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob224 {
    u8 mData[224];
};
struct Blob264 {
    u8 mData[264];
};

struct Props56E8A0 {
    Blob264 mUnk00;  // 0x00
    Blob224 mUnk108;  // 0x108
    bool mUnk1E8;  // 0x1E8
    Blob1 mUnk1E9;  // 0x1E9
    Blob1 mUnk1EA;  // 0x1EA
};

void ReadProps56E8A0(Props56E8A0* p, CInputStream& in, const LooseDataScope& scope);

// 0x710056E8A0
void ReadProps56E8A0(Props56E8A0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xEF741244:
            Fn_710056F1CC(&p->mUnk108, in, scope);
            break;
        case 0x4A89F324:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);
            break;
        case 0xECA4C348:
            p->mUnk1E8 = ReadBoolHot(in);
            break;
        case 0x1A3E4155:
            Fn_ReadBool(&p->mUnk1E9, in, scope);
            break;
        case 0x1AAE2960:
            Fn_ReadBool(&p->mUnk1EA, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
