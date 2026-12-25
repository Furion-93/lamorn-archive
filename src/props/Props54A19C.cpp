// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_7100549E00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100549E00");
u32 Fn_710054A860(CInputStream& in) __asm__("Fn_710054A860");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob64 {
    u8 mData[64];
};

struct Props54A19C {
    Blob64 mUnk00;  // 0x00
    Blob48 mUnk40;  // 0x40
    u32 mUnk70;  // 0x70
    Blob1 mUnk74;  // 0x74
};

void ReadProps54A19C(Props54A19C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710054A19C
void ReadProps54A19C(Props54A19C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x83D0605C:
            Fn_7100549E00(&p->mUnk00, in, scope);
            break;
        case 0x49F12777:
            p->mUnk70 = Fn_710054A860(in);
            break;
        case 0x6EFF91BB:
            Fn_71004C7AD8(&p->mUnk40, in, scope);
            break;
        case 0x99639D0B:
            Fn_ReadBool(&p->mUnk74, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
