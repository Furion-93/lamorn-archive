// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob128 {
    u8 mData[128];
};

struct PropsACDC20 {
    u8 mPadUnk00[0x8];
    Blob128 mUnk08;  // 0x08
    Blob4 mUnk88;  // 0x88
    Blob4 mUnk8C;  // 0x8C
    Blob4 mUnk90;  // 0x90
    Blob4 mUnk94;  // 0x94
    Blob4 mUnk98;  // 0x98
    Blob1 mUnk9C;  // 0x9C
};

void Fn_7100ACDC20(PropsACDC20* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ACDC20");

// 0x7100ACDC20
[[gnu::cold]] void Fn_7100ACDC20(PropsACDC20* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0x2FD822FE:
            Fn_71005BA474(&p->mUnk08, in, scope);
            break;
        case 0x366478C0:
            Fn_ReadProperty(&p->mUnk90, in, scope);  // count 125
            break;  // count 125
        case 0xFA4C3801:
            Fn_ReadBool(&p->mUnk9C, in, scope);  // count 370
            break;  // count 370
        case 0x74683BAD:
            Fn_ReadProperty(&p->mUnk98, in, scope);  // count 125
            break;  // count 125
        case 0x8A7C6A62:
            Fn_ReadProperty(&p->mUnk8C, in, scope);  // count 125
            break;  // count 125
        case 0xE3710B94:
            Fn_ReadProperty(&p->mUnk88, in, scope);
            break;
        case 0x44AD5F68:
            Fn_ReadProperty(&p->mUnk94, in, scope);  // count 125
            break;  // count 125
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
