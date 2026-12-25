// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71011D5F80(CInputStream& in) __asm__("Fn_71011D5F80");
void Fn_Props8020D0_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props8020D04LoadER12CInputStream");
void Fn_Props804FB0_Load(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_ZN11Props804FB04LoadER12CInputStream");
void Fn_ReadProperties004BC00C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");
void Fn_ReadVector3(void* out, CInputStream& in) __asm__("_Z11ReadVector3P10StreamVec3P12CInputStream");

struct Blob5 {
    u8 mData[5];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob10 {
    u8 mData[10];
};
struct Blob12 {
    u8 mData[12];
};

struct Props87AF6C {
    Blob10 mUnk00;  // 0x00
    Blob8 mUnk0A;  // 0x0A
    Blob5 mUnk12;  // 0x12
    Blob5 mUnk17;  // 0x17
    Blob12 mUnk1C;  // 0x1C
    u32 mUnk28;  // 0x28
    u32 mUnk2C;  // 0x2C
    u32 mUnk30;  // 0x30
    u32 mUnk34;  // 0x34
    u32 mUnk38;  // 0x38
    u32 mUnk3C;  // 0x3C
    u32 mUnk40;  // 0x40
    u32 mUnk44;  // 0x44
    u32 mUnk48;  // 0x48
    u32 mUnk4C;  // 0x4C
    u32 mUnk50;  // 0x50
    u32 mUnk54;  // 0x54
    u32 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    u32 mUnk60;  // 0x60
    u32 mUnk64;  // 0x64
    bool mUnk68;  // 0x68
};

void ReadProps87AF6C(Props87AF6C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710087AF6C
[[gnu::cold]] void ReadProps87AF6C(Props87AF6C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xC142C64D:
            p->mUnk2C = ReadLongHot(in);
            break;
        case 0x589AC09B:
            p->mUnk40 = ReadLongHot(in);
            break;
        case 0xB4BC62B9:
            p->mUnk4C = ReadLongHot(in);
            break;
        case 0x4DA1DA21:
            p->mUnk50 = ReadLongHot(in);
            break;
        case 0x016A8706:
            p->mUnk58 = ReadLongHot(in);
            break;
        case 0x5C194568:
            Fn_ReadProperties004BC00C(&p->mUnk00, in, scope);
            break;
        case 0x942168BC:
            p->mUnk64 = ReadLongHot(in);
            break;
        case 0x404901B7:
            p->mUnk28 = ReadLongHot(in);
            break;
        case 0xAB2DE121:
            p->mUnk54 = Fn_71011D5F80(in);
            break;
        case 0x4CDC3454:
            p->mUnk5C = ReadLongHot(in);
            break;
        case 0xA25B2422:
            Fn_Props8020D0_Load(&p->mUnk12, in, scope);
            break;
        case 0x46072BE3:
            Fn_Props8020D0_Load(&p->mUnk17, in, scope);
            break;
        case 0x827BC89A:
            Fn_Props804FB0_Load(&p->mUnk0A, in, scope);
            break;
        case 0x3D1F5574:
            {
                Blob12 tmp;
                Fn_ReadVector3(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        case 0xBD8A7654:
            p->mUnk68 = ReadBoolHot(in);
            break;
        case 0x51B8E0CF:
            p->mUnk3C = ReadLongHot(in);
            break;
        case 0xEA1AA8C4:
            p->mUnk44 = ReadLongHot(in);
            break;
        case 0x76042091:
            p->mUnk34 = ReadLongHot(in);
            break;
        case 0xBC064BC2:
            p->mUnk48 = ReadLongHot(in);
            break;
        case 0x4E2F7EAF:
            p->mUnk60 = ReadLongHot(in);
            break;
        case 0xD592673F:
            p->mUnk38 = ReadLongHot(in);
            break;
        case 0x76CCD006:
            p->mUnk30 = ReadLongHot(in);
            break;
        default:
            SkipHot(in, size);
            break;
        }
    }
}
