// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710053AAFC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053AAFC");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");
void ReadArrayA95CD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95CD0");

struct PropsB593F8 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    u8 mArray20[0x20];       // 0x20
    u8 mUnk40[0x20];         // 0x40
    u8 mUnk60[0x20];         // 0x60
    IdAndGuid mIdGuid80;     // 0x80
    u8 _94[0x4];
    StreamCurve mCurve98;    // 0x98
    StreamCurve mCurveC8;    // 0xC8
    StreamCurve mCurveF8;    // 0xF8
    StreamCurve mCurve128;   // 0x128
    StreamCurve mCurve158;   // 0x158
    StreamCurve mCurve188;   // 0x188
    StreamCurve mCurve1B8;   // 0x1B8
    StreamCurve mCurve1E8;   // 0x1E8
    StreamCurve mCurve218;   // 0x218
    StreamCurve mCurve248;   // 0x248
    u8 mUnk278[0x370];       // 0x278
    StreamCurve mCurve5E8;   // 0x5E8
    f32 mUnk618;             // 0x618
    u32 mUnk61C;             // 0x61C
    f32 mUnk620;             // 0x620
    f32 mUnk624;             // 0x624
    f32 mUnk628;             // 0x628
    f32 mUnk62C;             // 0x62C
    f32 mUnk630;             // 0x630
    f32 mUnk634;             // 0x634
    f32 mUnk638;             // 0x638
    f32 mUnk63C;             // 0x63C
    f32 mUnk640;             // 0x640
    f32 mUnk644;             // 0x644
    f32 mUnk648;             // 0x648
    bool mUnk64C;            // 0x64C
};

void ReadPropsB593F8(PropsB593F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B593F8");

// 0x7100B593F8
void ReadPropsB593F8(PropsB593F8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xF9098594:
            ReadCurveInto(&p->mCurve218, in, scope);
            break;
        case 0x9D340573:
            ReadCurveInto(&p->mCurve248, in, scope);
            break;
        case 0x7F619795:
            ReadCurveInto(&p->mCurve5E8, in, scope);
            break;
        case 0xD9044F36:
            ReadCurveInto(&p->mCurveF8, in, scope);
            break;
        case 0x0BCE5EAF:
            ReadCurveInto(&p->mCurve1B8, in, scope);
            break;
        case 0xAD988003:
            Fn_7100825110(&p->mUnk40, in, scope);
            break;
        case 0x5A588527:
            ReadArrayA95CD0(&p->mArray20, in, scope);
            break;
        case 0xB8F5E30F:
            ReadCurveInto(&p->mCurve188, in, scope);
            break;
        case 0x677E751A:
            Fn_710053AAFC(&p->mUnk278, in, scope);
            break;
        case 0xD9EA7A05:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x8A30C0D2:
            ReadFloat(&p->mUnk634, in, scope);
            break;
        case 0xC7A32443:
            Fn_71006F2860(&p->mUnk60, in, scope);
            break;
        case 0x2A965E0B:
            ReadLongValue(&p->mUnk61C, in, scope);
            break;
        case 0xF461F6D9:
            ReadCurveInto(&p->mCurve1E8, in, scope);
            break;
        case 0x8E5D5901:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid80 = tmp;
            }
            break;
        case 0x75340E7A:
            ReadCurveInto(&p->mCurve128, in, scope);
            break;
        case 0xCDF622EA:
            ReadCurveInto(&p->mCurveC8, in, scope);
            break;
        case 0x04B9354B:
            ReadFloat(&p->mUnk628, in, scope);
            break;
        case 0xA9BECA2A:
            ReadFloat(&p->mUnk638, in, scope);
            break;
        case 0xACC52576:
            ReadFloat(&p->mUnk620, in, scope);
            break;
        case 0x4D200A68:
            ReadFloat(&p->mUnk640, in, scope);
            break;
        case 0x4E441E5D:
            ReadFloat(&p->mUnk63C, in, scope);
            break;
        case 0xAF7B2333:
            ReadCurveInto(&p->mCurve158, in, scope);
            break;
        case 0xB5C1930F:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        case 0x6B3C0AF2:
            ReadFloat(&p->mUnk648, in, scope);
            break;
        case 0x90D6EF3D:
            ReadFloat(&p->mUnk644, in, scope);
            break;
        case 0xEADF49E6:
            ReadFloat(&p->mUnk624, in, scope);
            break;
        case 0x813D0F70:
            ReadFloat(&p->mUnk618, in, scope);
            break;
        case 0xBED1DF36:
            ReadBool(&p->mUnk64C, in, scope);
            break;
        case 0x24C3DE5C:
            ReadFloat(&p->mUnk62C, in, scope);
            break;
        case 0x6A21F913:
            ReadFloat(&p->mUnk630, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
