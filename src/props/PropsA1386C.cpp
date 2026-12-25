// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7FBC18(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7FBC18P11Props7FBC18R12CInputStreamRK14LooseDataScope");
void Fn_ReadPropsA13B68(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadPropsA13B68P11PropsA13B68R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob120 {
    u8 mData[120];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsA1386C {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob120 mUnk88;  // 0x88
    Blob48 mUnk100;  // 0x100
    Blob48 mUnk130;  // 0x130
    Blob48 mUnk160;  // 0x160
    Blob4 mUnk190;  // 0x190
    Blob4 mUnk194;  // 0x194
    Blob4 mUnk198;  // 0x198
    Blob4 mUnk19C;  // 0x19C
    Blob4 mUnk1A0;  // 0x1A0
    Blob4 mUnk1A4;  // 0x1A4
    Blob4 mUnk1A8;  // 0x1A8
    Blob4 mUnk1AC;  // 0x1AC
    Blob4 mUnk1B0;  // 0x1B0
    Blob1 mUnk1B4;  // 0x1B4
    Blob1 mUnk1B5;  // 0x1B5
};

void Fn_7100A1386C(PropsA1386C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1386C");

// 0x7100A1386C
void Fn_7100A1386C(PropsA1386C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x0018F9D2:
            Fn_ReadProperty(&p->mUnk198, in, scope);
            break;
        case 0x7024CE8A:
            Fn_ReadBool(&p->mUnk1B5, in, scope);
            break;
        case 0x9DCE8C62:
            Fn_ReadProperty(&p->mUnk1A0, in, scope);
            break;
        case 0x2C43F416:
            Fn_71001E2C20(&p->mUnk100, in, scope);
            break;
        case 0x126A5753:
            Fn_71001E2C20(&p->mUnk130, in, scope);
            break;
        case 0xCDA709A6:
            Fn_ReadProperty(&p->mUnk190, in, scope);
            break;
        case 0x324A9FB4:
            Fn_71001E2C20(&p->mUnk160, in, scope);
            break;
        case 0xD086F2A5:
            Fn_ReadProperty(&p->mUnk1AC, in, scope);
            break;
        case 0x7107E753:
            Fn_71003628D0(&p->mUnk1B0, in, scope);
            break;
        case 0x94CA8F23:
            Fn_ReadProperty(&p->mUnk19C, in, scope);
            break;
        case 0x180F05F2:
            Fn_71003628D0(&p->mUnk194, in, scope);
            break;
        case 0x2BE1515B:
            Fn_ReadProps7FBC18(&p->mUnk08, in, scope);
            break;
        case 0x002A2CB1:
            Fn_ReadPropsA13B68(&p->mUnk88, in, scope);
            break;
        case 0xBBF18057:
            Fn_ReadProperty(&p->mUnk1A8, in, scope);
            break;
        case 0x56419646:
            Fn_ReadBool(&p->mUnk1B4, in, scope);
            break;
        case 0x61175E19:
            Fn_ReadProperty(&p->mUnk1A4, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
