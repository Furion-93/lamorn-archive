// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

u32 ReadEnum46F4E0(CInputStream& in) __asm__("_Z14ReadEnum46F4E0R12CInputStream");

struct PropsFE0D44 {
    u8 _00[0x8];
    StreamCurve mUnk08;  // 0x08
    u32 mUnk38;          // 0x38
    f32 mUnk3C;          // 0x3C
    f32 mUnk40;          // 0x40
    f32 mUnk44;          // 0x44
    f32 mUnk48;          // 0x48
    f32 mUnk4C;          // 0x4C
    f32 mUnk50;          // 0x50
    u32 mUnk54;          // 0x54
    f32 mUnk58;          // 0x58
    f32 mUnk5C;          // 0x5C
    f32 mUnk60;          // 0x60
    bool mUnk64;         // 0x64
};

void ReadPropsFE0D44(PropsFE0D44* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FE0D44");

// 0x7100FE0D44
void ReadPropsFE0D44(PropsFE0D44* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x62BAB1DA:
            ReadFloat(&p->mUnk4C, in, scope);
            break;
        case 0x9B6A0EB7:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x4B36DFBF:
            ReadBool(&p->mUnk64, in, scope);
            break;
        case 0xD58DFEE6:
            ReadLongValue(&p->mUnk38, in, scope);
            break;
        case 0x7AA6B73C:
            ReadFloat(&p->mUnk50, in, scope);
            break;
        case 0x4F51E3CA:
            p->mUnk54 = ReadEnum46F4E0(in);
            break;
        case 0x8B33858E:
            ReadFloat(&p->mUnk58, in, scope);
            break;
        case 0x9484B9F1:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x01622D53:
            ReadFloat(&p->mUnk60, in, scope);
            break;
        case 0x2B4D2584:
            ReadCurveInto(&p->mUnk08, in, scope);
            break;
        case 0xC492C3AF:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0xCD209A3C:
            ReadFloat(&p->mUnk5C, in, scope);
            break;
        case 0x68A91707:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
