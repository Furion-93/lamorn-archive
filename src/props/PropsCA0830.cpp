// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadSharedRef(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z13ReadSharedRefP10TSharedPtrIvEP12CInputStreamPv");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob128 {
    u8 mData[128];
};
struct Blob264 {
    u8 mData[264];
};

struct PropsCA0830 {
    Blob264 mUnk00;  // 0x00
    Blob128 mUnk108;  // 0x108
    Blob16 mUnk188;  // 0x188
    Blob1 mUnk198;  // 0x198
    Blob1 mUnk199;  // 0x199
};

void Fn_7100CA0830(PropsCA0830* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA0830");

// 0x7100CA0830
void Fn_7100CA0830(PropsCA0830* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xD2820D1D:
            Fn_71007071B0(&p->mUnk108, in, scope);
            break;
        case 0x2F85B10A:
            Fn_ReadSharedRef(&p->mUnk188, in, scope);
            break;
        case 0x944C9B84:
            Fn_710034D318(&p->mUnk00, in, *(void* const*)&scope);
            break;
        case 0x161E0630:
            Fn_ReadBool(&p->mUnk198, in, scope);
            break;
        case 0x617D3C65:
            Fn_ReadBool(&p->mUnk199, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
