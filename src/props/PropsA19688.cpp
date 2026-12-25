// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_7100A19800(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A19800");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob32 {
    u8 mData[32];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA19688 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob32 mUnk68;  // 0x68
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob1 mUnk90;  // 0x90
};

void Fn_7100A19688(PropsA19688* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A19688");

// 0x7100A19688
void Fn_7100A19688(PropsA19688* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8914459C:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x79647C07:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x35CEAF26:
            Fn_7100A19800(&p->mUnk68, in, scope);
            break;
        case 0x40A58773:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0xF2A1761E:
            Fn_ReadBool(&p->mUnk90, in, scope);
            break;
        case 0xCA0D4C4E:
            Fn_ReadProperty(&p->mUnk8C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
