// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct PropsA2AC68 {
    u8 _00[0x8];
    IdAndGuid mIdGuid08;   // 0x08
    IdAndGuid mIdGuid1C;   // 0x1C
    IdAndGuid mIdGuid30;   // 0x30
    IdAndGuid mIdGuid44;   // 0x44
    IdAndGuid mIdGuid58;   // 0x58
    IdAndGuid mIdGuid6C;   // 0x6C
    StreamCurve mCurve80;  // 0x80
    StreamCurve mCurveB0;  // 0xB0
    u8 mUnkE0[0x30];       // 0xE0
    f32 mUnk110;           // 0x110
    bool mUnk114;          // 0x114
    bool mUnk115;          // 0x115
    bool mUnk116;          // 0x116
};

void ReadPropsA2AC68(PropsA2AC68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2AC68");

// 0x7100A2AC68
void ReadPropsA2AC68(PropsA2AC68* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x3CFFC7BA:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid30 = tmp;
            }
            break;
        case 0x4136D134:
            ReadBool(&p->mUnk115, in, scope);
            break;
        case 0xA5E9F8DA:
            ReadBool(&p->mUnk114, in, scope);
            break;
        case 0x5E18E4CC:
            ReadCurveInto(&p->mCurveB0, in, scope);
            break;
        case 0xDA8E52DC:
            ReadCurveInto(&p->mCurve80, in, scope);
            break;
        case 0x5C995471:
            Fn_71004C7AD8(&p->mUnkE0, in, scope);
            break;
        case 0xCCCC0E8D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid6C = tmp;
            }
            break;
        case 0xE6EE3C7C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid58 = tmp;
            }
            break;
        case 0x87E3D4D1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid44 = tmp;
            }
            break;
        case 0x54397A39:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid1C = tmp;
            }
            break;
        case 0x7ED95B18:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid08 = tmp;
            }
            break;
        case 0x150EF221:
            ReadBool(&p->mUnk116, in, scope);
            break;
        case 0x8E14C6B4:
            ReadFloat(&p->mUnk110, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
