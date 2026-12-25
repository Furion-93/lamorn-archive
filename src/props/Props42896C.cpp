// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100428BB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100428BB0");
void Fn_7100429010(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100429010");
void Fn_7100429300(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100429300");
void Fn_71004295F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004295F0");
void Fn_71004298E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004298E0");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};

struct Props42896C {
    Blob16 mUnk00;  // 0x00
    Blob16 mUnk10;  // 0x10
    Blob16 mUnk20;  // 0x20
    Blob16 mUnk30;  // 0x30
    Blob1 mUnk40;  // 0x40
};

void ReadProps42896C(Props42896C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710042896C
void ReadProps42896C(Props42896C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x6BA5F5BC:
            Fn_71004295F0(&p->mUnk30, in, scope);
            break;
        case 0xB6DC8910:
            Fn_7100429300(&p->mUnk20, in, scope);
            break;
        case 0xF717927E:
            Fn_7100428BB0(&p->mUnk10, in, scope);
            break;
        case 0xDB003E50:
            Fn_71004298E0(&p->mUnk40, in, scope);
            break;
        case 0xA92C73F1:
            Fn_7100429010(&p->mUnk00, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
