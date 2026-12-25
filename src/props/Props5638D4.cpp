// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_71011D8C60(CInputStream& in) __asm__("Fn_71011D8C60");
u32 Fn_71011D8CA0(CInputStream& in) __asm__("Fn_71011D8CA0");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props5638D4 {
    u32 mUnk00;  // 0x00
    u32 mUnk04;  // 0x04
    Blob4 mUnk08;  // 0x08
    Blob4 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
};

void ReadProps5638D4(Props5638D4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71005638D4
[[gnu::cold]] void ReadProps5638D4(Props5638D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xF4F87597:
            Fn_ReadProperty(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x3264BB66:
            Fn_ReadProperty(&p->mUnk0C, in, scope);  // count 1000
            break;  // count 1000
        case 0x304DCB27:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 1000
            break;  // count 1000
        case 0x34185C9A:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 1000
            break;  // count 1000
        case 0x813126BA:
            p->mUnk00 = Fn_71011D8C60(in);  // count 1000
            break;  // count 1000
        case 0xA7796884:
            p->mUnk04 = Fn_71011D8CA0(in);  // count 1000
            break;  // count 1000
        case 0xB1DB5376:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x54882C23:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
