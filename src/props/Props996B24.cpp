// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
u32 ReadEnum943D70(CInputStream& in) __asm__("Fn_7100943D70");
u32 ReadEnum9970D0(CInputStream& in) __asm__("Fn_71009970D0");
void ReadArray997110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100997110");

struct Props996B24 {
    u8 mUnk00[0x80];    // 0x00
    StreamVec3 mUnk80;  // 0x80
    u8 _8C[0x4];
    u8 mArray90[0x20];  // 0x90
    u32 mUnkB0;         // 0xB0
    u32 mUnkB4;         // 0xB4
    f32 mUnkB8;         // 0xB8
    f32 mUnkBC;         // 0xBC
    f32 mUnkC0;         // 0xC0
    f32 mUnkC4;         // 0xC4
    u32 mEnumC8;        // 0xC8
    f32 mUnkCC;         // 0xCC
    f32 mUnkD0;         // 0xD0
    f32 mUnkD4;         // 0xD4
    f32 mUnkD8;         // 0xD8
    u32 mEnumDC;        // 0xDC
    bool mUnkE0;        // 0xE0
    bool mUnkE1;        // 0xE1
    bool mUnkE2;        // 0xE2
    bool mUnkE3;        // 0xE3
    bool mUnkE4;        // 0xE4
    bool mUnkE5;        // 0xE5
    bool mUnkE6;        // 0xE6
    bool mUnkE7;        // 0xE7
    bool mUnkE8;        // 0xE8
    bool mUnkE9;        // 0xE9
    bool mUnkEA;        // 0xEA
    bool mUnkEB;        // 0xEB
};

void ReadProps996B24(Props996B24* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100996B24
void ReadProps996B24(Props996B24* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x51A1E45D:
            p->mUnkE0 = ReadBoolHot(in);
            break;
        case 0x992CC86E:
            p->mEnumDC = ReadEnum9970D0(in);
            break;
        case 0x2446D920:
            p->mUnkB4 = ReadLongHot(in);
            break;
        case 0x77871F50:
            ReadFloat(&p->mUnkB8, in, scope);
            break;
        case 0x3CEB1D0E:
            ReadBool(&p->mUnkE8, in, scope);
            break;
        case 0xDB08D97E:
            ReadFloat(&p->mUnkC4, in, scope);
            break;
        case 0x5B6FCB7F:
            ReadLongValue(&p->mUnkB0, in, scope);
            break;
        case 0x8893ED60:
            ReadBool(&p->mUnkE1, in, scope);
            break;
        case 0xA1859146:
            Fn_71007071B0(&p->mUnk00, in, scope);
            break;
        case 0x26F30ABE:
            ReadFloat(&p->mUnkCC, in, scope);
            break;
        case 0x7B7315A8:
            ReadBool(&p->mUnkEA, in, scope);
            break;
        case 0x1759A0FE:
            ReadBool(&p->mUnkE2, in, scope);
            break;
        case 0x94EF4630:
            ReadFloat(&p->mUnkBC, in, scope);
            break;
        case 0xF47778A9:
            ReadFloat(&p->mUnkD8, in, scope);
            break;
        case 0x69FD9016:
            p->mEnumC8 = ReadEnum943D70(in);
            break;
        case 0xBBAE27D4:
            ReadBool(&p->mUnkE3, in, scope);
            break;
        case 0x2D566F99:
            ReadBool(&p->mUnkE9, in, scope);
            break;
        case 0xEB7C7CC2:
            ReadBool(&p->mUnkE7, in, scope);
            break;
        case 0x4AB1F358:
            ReadFloat(&p->mUnkD0, in, scope);
            break;
        case 0x30AAE17C:
            ReadBool(&p->mUnkE6, in, scope);
            break;
        case 0xB734CCF9:
            ReadFloat(&p->mUnkD4, in, scope);
            break;
        case 0xCB833B7F:
            ReadBool(&p->mUnkEB, in, scope);
            break;
        case 0xB8AE2BC2:
            ReadBool(&p->mUnkE4, in, scope);
            break;
        case 0x5980032E:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0x940E3B02:
            ReadFloat(&p->mUnkC0, in, scope);
            break;
        case 0xF3181A79:
            ReadArray997110(&p->mArray90, in, scope);
            break;
        case 0xEF5BF2DA:
            ReadBool(&p->mUnkE5, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
