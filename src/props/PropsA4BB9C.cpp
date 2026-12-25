// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA13B68(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA13B68P11PropsA13B68R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob120 {
    u8 mData[120];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsA4BB9C {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob120 mUnk88;  // 0x88
    Blob8 mUnk100;  // 0x100
    Blob8 mUnk108;  // 0x108
    Blob8 mUnk110;  // 0x110
    Blob4 mUnk118;  // 0x118
    Blob1 mUnk11C;  // 0x11C
};

void Fn_7100A4BB9C(PropsA4BB9C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4BB9C");

// 0x7100A4BB9C
void Fn_7100A4BB9C(PropsA4BB9C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE35B6980:
            Fn_ReadPropsA13B68(&p->mUnk88, in, scope);
            break;
        case 0x51C63956:
            Fn_ReadProps7FBC18(&p->mUnk08, in, scope);
            break;
        case 0xA3E0793B:
            Fn_ReadProperty(&p->mUnk118, in, scope);
            break;
        case 0xDA9A6D9F:
            Fn_ReadProperties450F94(&p->mUnk110, in, scope);
            break;
        case 0x1391E479:
            Fn_ReadProperties450F94(&p->mUnk108, in, scope);
            break;
        case 0x503EE2D3:
            Fn_ReadProperties450F94(&p->mUnk100, in, scope);
            break;
        case 0xB73594DC:
            Fn_ReadProperty(&p->mUnk11C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
