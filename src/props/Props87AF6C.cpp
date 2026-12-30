// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum11D5F80(CInputStream& in) __asm__("Fn_71011D5F80");
void LoadProps8020D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props8020D04LoadER12CInputStreamRK14LooseDataScope");
void LoadProps804FB0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props804FB04LoadER12CInputStreamRK14LooseDataScope");
void ReadProperties004BC00C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");

struct Props87AF6C {
    u8 mProps00[0xA];   // 0x00
    u8 mProps0A[0x8];   // 0x0A
    u8 mProps12[0x5];   // 0x12
    u8 mProps17[0x5];   // 0x17
    StreamVec3 mUnk1C;  // 0x1C
    u32 mUnk28;         // 0x28
    u32 mUnk2C;         // 0x2C
    u32 mUnk30;         // 0x30
    u32 mUnk34;         // 0x34
    u32 mUnk38;         // 0x38
    u32 mUnk3C;         // 0x3C
    u32 mUnk40;         // 0x40
    u32 mUnk44;         // 0x44
    u32 mUnk48;         // 0x48
    u32 mUnk4C;         // 0x4C
    u32 mUnk50;         // 0x50
    u32 mEnum54;        // 0x54
    u32 mUnk58;         // 0x58
    u32 mUnk5C;         // 0x5C
    u32 mUnk60;         // 0x60
    u32 mUnk64;         // 0x64
    bool mUnk68;        // 0x68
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
            ReadProperties004BC00C(&p->mProps00, in, scope);
            break;
        case 0x942168BC:
            p->mUnk64 = ReadLongHot(in);
            break;
        case 0x404901B7:
            p->mUnk28 = ReadLongHot(in);
            break;
        case 0xAB2DE121:
            p->mEnum54 = ReadEnum11D5F80(in);
            break;
        case 0x4CDC3454:
            p->mUnk5C = ReadLongHot(in);
            break;
        case 0xA25B2422:
            LoadProps8020D0(&p->mProps12, in, scope);
            break;
        case 0x46072BE3:
            LoadProps8020D0(&p->mProps17, in, scope);
            break;
        case 0x827BC89A:
            LoadProps804FB0(&p->mProps0A, in, scope);
            break;
        case 0x3D1F5574:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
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
