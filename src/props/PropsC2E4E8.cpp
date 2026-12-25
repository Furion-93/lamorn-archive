// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsC2E4E8 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    bool mUnk28;  // 0x28
    Blob1 mUnk29;  // 0x29
    Blob1 mUnk2A;  // 0x2A
    Blob1 mUnk2B;  // 0x2B
    Blob1 mUnk2C;  // 0x2C
    bool mUnk2D;  // 0x2D
    Blob1 mUnk2E;  // 0x2E
    Blob1 mUnk2F;  // 0x2F
    Blob1 mUnk30;  // 0x30
};

void ReadPropsC2E4E8(PropsC2E4E8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C2E4E8
void ReadPropsC2E4E8(PropsC2E4E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x4DE6428D:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x89B3CFC1:
            p->mUnk28 = ReadBoolHot(in);
            break;
        case 0x568D6440:
            p->mUnk2D = ReadBoolHot(in);
            break;
        case 0x112908FA:
            Fn_ReadBool(&p->mUnk29, in, scope);
            break;
        case 0x3E2D392C:
            Fn_ReadBool(&p->mUnk2A, in, scope);
            break;
        case 0xE408B247:
            Fn_ReadBool(&p->mUnk2E, in, scope);
            break;
        case 0x6A9770BD:
            Fn_ReadBool(&p->mUnk30, in, scope);
            break;
        case 0x0F24F220:
            Fn_ReadBool(&p->mUnk2F, in, scope);
            break;
        case 0x6E078710:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0x160C63CD:
            Fn_71003628D0(&p->mUnk20, in, scope);
            break;
        case 0xD9EBD3C9:
            Fn_ReadBool(&p->mUnk2B, in, scope);
            break;
        case 0xE98D8918:
            Fn_ReadBool(&p->mUnk2C, in, scope);
            break;
        case 0x69A40D7B:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
