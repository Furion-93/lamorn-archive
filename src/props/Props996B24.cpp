// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_71007071B0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007071B0");
u32 Fn_7100943D70(CInputStream& in) __asm__("Fn_7100943D70");
u32 Fn_71009970D0(CInputStream& in) __asm__("Fn_71009970D0");
void Fn_7100997110(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100997110");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob12 {
    u8 mData[12];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob128 {
    u8 mData[128];
};

struct Props996B24 {
    Blob128 mUnk00;  // 0x00
    Blob12 mUnk80;  // 0x80
    u8 mPadUnk8C[0x4];
    Blob32 mUnk90;  // 0x90
    Blob4 mUnkB0;  // 0xB0
    u32 mUnkB4;  // 0xB4
    Blob4 mUnkB8;  // 0xB8
    Blob4 mUnkBC;  // 0xBC
    Blob4 mUnkC0;  // 0xC0
    Blob4 mUnkC4;  // 0xC4
    u32 mUnkC8;  // 0xC8
    Blob4 mUnkCC;  // 0xCC
    Blob4 mUnkD0;  // 0xD0
    Blob4 mUnkD4;  // 0xD4
    Blob4 mUnkD8;  // 0xD8
    u32 mUnkDC;  // 0xDC
    bool mUnkE0;  // 0xE0
    Blob1 mUnkE1;  // 0xE1
    Blob1 mUnkE2;  // 0xE2
    Blob1 mUnkE3;  // 0xE3
    Blob1 mUnkE4;  // 0xE4
    Blob1 mUnkE5;  // 0xE5
    Blob1 mUnkE6;  // 0xE6
    Blob1 mUnkE7;  // 0xE7
    Blob1 mUnkE8;  // 0xE8
    Blob1 mUnkE9;  // 0xE9
    Blob1 mUnkEA;  // 0xEA
    Blob1 mUnkEB;  // 0xEB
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
            p->mUnkDC = Fn_71009970D0(in);
            break;
        case 0x2446D920:
            p->mUnkB4 = ReadLongHot(in);
            break;
        case 0x77871F50:
            Fn_ReadProperty(&p->mUnkB8, in, scope);
            break;
        case 0x3CEB1D0E:
            Fn_ReadBool(&p->mUnkE8, in, scope);
            break;
        case 0xDB08D97E:
            Fn_ReadProperty(&p->mUnkC4, in, scope);
            break;
        case 0x5B6FCB7F:
            Fn_71003628D0(&p->mUnkB0, in, scope);
            break;
        case 0x8893ED60:
            Fn_ReadBool(&p->mUnkE1, in, scope);
            break;
        case 0xA1859146:
            Fn_71007071B0(&p->mUnk00, in, scope);
            break;
        case 0x26F30ABE:
            Fn_ReadProperty(&p->mUnkCC, in, scope);
            break;
        case 0x7B7315A8:
            Fn_ReadBool(&p->mUnkEA, in, scope);
            break;
        case 0x1759A0FE:
            Fn_ReadBool(&p->mUnkE2, in, scope);
            break;
        case 0x94EF4630:
            Fn_ReadProperty(&p->mUnkBC, in, scope);
            break;
        case 0xF47778A9:
            Fn_ReadProperty(&p->mUnkD8, in, scope);
            break;
        case 0x69FD9016:
            p->mUnkC8 = Fn_7100943D70(in);
            break;
        case 0xBBAE27D4:
            Fn_ReadBool(&p->mUnkE3, in, scope);
            break;
        case 0x2D566F99:
            Fn_ReadBool(&p->mUnkE9, in, scope);
            break;
        case 0xEB7C7CC2:
            Fn_ReadBool(&p->mUnkE7, in, scope);
            break;
        case 0x4AB1F358:
            Fn_ReadProperty(&p->mUnkD0, in, scope);
            break;
        case 0x30AAE17C:
            Fn_ReadBool(&p->mUnkE6, in, scope);
            break;
        case 0xB734CCF9:
            Fn_ReadProperty(&p->mUnkD4, in, scope);
            break;
        case 0xCB833B7F:
            Fn_ReadBool(&p->mUnkEB, in, scope);
            break;
        case 0xB8AE2BC2:
            Fn_ReadBool(&p->mUnkE4, in, scope);
            break;
        case 0x5980032E:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk80 = tmp;
            }
            break;
        case 0x940E3B02:
            Fn_ReadProperty(&p->mUnkC0, in, scope);
            break;
        case 0xF3181A79:
            Fn_7100997110(&p->mUnk90, in, scope);
            break;
        case 0xEF5BF2DA:
            Fn_ReadBool(&p->mUnkE5, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
