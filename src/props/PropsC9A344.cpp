// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsC9A344 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    u32 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
};

void ReadPropsC9A344(PropsC9A344* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C9A344
void ReadPropsC9A344(PropsC9A344* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xD5510F90:
            p->mUnk20 = ReadLongHot(in);
            break;
        case 0xEAB937BE:
            Fn_ReadProps57ADB8(&p->mUnk08, in, scope);
            break;
        case 0x1EDD9D10:
            Fn_ReadBool(&p->mUnk24, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
