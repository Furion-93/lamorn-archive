// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71008611B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008611B0");

struct PropsACF7E8 {
    u8 _00[0x8];
    u8 mUnk08[0x20];         // 0x08
    StreamCurve mCurve28;    // 0x28
    StreamCurve mCurve58;    // 0x58
    StreamCurve mCurve88;    // 0x88
    u32 mUnkB8;              // 0xB8
    u8 _BC[0x4];
    StreamString mStringC0;  // 0xC0
    StreamString mStringD8;  // 0xD8
    u8 mUnkF0[0x20];         // 0xF0
    u8 mUnk110[0x20];        // 0x110
    u32 mUnk130;             // 0x130
    f32 mUnk134;             // 0x134
    f32 mUnk138;             // 0x138
    f32 mUnk13C;             // 0x13C
    f32 mUnk140;             // 0x140
    f32 mUnk144;             // 0x144
};

void ReadPropsACF7E8(PropsACF7E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACF7E8");

// 0x7100ACF7E8
void ReadPropsACF7E8(PropsACF7E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x782A4F62:
            ReadCurveInto(&p->mCurve28, in, scope);
            break;
        case 0x9C12A520:
            ReadCurveInto(&p->mCurve88, in, scope);
            break;
        case 0x12B4FAE3:
            Fn_71008611B0(&p->mUnkF0, in, scope);
            break;
        case 0xAC277237:
            Fn_71008611B0(&p->mUnk110, in, scope);
            break;
        case 0x1EE7B2D1:
            ReadFloat(&p->mUnk140, in, scope);
            break;
        case 0x810F3DFB:
            ReadCurveInto(&p->mCurve58, in, scope);
            break;
        case 0x12993A0E:
            Fn_71008611B0(&p->mUnk08, in, scope);
            break;
        case 0xE9E23E44:
            {
                u32 tmp;
                ReadLongSkipBlockTail(&tmp, in);
                p->mUnkB8 = tmp;
            }
            break;
        case 0x738E84F0:
            ReadString(&p->mStringC0, in, scope);
            break;
        case 0x0C1D2F99:
            ReadFloat(&p->mUnk138, in, scope);
            break;
        case 0x8B44207D:
            ReadFloat(&p->mUnk134, in, scope);
            break;
        case 0x59EE946F:
            ReadFloat(&p->mUnk13C, in, scope);
            break;
        case 0xD737D75C:
            ReadString(&p->mStringD8, in, scope);
            break;
        case 0x62343811:
            ReadFloat(&p->mUnk144, in, scope);
            break;
        case 0xF9154D2C:
            ReadLongValue(&p->mUnk130, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
