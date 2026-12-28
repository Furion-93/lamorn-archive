// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "game/EnumMap.h"
#include "stream/PropertyCurve.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void ReadProps779640(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps779640P11Props779640R12CInputStreamRK14LooseDataScope");
extern const EnumMapEntry kEnum13D42C0[4] __asm__("g_71013D42C0");  // 0x71013D42C0

struct Props778F00 {
    u8 _00[0x8];
    u8 mUnk08[0x30];     // 0x08
    StreamCurve mUnk38;  // 0x38
    u8 mProps68[0x38];   // 0x68
    StreamCurve mUnkA0;  // 0xA0
    u8 mPropsD0[0x80];   // 0xD0
    u8 mUnk150[0x30];    // 0x150
    u32 mUnk180;         // 0x180
    f32 mUnk184;         // 0x184
    f32 mUnk188;         // 0x188
    f32 mUnk18C;         // 0x18C
    f32 mUnk190;         // 0x190
    f32 mUnk194;         // 0x194
    u32 mUnk198;         // 0x198
    u32 mUnk19C;         // 0x19C
    f32 mUnk1A0;         // 0x1A0
    f32 mUnk1A4;         // 0x1A4
    f32 mUnk1A8;         // 0x1A8
    f32 mUnk1AC;         // 0x1AC
    bool mUnk1B0;        // 0x1B0
    bool mUnk1B1;        // 0x1B1
    bool mUnk1B2;        // 0x1B2
    bool mUnk1B3;        // 0x1B3
    bool mUnk1B4;        // 0x1B4
};

void ReadProps778F00(Props778F00* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100778F00
void ReadProps778F00(Props778F00* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x29D290FE:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnk38, &tmp);
            }
            break;
        case 0xD526C084:
            ReadProps5BA474(&p->mPropsD0, in, scope);
            break;
        case 0x1EE34D65:
            {
                StreamCurve tmp;
                ReadCurve(&tmp, &in, nullptr);
                MoveCurveFree(&p->mUnkA0, &tmp);
            }
            break;
        case 0xDF66D88C:
            ReadProps779640(&p->mProps68, in, scope);
            break;
        case 0x955695C9:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0x47F528AE:
            Fn_71004C7AD8(&p->mUnk150, in, scope);
            break;
        case 0x08307A51:
            p->mUnk180 = LookupEnum(kEnum13D42C0, ReadLongHot(in), 0);
            break;
        case 0xD7C37EA8:
            p->mUnk1B1 = ReadBoolHot(in);
            break;
        case 0xFB532EAB:
            ReadBool(&p->mUnk1B2, in, scope);
            break;
        case 0x2E918652:
            ReadBool(&p->mUnk1B3, in, scope);
            break;
        case 0xF312E993:
            ReadBool(&p->mUnk1B0, in, scope);
            break;
        case 0xA392CC54:
            ReadFloat(&p->mUnk1AC, in, scope);
            break;
        case 0x89890923:
            ReadFloat(&p->mUnk184, in, scope);
            break;
        case 0xEA38EE0C:
            ReadLongValue(&p->mUnk198, in, scope);
            break;
        case 0xDA7B5FE8:
            ReadFloat(&p->mUnk188, in, scope);
            break;
        case 0xC54364F6:
            ReadLongValue(&p->mUnk19C, in, scope);
            break;
        case 0x83FE8D38:
            ReadFloat(&p->mUnk190, in, scope);
            break;
        case 0xAB118CED:
            ReadFloat(&p->mUnk18C, in, scope);
            break;
        case 0x472B7F37:
            ReadBool(&p->mUnk1B4, in, scope);
            break;
        case 0x06528E5E:
            ReadFloat(&p->mUnk1A4, in, scope);
            break;
        case 0x8192C719:
            ReadFloat(&p->mUnk1A0, in, scope);
            break;
        case 0x8E545359:
            ReadFloat(&p->mUnk194, in, scope);
            break;
        case 0x31EB66B5:
            ReadFloat(&p->mUnk1A8, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
