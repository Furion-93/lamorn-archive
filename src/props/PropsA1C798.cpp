// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_710069AFC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710069AFC0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsA1C798 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob16 mUnk38;  // 0x38
    Blob1 mUnk48;  // 0x48
};

void Fn_7100A1C798(PropsA1C798* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A1C798");

// 0x7100A1C798
[[gnu::cold]] void Fn_7100A1C798(PropsA1C798* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2008
        u16 size = in.ReadShort();  // count 2008
        switch (id) {  // count 2008
        case 0x59A9354D:
            Fn_71004C7AD8(&p->mUnk08, in, scope);
            break;
        case 0xD3CA16A3:
            Fn_710069AFC0(&p->mUnk38, in, scope);
            break;
        case 0x69C85686:
            Fn_ReadProperty(&p->mUnk48, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
