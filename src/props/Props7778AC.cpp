// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps777DB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100777DB8");
void ReadArray7780A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007780A0");
u32 ReadEnum778120(CInputStream& in) __asm__("Fn_7100778120");
void Fn_7100778160(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100778160");

struct Props7778AC {
    u8 _00[0x8];
    IdAndGuid mPattern;     // 0x08
    u8 _1C[0x4];
    u8 mProps20[0x48];      // 0x20
    u8 mProps68[0x48];      // 0x68
    u8 mPropsB0[0x48];      // 0xB0
    u8 mPropsF8[0x48];      // 0xF8
    u8 mProps140[0x48];     // 0x140
    u8 mProps188[0x48];     // 0x188
    u8 mProps1D0[0x48];     // 0x1D0
    u8 mProps218[0x48];     // 0x218
    u8 mProps260[0x48];     // 0x260
    u8 mProps2A8[0x48];     // 0x2A8
    u8 mProps2F0[0x48];     // 0x2F0
    u8 mProps338[0x48];     // 0x338
    u8 mUnk380[0x10];       // 0x380
    u8 mArray390[0x20];     // 0x390
    StreamCurve mCurve3B0;  // 0x3B0
    u32 mEnum3E0;           // 0x3E0
    f32 mUnk3E4;            // 0x3E4
    bool mUnk3E8;           // 0x3E8
    bool mUnk3E9;           // 0x3E9
    bool mUnk3EA;           // 0x3EA
    bool mUnk3EB;           // 0x3EB
    bool mUnk3EC;           // 0x3EC
    bool mUnk3ED;           // 0x3ED
    bool mUnk3EE;           // 0x3EE
    bool mUnk3EF;           // 0x3EF
    bool mUnk3F0;           // 0x3F0
};

void ReadProps7778AC(Props7778AC* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007778AC
void ReadProps7778AC(Props7778AC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x8DE8268C:  // RumblePlayer.Pattern
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mPattern = tmp;
            }
            break;
        case 0x298F74C3:
            ReadBool(&p->mUnk3E8, in, scope);
            break;
        case 0x3C771FC5:
            ReadProps777DB8(&p->mPropsB0, in, scope);
            break;
        case 0xFA2EBBE9:
            ReadProps777DB8(&p->mProps188, in, scope);
            break;
        case 0x1E8F60CE:
            ReadBool(&p->mUnk3EC, in, scope);
            break;
        case 0x891C7296:
            ReadProps777DB8(&p->mProps2F0, in, scope);
            break;
        case 0xBD550562:
            ReadProps777DB8(&p->mProps20, in, scope);
            break;
        case 0x0AFDB0BB:
            ReadBool(&p->mUnk3EA, in, scope);
            break;
        case 0xB716BA8C:
            ReadBool(&p->mUnk3E9, in, scope);
            break;
        case 0x5EC7468C:
            ReadBool(&p->mUnk3EB, in, scope);
            break;
        case 0x10F7706C:
            ReadProps777DB8(&p->mProps338, in, scope);
            break;
        case 0xEB6D7175:
            ReadBool(&p->mUnk3ED, in, scope);
            break;
        case 0x01D5EEB1:
            ReadProps777DB8(&p->mProps68, in, scope);
            break;
        case 0x74D00EE3:
            ReadProps777DB8(&p->mProps218, in, scope);
            break;
        case 0xFB134FD4:
            ReadProps777DB8(&p->mPropsF8, in, scope);
            break;
        case 0xA54C6D42:
            ReadProps777DB8(&p->mProps140, in, scope);
            break;
        case 0x5DD6626E:
            ReadBool(&p->mUnk3F0, in, scope);
            break;
        case 0x33430AFD:
            ReadBool(&p->mUnk3EF, in, scope);
            break;
        case 0x63262DF8:
            ReadArray7780A0(&p->mArray390, in, scope);
            break;
        case 0x635423DB:
            ReadProps777DB8(&p->mProps1D0, in, scope);
            break;
        case 0xF607ABF0:
            ReadBool(&p->mUnk3EE, in, scope);
            break;
        case 0x5738F1A3:
            ReadFloat(&p->mUnk3E4, in, scope);
            break;
        case 0xAC040715:
            ReadProps777DB8(&p->mProps2A8, in, scope);
            break;
        case 0xFC7814E3:
            ReadProps777DB8(&p->mProps260, in, scope);
            break;
        case 0xD4F97DCE:
            ReadCurveInto(&p->mCurve3B0, in, scope);
            break;
        case 0x32682F60:
            Fn_7100778160(&p->mUnk380, in, scope);
            break;
        case 0xD376D955:
            p->mEnum3E0 = ReadEnum778120(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
