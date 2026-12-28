// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_710034D318(void* out, CInputStream& in, const void* arg) __asm__("Fn_710034D318");
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");

struct PropsB72CF4 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    u8 mUnk38[0x20];         // 0x38
    IdAndGuid mIdGuid58;     // 0x58
    u8 mProps6C[0x8];        // 0x6C
    IdAndGuid mIdGuid74;     // 0x74
    StreamString mString88;  // 0x88
    u8 mUnkA0[0x108];        // 0xA0
    u8 mUnk1A8[0x108];       // 0x1A8
    StreamCurve mCurve2B0;   // 0x2B0
    f32 mUnk2E0;             // 0x2E0
    f32 mUnk2E4;             // 0x2E4
    f32 mUnk2E8;             // 0x2E8
    f32 mUnk2EC;             // 0x2EC
    f32 mUnk2F0;             // 0x2F0
    f32 mUnk2F4;             // 0x2F4
    f32 mUnk2F8;             // 0x2F8
    f32 mUnk2FC;             // 0x2FC
    f32 mUnk300;             // 0x300
    f32 mUnk304;             // 0x304
    f32 mUnk308;             // 0x308
    f32 mUnk30C;             // 0x30C
    f32 mUnk310;             // 0x310
    f32 mUnk314;             // 0x314
    f32 mUnk318;             // 0x318
    f32 mUnk31C;             // 0x31C
    bool mUnk320;            // 0x320
};

void ReadPropsB72CF4(PropsB72CF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B72CF4");

// 0x7100B72CF4
void ReadPropsB72CF4(PropsB72CF4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x6BE8AA22:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid74 = tmp;
            }
            break;
        case 0xEB9CE6BE:
            ReadProperties450F94(&p->mProps6C, in, scope);
            break;
        case 0x52037890:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0xFD8CC293:
            ReadFloat(&p->mUnk2FC, in, scope);
            break;
        case 0x7380EF07:
            ReadFloat(&p->mUnk2E4, in, scope);
            break;
        case 0xC0C0F6A6:
            ReadFloat(&p->mUnk300, in, scope);
            break;
        case 0x4D9CDE29:
            ReadCurveInto(&p->mCurve2B0, in, scope);
            break;
        case 0x0BFD99CC:
            ReadFloat(&p->mUnk2F8, in, scope);
            break;
        case 0x5731CBA6:
            Fn_710034D318(&p->mUnk1A8, in, *(void* const*)&scope);
            break;
        case 0xA672485D:
            ReadFloat(&p->mUnk2E8, in, scope);
            break;
        case 0x30D135A2:
            Fn_710034D318(&p->mUnkA0, in, *(void* const*)&scope);
            break;
        case 0x25158E5E:
            Fn_71006F2860(&p->mUnk38, in, scope);
            break;
        case 0x4CF74AA9:
            ReadFloat(&p->mUnk310, in, scope);
            break;
        case 0x5E9E72D0:
            ReadFloat(&p->mUnk308, in, scope);
            break;
        case 0xF11870E1:
            ReadString(&p->mString20, in, scope);
            break;
        case 0x07E70DA8:
            ReadFloat(&p->mUnk30C, in, scope);
            break;
        case 0x58C4A1CE:
            ReadFloat(&p->mUnk304, in, scope);
            break;
        case 0x59CF26C8:
            ReadFloat(&p->mUnk314, in, scope);
            break;
        case 0xAA560FA0:
            ReadFloat(&p->mUnk2F0, in, scope);
            break;
        case 0xAD36378A:
            ReadBool(&p->mUnk320, in, scope);
            break;
        case 0x335A75DB:
            ReadString(&p->mString88, in, scope);
            break;
        case 0x47CBFD38:
            ReadFloat(&p->mUnk2EC, in, scope);
            break;
        case 0x2A382BC4:
            ReadFloat(&p->mUnk2F4, in, scope);
            break;
        case 0x300F7A59:
            ReadFloat(&p->mUnk31C, in, scope);
            break;
        case 0x7BC110F0:
            ReadString(&p->mString08, in, scope);
            break;
        case 0xD2AACE70:
            ReadFloat(&p->mUnk2E0, in, scope);
            break;
        case 0x1E820C4D:
            ReadFloat(&p->mUnk318, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
