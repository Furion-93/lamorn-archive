// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA545B4 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob4 mUnk38;  // 0x38
    Blob4 mUnk3C;  // 0x3C
    Blob4 mUnk40;  // 0x40
    Blob1 mUnk44;  // 0x44
};

void Fn_7100A545B4(PropsA545B4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A545B4");

// 0x7100A545B4
void Fn_7100A545B4(PropsA545B4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x26AE27D7:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xE59B3A00:
            Fn_ReadProperty(&p->mUnk3C, in, scope);
            break;
        case 0x44C87ACF:
            Fn_ReadProperty(&p->mUnk44, in, scope);
            break;
        case 0x83F0B064:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0x0E2FB2A2:
            Fn_ReadProperty(&p->mUnk40, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
