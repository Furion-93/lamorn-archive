// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_7100943D70(CInputStream& in) __asm__("Fn_7100943D70");
u32 Fn_7100943DB0(CInputStream& in) __asm__("Fn_7100943DB0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");
extern const EnumMapEntry kEnum13D4648[13] __asm__("g_71013D4648");  // 0x71013D4648

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob48 {
    u8 mData[48];
};

struct Props9436BC {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob12 mUnk20;  // 0x20
    Blob12 mUnk2C;  // 0x2C
    Blob8 mUnk38;  // 0x38
    Blob8 mUnk40;  // 0x40
    Blob48 mUnk48;  // 0x48
    Blob48 mUnk78;  // 0x78
    Blob48 mUnkA8;  // 0xA8
    u32 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    Blob4 mUnkE0;  // 0xE0
    Blob4 mUnkE4;  // 0xE4
    u32 mUnkE8;  // 0xE8
    u32 mUnkEC;  // 0xEC
    u32 mUnkF0;  // 0xF0
    u32 mUnkF4;  // 0xF4
    Blob4 mUnkF8;  // 0xF8
    u32 mUnkFC;  // 0xFC
    Blob4 mUnk100;  // 0x100
    Blob4 mUnk104;  // 0x104
    Blob1 mUnk108;  // 0x108
    Blob1 mUnk109;  // 0x109
    Blob1 mUnk10A;  // 0x10A
    Blob1 mUnk10B;  // 0x10B
    Blob1 mUnk10C;  // 0x10C
};

void ReadProps9436BC(Props9436BC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71009436BC
void ReadProps9436BC(Props9436BC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB83C3432:
            Fn_ReadProperty(&p->mUnkE0, in, scope);
            break;
        case 0x6CFCAA93:
            p->mUnkD8 = LookupEnum(kEnum13D4648, ReadLongHot(in), 0);
            break;
        case 0x0348D3A0:
            p->mUnkE8 = ReadLongHot(in);
            break;
        case 0x1160B1F2:
            p->mUnkEC = ReadLongHot(in);
            break;
        case 0xBD091074:
            Fn_ReadProps7F1D4C(&p->mUnk08, in, scope);
            break;
        case 0x793C77EE:
            p->mUnkFC = ReadLongHot(in);
            break;
        case 0xE744E935:
            Fn_ReadProperties450F94(&p->mUnk38, in, scope);
            break;
        case 0x36BB2D13:
            Fn_71001E2C20(&p->mUnkA8, in, scope);
            break;
        case 0x8729DD8F:
            Fn_ReadProperties450F94(&p->mUnk40, in, scope);
            break;
        case 0x9B24DA44:
            Fn_ReadProperty(&p->mUnkE4, in, scope);
            break;
        case 0x9A370D25:
            Fn_ReadBool(&p->mUnk109, in, scope);
            break;
        case 0xCE2D4633:
            Fn_ReadProperty(&p->mUnkF8, in, scope);
            break;
        case 0x513AB727:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0x36288388:
            p->mUnkDC = Fn_7100943DB0(in);
            break;
        case 0xB9F52185:
            p->mUnkF4 = Fn_7100943D70(in);
            break;
        case 0x717E8760:
            Fn_ReadProperty(&p->mUnk104, in, scope);
            break;
        case 0xFC6D161B:
            Fn_ReadBool(&p->mUnk10C, in, scope);
            break;
        case 0x55B58B65:
            Fn_71001E2C20(&p->mUnk78, in, scope);
            break;
        case 0xBB70337F:
            p->mUnkF0 = Fn_7100943D70(in);
            break;
        case 0x173146A6:
            Fn_ReadBool(&p->mUnk108, in, scope);
            break;
        case 0x73939C57:
            Fn_71001E2C20(&p->mUnk48, in, scope);
            break;
        case 0x6134BDF7:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xE4F59846:
            Fn_ReadProperty(&p->mUnk100, in, scope);
            break;
        case 0x15096C1F:
            Fn_ReadBool(&p->mUnk10B, in, scope);
            break;
        case 0xB77B5FC0:
            Fn_ReadBool(&p->mUnk10A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
