// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCC459C {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
    f32 mUnk28;           // 0x28
    f32 mUnk2C;           // 0x2C
    f32 mUnk30;           // 0x30
    f32 mUnk34;           // 0x34
    f32 mUnk38;           // 0x38
    f32 mUnk3C;           // 0x3C
    f32 mUnk40;           // 0x40
    f32 mUnk44;           // 0x44
    f32 mUnk48;           // 0x48
    f32 mUnk4C;           // 0x4C
    f32 mUnk50;           // 0x50
    f32 mUnk54;           // 0x54
    f32 mUnk58;           // 0x58
    f32 mUnk5C;           // 0x5C
    f32 mUnk60;           // 0x60
    f32 mUnk64;           // 0x64
    f32 mUnk68;           // 0x68
    f32 mUnk6C;           // 0x6C
    f32 mUnk70;           // 0x70
    f32 mUnk74;           // 0x74
    bool mUnk78;          // 0x78
    bool mUnk79;          // 0x79
    bool mUnk7A;          // 0x7A
    bool mUnk7B;          // 0x7B
    bool mUnk7C;          // 0x7C
    bool mUnk7D;          // 0x7D
    bool mUnk7E;          // 0x7E
    bool mUnk7F;          // 0x7F
};

void ReadPropsCC459C(PropsCC459C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CC459C");

// 0x7100CC459C
void ReadPropsCC459C(PropsCC459C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE38162EC:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        case 0x1FE6922E:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0xB4B42964:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x64D128A6:
            ReadFloat(&p->mUnk54, in, scope);
            break;
        case 0xEC737C7B:
            ReadFloat(&p->mUnk64, in, scope);
            break;
        case 0x3023B1C4:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid14 = tmp;
            }
            break;
        case 0x57B67A88:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0xD634CA8A:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0xD9867F15:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0x028DE466:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xF9526F4C:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0xD60E997D:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x4DBBD366:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x55053248:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0xE1D442E3:
            ReadFloat(&p->mUnk30, in, scope);
            break;
        case 0x166CCD76:
            ReadBool(&p->mUnk7E, in, scope);
            break;
        case 0x5C8C9F8E:
            ReadFloat(&p->mUnk2C, in, scope);
            break;
        case 0x639F47BA:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x815D288F:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0xBFEE5768:
            ReadBool(&p->mUnk78, in, scope);
            break;
        case 0xEA8F760C:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x0418CDBA:
            ReadBool(&p->mUnk7D, in, scope);
            break;
        case 0xF804A254:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        case 0x85E3C846:
            ReadBool(&p->mUnk7B, in, scope);
            break;
        case 0x82170DE7:
            ReadBool(&p->mUnk7A, in, scope);
            break;
        case 0x2CCCAF1E:
            ReadBool(&p->mUnk7F, in, scope);
            break;
        case 0xDCBCEBC3:
            ReadFloat(&p->mUnk38, in, scope);
            break;
        case 0x4DB2328A:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0x4F2951A4:
            ReadBool(&p->mUnk7C, in, scope);
            break;
        case 0xEBAD56DB:
            ReadBool(&p->mUnk79, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
