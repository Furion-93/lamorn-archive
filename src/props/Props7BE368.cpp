// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
u32 Fn_71007BE590(CInputStream& in) __asm__("Fn_71007BE590");
void Fn_71007BE5D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BE5D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};
struct Blob144 {
    u8 mData[144];
};

struct Props7BE368 {
    u8 mPadUnk00[0x8];
    Blob144 mUnk08;  // 0x08
    Blob48 mUnk98;  // 0x98
    Blob48 mUnkC8;  // 0xC8
    Blob48 mUnkF8;  // 0xF8
    u32 mUnk128;  // 0x128
    Blob1 mUnk12C;  // 0x12C
};

void Fn_71007BE368(Props7BE368* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BE368");

// 0x71007BE368
void Fn_71007BE368(Props7BE368* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);  // count 4269
        u16 size = ReadShortHot(in);  // count 4269
        switch (id) {  // count 4269
        case 0xD4C70EB5:
            Fn_71007BE5D0(&p->mUnk08, in, scope);
            break;
        case 0xF1A3DA86:
            Fn_71001E2C20(&p->mUnk98, in, scope);
            break;
        case 0xA1E0D1F0:
            Fn_71004C7AD8(&p->mUnkC8, in, scope);
            break;
        case 0xD2EBF1D9:
            Fn_71001E2C20(&p->mUnkF8, in, scope);
            break;
        case 0x03F13EAC:
            p->mUnk128 = Fn_71007BE590(in);  // count 197
            break;  // count 197
        case 0x6659698C:
            Fn_ReadBool(&p->mUnk12C, in, scope);  // count 64
            break;  // count 64
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
