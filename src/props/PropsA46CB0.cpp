// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsA46CB0 {
    u8 _00[0x8];
    StreamCurve mCurve08;    // 0x08
    StreamGuid mAsset38;     // 0x38
    StreamGuid mAsset48;     // 0x48
    StreamVec4 mUnk58;       // 0x58
    u8 mProps68[0x80];       // 0x68
    StreamSharedRef mRefE8;  // 0xE8
    f32 mUnkF8;              // 0xF8
    f32 mUnkFC;              // 0xFC
    f32 mUnk100;             // 0x100
    f32 mUnk104;             // 0x104
    f32 mUnk108;             // 0x108
    f32 mUnk10C;             // 0x10C
    f32 mUnk110;             // 0x110
    f32 mUnk114;             // 0x114
    f32 mUnk118;             // 0x118
    f32 mUnk11C;             // 0x11C
    f32 mUnk120;             // 0x120
    u32 mUnk124;             // 0x124
    f32 mUnk128;             // 0x128
    f32 mUnk12C;             // 0x12C
    f32 mUnk130;             // 0x130
    bool mUnk134;            // 0x134
    bool mUnk135;            // 0x135
    bool mUnk136;            // 0x136
    bool mUnk137;            // 0x137
    bool mUnk138;            // 0x138
    bool mUnk139;            // 0x139
    bool mUnk13A;            // 0x13A
    bool mUnk13B;            // 0x13B
};

void ReadPropsA46CB0(PropsA46CB0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A46CB0");

// 0x7100A46CB0
void ReadPropsA46CB0(PropsA46CB0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x39F8EF0F:
            ReadFloat(&p->mUnk11C, in, scope);
            break;
        case 0xCF5E0CA9:
            ReadFloat(&p->mUnk100, in, scope);
            break;
        case 0x7D86CD89:
            ReadBool(&p->mUnk134, in, scope);
            break;
        case 0x907241CD:
            ReadFloat(&p->mUnkF8, in, scope);
            break;
        case 0x4923FD93:
            ReadCurveInto(&p->mCurve08, in, scope);
            break;
        case 0x1F25200E:
            ReadFloat(&p->mUnk110, in, scope);
            break;
        case 0x69B83C76:
            ReadSharedRef(&p->mRefE8, in, scope);
            break;
        case 0xAF6B3E0B:
            ReadFloat(&p->mUnk120, in, scope);
            break;
        case 0xB8848EC6:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset48 = tmp;
            }
            break;
        case 0x76179F4F:
            ReadFloat(&p->mUnk104, in, scope);
            break;
        case 0x276D29DB:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mAsset38 = tmp;
            }
            break;
        case 0xAA9E6257:
            ReadBool(&p->mUnk13A, in, scope);
            break;
        case 0x46A2E381:
            ReadBool(&p->mUnk137, in, scope);
            break;
        case 0xA901A230:
            ReadProps5BA474(&p->mProps68, in, scope);
            break;
        case 0x3324A231:
            ReadBool(&p->mUnk135, in, scope);
            break;
        case 0x06A228A5:
            ReadFloat(&p->mUnk10C, in, scope);
            break;
        case 0x68D7A90C:
            ReadFloat(&p->mUnk118, in, scope);
            break;
        case 0x74F755FA:
            ReadBool(&p->mUnk138, in, scope);
            break;
        case 0xB81EF4AC:
            ReadFloat(&p->mUnk108, in, scope);
            break;
        case 0xAC617F89:
            ReadFloat(&p->mUnk128, in, scope);
            break;
        case 0x3619A134:
            ReadBool(&p->mUnk136, in, scope);
            break;
        case 0x490E77D8:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk58 = tmp;
            }
            break;
        case 0xA4EEEAAA:
            ReadFloat(&p->mUnkFC, in, scope);
            break;
        case 0x313CFA67:
            ReadFloat(&p->mUnk114, in, scope);
            break;
        case 0x0B76DAC7:
            ReadBool(&p->mUnk13B, in, scope);
            break;
        case 0x71B474E7:
            ReadFloat(&p->mUnk130, in, scope);
            break;
        case 0xD160F52E:
            ReadFloat(&p->mUnk12C, in, scope);
            break;
        case 0xA1A21AE3:
            ReadLongValue(&p->mUnk124, in, scope);
            break;
        case 0x2DFFA6F4:
            ReadBool(&p->mUnk139, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
