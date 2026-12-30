// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void LoadProps8160D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props8160D04LoadER12CInputStreamRK14LooseDataScope");
void ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Props815A54 {
    u8 _00[0x8];
    u8 mProps08[0x18];       // 0x08
    u8 mProps20[0x80];       // 0x20
    u8 mPropsA0[0x4];        // 0xA0
    u8 mPropsA4[0x4];        // 0xA4
    StreamVec3 mUnkA8;       // 0xA8
    u8 _B4[0x4];
    StreamString mStringB8;  // 0xB8
    StreamCurve mUnkD0;      // 0xD0
    StreamCurve mUnk100;     // 0x100
    u8 mProps130[0x8];       // 0x130
    u32 mUnk138;             // 0x138
    f32 mUnk13C;             // 0x13C
    bool mUnk140;            // 0x140
    bool mUnk141;            // 0x141
    bool mUnk142;            // 0x142
    bool mUnk143;            // 0x143
    bool mUnk144;            // 0x144
    bool mUnk145;            // 0x145
};

void ReadProps815A54(Props815A54* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100815A54
void ReadProps815A54(Props815A54* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x76BC690D:
            ReadProperties34A6E4(&p->mPropsA4, in, scope);
            break;
        case 0xA4891DDC:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnkD0, &tmp);
            }
            break;
        case 0x2E1A5E07:
            LoadProps8160D0(&p->mProps130, in, scope);
            break;
        case 0xD47578BA:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnkA8 = tmp;
            }
            break;
        case 0x4044E584:
            p->mUnk141 = ReadBoolHot(in);
            break;
        case 0x19D2C09E:
            ReadProps5BA474(&p->mProps20, in, scope);
            break;
        case 0x51CB9F3B:
            ReadProps57ADB8(&p->mProps08, in, scope);
            break;
        case 0x9C5ADFA2:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk100, &tmp);
            }
            break;
        case 0x9C627E36:
            ReadProperties34A6E4(&p->mPropsA0, in, scope);
            break;
        case 0x2AB99339:
            p->mUnk144 = ReadBoolHot(in);
            break;
        case 0xC64CE054:
            p->mUnk138 = ReadLongHot(in);
            break;
        case 0xFDF2D591:
            ReadString(&p->mStringB8, in, scope);
            break;
        case 0x28D61CC4:
            ReadFloat(&p->mUnk13C, in, scope);
            break;
        case 0x381608A7:
            ReadBool(&p->mUnk140, in, scope);
            break;
        case 0x1E5CD0C7:
            ReadBool(&p->mUnk143, in, scope);
            break;
        case 0xEC1FB4B4:
            ReadBool(&p->mUnk145, in, scope);
            break;
        case 0x6B240132:
            ReadBool(&p->mUnk142, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
