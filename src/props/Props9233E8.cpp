// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProps7BE5D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z15ReadProps7BE5D0P11Props7BE5D0R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob144 {
    u8 mData[144];
};

struct Props9233E8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob144 mUnk68;  // 0x68
    Blob48 mUnkF8;  // 0xF8
    Blob1 mUnk128;  // 0x128
};

void Fn_71009233E8(Props9233E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009233E8");

// 0x71009233E8
[[gnu::cold]] void Fn_71009233E8(Props9233E8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xEC20D112:
            Fn_71004C7AD8(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x2BEE90B6:
            Fn_71004C7AD8(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0x14419C11:
            Fn_ReadProps7BE5D0(&p->mUnk68, in, scope);  // count 10000
            break;  // count 10000
        case 0x9B69AF3D:
            Fn_71004C7AD8(&p->mUnkF8, in, scope);  // count 10000
            break;  // count 10000
        case 0x2F2B7472:
            Fn_ReadBool(&p->mUnk128, in, scope);  // count 2000
            break;  // count 2000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
