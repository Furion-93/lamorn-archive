// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void ReadProps4B0D4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0D4C");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct PropsAE0D2C {
    u8 _00[0x8];
    StreamString mString08;   // 0x08
    StreamString mString20;   // 0x20
    u8 mProps38[0xE8];        // 0x38
    StreamCurve mCurve120;    // 0x120
    StreamCurve mCurve150;    // 0x150
    StreamCurve mCurve180;    // 0x180
    StreamCurve mCurve1B0;    // 0x1B0
    StreamString mString1E0;  // 0x1E0
    StreamString mString1F8;  // 0x1F8
    u8 mUnk210[0x30];         // 0x210
    u8 mUnk240[0x108];        // 0x240
    StreamCurve mCurve348;    // 0x348
    StreamString mString378;  // 0x378
    StreamString mString390;  // 0x390
    u8 mUnk3A8[0x30];         // 0x3A8
    u8 mUnk3D8[0x108];        // 0x3D8
    StreamCurve mCurve4E0;    // 0x4E0
    StreamCurve mCurve510;    // 0x510
    StreamCurve mCurve540;    // 0x540
    f32 mUnk570;              // 0x570
    f32 mUnk574;              // 0x574
    f32 mUnk578;              // 0x578
    f32 mUnk57C;              // 0x57C
    f32 mUnk580;              // 0x580
    f32 mUnk584;              // 0x584
    f32 mUnk588;              // 0x588
    f32 mUnk58C;              // 0x58C
    f32 mUnk590;              // 0x590
    f32 mUnk594;              // 0x594
    f32 mUnk598;              // 0x598
    f32 mUnk59C;              // 0x59C
    bool mUnk5A0;             // 0x5A0
    bool mUnk5A1;             // 0x5A1
};

void ReadPropsAE0D2C(PropsAE0D2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AE0D2C");

// 0x7100AE0D2C
void ReadPropsAE0D2C(PropsAE0D2C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x30EA3DE2:
            ReadCurveInto(&p->mCurve348, in, scope);
            break;
        case 0x80882CE5:
            ReadCurveInto(&p->mCurve4E0, in, scope);
            break;
        case 0xD3EBA95A:
            ReadCurveInto(&p->mCurve1B0, in, scope);
            break;
        case 0x0BE1B812:
            ReadFloat(&p->mUnk588, in, scope);
            break;
        case 0x79000D37:
            ReadCurveInto(&p->mCurve120, in, scope);
            break;
        case 0xB385CB6E:
            ReadCurveInto(&p->mCurve180, in, scope);
            break;
        case 0xF29071C5:
            Fn_71004C7AD8(&p->mUnk3A8, in, scope);
            break;
        case 0x020A9511:
            Fn_710034D318(&p->mUnk240, in, *(void* const*)&scope);
            break;
        case 0x927E1380:
            ReadFloat(&p->mUnk584, in, scope);
            break;
        case 0xE34D8D22:
            Fn_710034D318(&p->mUnk3D8, in, *(void* const*)&scope);
            break;
        case 0x2146CB47:
            ReadProps4B0D4C(&p->mProps38, in, scope);
            break;
        case 0x39EED475:
            ReadCurveInto(&p->mCurve510, in, scope);
            break;
        case 0x21AEA182:
            ReadCurveInto(&p->mCurve150, in, scope);
            break;
        case 0x946CD18F:
            Fn_71004C7AD8(&p->mUnk210, in, scope);
            break;
        case 0xEAEC0336:
            ReadCurveInto(&p->mCurve540, in, scope);
            break;
        case 0xFB012123:
            ReadFloat(&p->mUnk574, in, scope);
            break;
        case 0x34F04A02:
            ReadString(&p->mString1E0, in, scope);
            break;
        case 0xCE05CA6C:
            ReadString(&p->mString20, in, scope);
            break;
        case 0x69380A8F:
            ReadFloat(&p->mUnk594, in, scope);
            break;
        case 0xC18C25B8:
            ReadBool(&p->mUnk5A1, in, scope);
            break;
        case 0xEBD04912:
            ReadString(&p->mString1F8, in, scope);
            break;
        case 0xF82DDF6B:
            ReadString(&p->mString390, in, scope);
            break;
        case 0x89F29534:
            ReadFloat(&p->mUnk58C, in, scope);
            break;
        case 0x12185888:
            ReadFloat(&p->mUnk57C, in, scope);
            break;
        case 0x917EFE13:
            ReadFloat(&p->mUnk570, in, scope);
            break;
        case 0xD7207645:
            ReadString(&p->mString378, in, scope);
            break;
        case 0x17E474FD:
            ReadBool(&p->mUnk5A0, in, scope);
            break;
        case 0x3711BD2C:
            ReadFloat(&p->mUnk578, in, scope);
            break;
        case 0x31343668:
            ReadFloat(&p->mUnk59C, in, scope);
            break;
        case 0x34437276:
            ReadFloat(&p->mUnk580, in, scope);
            break;
        case 0xCB4FD629:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x625E1535:
            ReadFloat(&p->mUnk590, in, scope);
            break;
        case 0xBE36F136:
            ReadFloat(&p->mUnk598, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
