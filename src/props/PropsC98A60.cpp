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

struct PropsC98A60 {
    u8 mPadUnk00[0x8];
    Blob28 mUnk08;  // 0x08
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
    Blob1 mUnk29;  // 0x29
};

void ReadPropsC98A60(PropsC98A60* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C98A60
void ReadPropsC98A60(PropsC98A60* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xE13C7603:
            Fn_ReadProps599B20(&p->mUnk08, in, scope);
            break;
        case 0x6AE01EA5:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0xDFC252F1:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        case 0x0AF61E70:
            Fn_ReadBool(&p->mUnk29, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
