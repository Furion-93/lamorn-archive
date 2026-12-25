// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
u32 Fn_71007A34F0(CInputStream& in) __asm__("Fn_71007A34F0");
void Fn_7100FA9FC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FA9FC0");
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

struct PropsFA9E68 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob48 mUnk28;  // 0x28
    Blob4 mUnk58;  // 0x58
    u32 mUnk5C;  // 0x5C
    Blob1 mUnk60;  // 0x60
};

void Fn_7100FA9E68(PropsFA9E68* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FA9E68");

// 0x7100FA9E68
[[gnu::cold]] void Fn_7100FA9E68(PropsFA9E68* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x4219509D:
            Fn_7100FA9FC0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x4FF6A015:
            Fn_71001E2C20(&p->mUnk28, in, scope);  // count 10000
            break;  // count 10000
        case 0x717A6E20:
            Fn_ReadProperty(&p->mUnk58, in, scope);  // count 10000
            break;  // count 10000
        case 0x31A532F0:
            Fn_ReadProperty(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        case 0xF405D75F:
            p->mUnk5C = Fn_71007A34F0(in);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
