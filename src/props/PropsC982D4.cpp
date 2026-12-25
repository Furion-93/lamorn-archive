// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob28 {
    u8 mData[28];
};

struct PropsC982D4 {
    u8 mPadUnk00[0x8];
    Blob28 mUnk08;  // 0x08
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
    Blob1 mUnk29;  // 0x29
    Blob1 mUnk2A;  // 0x2A
};

void ReadPropsC982D4(PropsC982D4* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C982D4
void ReadPropsC982D4(PropsC982D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD32641D6:
            Fn_ReadProps599B20(&p->mUnk08, in, scope);
            break;
        case 0xC573AE9E:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x8231CF27:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x7C7A1C18:
            Fn_ReadBool(&p->mUnk29, in, scope);
            break;
        case 0xFFB85C6B:
            Fn_ReadBool(&p->mUnk2A, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
