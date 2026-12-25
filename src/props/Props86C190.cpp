// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct Props86C190 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob48 mUnk68;  // 0x68
    Blob1 mUnk98;  // 0x98
};

void Fn_710086C190(Props86C190* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710086C190");

// 0x710086C190
void Fn_710086C190(Props86C190* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0x36FCA4E4:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x39ADCD64:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0xC2B3247E:
            Fn_ReadProperty(&p->mUnk98, in, scope);
            break;
        case 0x4F851B1C:
            Fn_71001E2C20(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
