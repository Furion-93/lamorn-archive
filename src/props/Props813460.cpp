// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u8 Fn_7100813750(CInputStream& in) __asm__("Fn_7100813750");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props813460 {
    Blob48 mUnk00;  // 0x00
    u8 mUnk30;  // 0x30
    Blob1 mUnk31;  // 0x31
    Blob1 mUnk32;  // 0x32
    Blob1 mUnk33;  // 0x33
    Blob1 mUnk34;  // 0x34
    Blob1 mUnk35;  // 0x35
    Blob1 mUnk36;  // 0x36
    Blob1 mUnk37;  // 0x37
    Blob1 mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
    Blob1 mUnk3B;  // 0x3B
    Blob1 mUnk3C;  // 0x3C
};

void Fn_7100813460(Props813460* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100813460");

// 0x7100813460
void Fn_7100813460(Props813460* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x561ABD55:
            p->mUnk30 = Fn_7100813750(in);
            break;
        case 0x652FED5F:
            Fn_71001E2C20(&p->mUnk00, in, scope);
            break;
        case 0xA01902F6:
            Fn_ReadBool(&p->mUnk31, in, scope);
            break;
        case 0x0E2B00C1:
            Fn_ReadBool(&p->mUnk35, in, scope);
            break;
        case 0x7590D15D:
            Fn_ReadBool(&p->mUnk36, in, scope);
            break;
        case 0x1EA5007D:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        case 0x5795F4A0:
            Fn_ReadBool(&p->mUnk37, in, scope);
            break;
        case 0x2E403FDD:
            Fn_ReadBool(&p->mUnk33, in, scope);
            break;
        case 0x8828702D:
            Fn_ReadBool(&p->mUnk38, in, scope);
            break;
        case 0xDCFB9CCE:
            Fn_ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0x82B116EE:
            Fn_ReadBool(&p->mUnk3C, in, scope);
            break;
        case 0x7323FC28:
            Fn_ReadBool(&p->mUnk3B, in, scope);
            break;
        case 0x29182999:
            Fn_ReadBool(&p->mUnk32, in, scope);
            break;
        case 0x0FE030CF:
            Fn_ReadBool(&p->mUnk34, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
