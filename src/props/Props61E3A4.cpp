// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");

struct Props61E3A4 {
    u8 _00[0x8];
    u8 mUnk08[0x30];         // 0x08
    StreamSharedRef mRef38;  // 0x38
    StreamVec3 mUnk48;       // 0x48
    u8 _54[0x4];
    u8 mUnk58[0x30];         // 0x58
    StreamVec3 mUnk88;       // 0x88
    u8 _94[0x4];
    StreamCurve mCurve98;    // 0x98
    f32 mUnkC8;              // 0xC8
    f32 mUnkCC;              // 0xCC
    f32 mUnkD0;              // 0xD0
    f32 mUnkD4;              // 0xD4
    f32 mUnkD8;              // 0xD8
    bool mUnkDC;             // 0xDC
    bool mUnkDD;             // 0xDD
    bool mUnkDE;             // 0xDE
};

void ReadProps61E3A4(Props61E3A4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061E3A4");

// 0x710061E3A4
void ReadProps61E3A4(Props61E3A4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE8BE376C:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xB4871748:
            ReadSharedRef(&p->mRef38, in, scope);
            break;
        case 0x2E327AB8:
            ReadFloat(&p->mUnkD4, in, scope);
            break;
        case 0x85B408E4:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        case 0xD4E9E558:
            Fn_71004C7AD8(&p->mUnk58, in, scope);
            break;
        case 0x79D410DC:
            ReadFloat(&p->mUnkC8, in, scope);
            break;
        case 0xAA02A3E1:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk48 = tmp;
            }
            break;
        case 0x84EED796:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0xE048FA6C:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk88 = tmp;
            }
            break;
        case 0x55D50F96:
            ReadBool(&p->mUnkDC, in, scope);
            break;
        case 0x61B02B47:
            ReadFloat(&p->mUnkD8, in, scope);
            break;
        case 0x65C94927:
            ReadBool(&p->mUnkDE, in, scope);
            break;
        case 0xEC22D645:
            ReadBool(&p->mUnkDD, in, scope);
            break;
        case 0x47108BDE:
            ReadCurveInto(&p->mCurve98, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
