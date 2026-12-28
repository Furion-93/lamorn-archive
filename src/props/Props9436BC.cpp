// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/PropertyCurve.h"

u32 ReadEnum943D70(CInputStream& in) __asm__("Fn_7100943D70");
u32 Fn_7100943DB0(CInputStream& in) __asm__("Fn_7100943DB0");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadProps7F1D4C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps7F1D4CP11Props7F1D4CR12CInputStreamRK14LooseDataScope");
extern const EnumMapEntry kEnum13D4648[13] __asm__("g_71013D4648");  // 0x71013D4648

struct Props9436BC {
    u8 _00[0x8];
    u8 mProps08[0x18];     // 0x08
    StreamVec3 mUnk20;     // 0x20
    StreamVec3 mUnk2C;     // 0x2C
    u8 mProps38[0x8];      // 0x38
    u8 mProps40[0x8];      // 0x40
    StreamCurve mCurve48;  // 0x48
    StreamCurve mCurve78;  // 0x78
    StreamCurve mCurveA8;  // 0xA8
    u32 mUnkD8;            // 0xD8
    u32 mUnkDC;            // 0xDC
    f32 mUnkE0;            // 0xE0
    f32 mUnkE4;            // 0xE4
    u32 mUnkE8;            // 0xE8
    u32 mUnkEC;            // 0xEC
    u32 mEnumF0;           // 0xF0
    u32 mEnumF4;           // 0xF4
    f32 mUnkF8;            // 0xF8
    u32 mUnkFC;            // 0xFC
    f32 mUnk100;           // 0x100
    f32 mUnk104;           // 0x104
    bool mUnk108;          // 0x108
    bool mUnk109;          // 0x109
    bool mUnk10A;          // 0x10A
    bool mUnk10B;          // 0x10B
    bool mUnk10C;          // 0x10C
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
            ReadFloat(&p->mUnkE0, in, scope);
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
            ReadProps7F1D4C(&p->mProps08, in, scope);
            break;
        case 0x793C77EE:
            p->mUnkFC = ReadLongHot(in);
            break;
        case 0xE744E935:
            ReadProperties450F94(&p->mProps38, in, scope);
            break;
        case 0x36BB2D13:
            ReadCurveInto(&p->mCurveA8, in, scope);
            break;
        case 0x8729DD8F:
            ReadProperties450F94(&p->mProps40, in, scope);
            break;
        case 0x9B24DA44:
            ReadFloat(&p->mUnkE4, in, scope);
            break;
        case 0x9A370D25:
            ReadBool(&p->mUnk109, in, scope);
            break;
        case 0xCE2D4633:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        case 0x513AB727:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk2C = tmp;
            }
            break;
        case 0x36288388:
            p->mUnkDC = Fn_7100943DB0(in);
            break;
        case 0xB9F52185:
            p->mEnumF4 = ReadEnum943D70(in);
            break;
        case 0x717E8760:
            ReadFloat(&p->mUnk104, in, scope);
            break;
        case 0xFC6D161B:
            ReadBool(&p->mUnk10C, in, scope);
            break;
        case 0x55B58B65:
            ReadCurveInto(&p->mCurve78, in, scope);
            break;
        case 0xBB70337F:
            p->mEnumF0 = ReadEnum943D70(in);
            break;
        case 0x173146A6:
            ReadBool(&p->mUnk108, in, scope);
            break;
        case 0x73939C57:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0x6134BDF7:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        case 0xE4F59846:
            ReadFloat(&p->mUnk100, in, scope);
            break;
        case 0x15096C1F:
            ReadBool(&p->mUnk10B, in, scope);
            break;
        case 0xB77B5FC0:
            ReadBool(&p->mUnk10A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
