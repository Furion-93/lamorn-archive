// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadProps57ADB8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps57ADB8P11Props57ADB8R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob24 {
    u8 mData[24];
};

struct Props758168 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob4 mUnk20;  // 0x20
    Blob4 mUnk24;  // 0x24
    Blob1 mUnk28;  // 0x28
};

void Fn_7100758168(Props758168* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100758168");

// 0x7100758168
void Fn_7100758168(Props758168* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x2ABA7207:
            Fn_ReadProps57ADB8(&p->mUnk08, in, scope);
            break;
        case 0x5286BCC1:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x1D11AE5D:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x600C6B54:
            Fn_ReadBool(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
