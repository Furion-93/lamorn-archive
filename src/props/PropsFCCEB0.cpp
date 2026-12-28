// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_7100825110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100825110");

struct PropsFCCEB0 {
    u8 _00[0x8];
    StreamVec3 mUnk08;     // 0x08
    u8 _14[0x4];
    StreamCurve mCurve18;  // 0x18
    StreamCurve mCurve48;  // 0x48
    u8 mUnk78[0x20];       // 0x78
    u8 mUnk98[0x20];       // 0x98
    f32 mUnkB8;            // 0xB8
    f32 mUnkBC;            // 0xBC
    f32 mUnkC0;            // 0xC0
    f32 mUnkC4;            // 0xC4
    bool mUnkC8;           // 0xC8
    bool mUnkC9;           // 0xC9
};

void ReadPropsFCCEB0(PropsFCCEB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FCCEB0");

// 0x7100FCCEB0
void ReadPropsFCCEB0(PropsFCCEB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x4D99B459:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0xBB31FDEB:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x6D3F1759:
            ReadCurveInto(&p->mCurve18, in, scope);
            break;
        case 0x99C4D2C0:
            ReadBool(&p->mUnkC8, in, scope);
            break;
        case 0xE8E06BB1:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0xF4A7202C:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0xA4B0B2D2:
            ReadCurveInto(&p->mCurve48, in, scope);
            break;
        case 0xB946AE62:
            Fn_7100825110(&p->mUnk98, in, scope);
            break;
        case 0x5F77E979:
            Fn_7100825110(&p->mUnk78, in, scope);
            break;
        case 0x6382B867:
            ReadBool(&p->mUnkC9, in, scope);
            break;
        case 0x85842DE8:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
