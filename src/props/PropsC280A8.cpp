// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps53A160(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps53A160P11Props53A160R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob880 {
    u8 mData[880];
};
struct Blob1768 {
    u8 mData[1768];
};

struct PropsC280A8 {
    u8 mPadUnk00[0x8];
    Blob880 mUnk08;  // 0x08
    Blob880 mUnk378;  // 0x378
    Blob1768 mUnk6E8;  // 0x6E8
    bool mUnkDD0;  // 0xDD0
    Blob1 mUnkDD1;  // 0xDD1
    Blob1 mUnkDD2;  // 0xDD2
    Blob1 mUnkDD3;  // 0xDD3
    Blob1 mUnkDD4;  // 0xDD4
    Blob1 mUnkDD5;  // 0xDD5
    Blob1 mUnkDD6;  // 0xDD6
    Blob1 mUnkDD7;  // 0xDD7
};

void ReadPropsC280A8(PropsC280A8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C280A8
void ReadPropsC280A8(PropsC280A8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE0BDA879:
            Fn_710053AAFC(&p->mUnk378, in, scope);
            break;
        case 0xDDCFA33B:
            Fn_710053AAFC(&p->mUnk08, in, scope);
            break;
        case 0xF3870388:
            p->mUnkDD0 = ReadBoolHot(in);
            break;
        case 0x9514E49A:
            Fn_ReadProps53A160(&p->mUnk6E8, in, scope);
            break;
        case 0x630DEDF3:
            Fn_ReadBool(&p->mUnkDD3, in, scope);
            break;
        case 0x5875B773:
            Fn_ReadBool(&p->mUnkDD4, in, scope);
            break;
        case 0x7B3B2559:
            Fn_ReadBool(&p->mUnkDD7, in, scope);
            break;
        case 0xC14A78EE:
            Fn_ReadBool(&p->mUnkDD5, in, scope);
            break;
        case 0x1637DD47:
            Fn_ReadBool(&p->mUnkDD6, in, scope);
            break;
        case 0x94C17883:
            Fn_ReadBool(&p->mUnkDD2, in, scope);
            break;
        case 0x7E918327:
            Fn_ReadBool(&p->mUnkDD1, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
