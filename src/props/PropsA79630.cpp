// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710076EAF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710076EAF0");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void ReadSharedById(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z14ReadSharedByIdP10TSharedPtrI12SharedObjectER12CInputStreamPv");

struct PropsA79630 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    StreamString mString38;  // 0x38
    StreamString mString50;  // 0x50
    u8 mUnk68[0x10];         // 0x68
    u8 mUnk78[0x10];         // 0x78
    u8 mUnk88[0x10];         // 0x88
    StreamCurve mCurve98;    // 0x98
    StreamCurve mCurveC8;    // 0xC8
    u8 mPropsF8[0x8];        // 0xF8
    StreamCurve mCurve100;   // 0x100
    StreamCurve mCurve130;   // 0x130
    f32 mUnk160;             // 0x160
    f32 mUnk164;             // 0x164
    f32 mUnk168;             // 0x168
    f32 mUnk16C;             // 0x16C
    f32 mUnk170;             // 0x170
    bool mUnk174;            // 0x174
};

void ReadPropsA79630(PropsA79630* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A79630");

// 0x7100A79630
void ReadPropsA79630(PropsA79630* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB515AE7E:
            ReadCurveInto(&p->mCurveC8, in, scope);
            break;
        case 0x63861742:
            ReadProperties450F94(&p->mPropsF8, in, scope);
            break;
        case 0xED5AAACE:
            Fn_710076EAF0(&p->mUnk78, in, scope);
            break;
        case 0x6BF9D060:
            Fn_710076EAF0(&p->mUnk68, in, scope);
            break;
        case 0xF77FDA06:
            ReadSharedById(&p->mUnk88, in, scope);
            break;
        case 0x97CB8566:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        case 0xC9ABFE8F:
            ReadFloat(&p->mUnk170, in, scope);
            break;
        case 0x6D9332AF:
            ReadBool(&p->mUnk174, in, scope);
            break;
        case 0x9B695791:
            ReadFloat(&p->mUnk16C, in, scope);
            break;
        case 0x5AFC3645:
            ReadString(&p->mString20, in, scope);
            break;
        case 0x0EBA8E06:
            ReadCurveInto(&p->mCurve100, in, scope);
            break;
        case 0xC9F4273A:
            ReadFloat(&p->mUnk164, in, scope);
            break;
        case 0x7DF93FE2:
            ReadString(&p->mString38, in, scope);
            break;
        case 0x2D13DEAB:
            ReadFloat(&p->mUnk168, in, scope);
            break;
        case 0x54FE2A29:
            ReadString(&p->mString50, in, scope);
            break;
        case 0x5D542D1F:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x00428997:
            ReadFloat(&p->mUnk160, in, scope);
            break;
        case 0x018D0C5C:
            ReadCurveInto(&p->mCurve130, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
