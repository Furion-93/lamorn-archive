// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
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

struct Props13431C8 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob4 mUnk70;  // 0x70
    Blob4 mUnk74;  // 0x74
    Blob4 mUnk78;  // 0x78
    Blob4 mUnk7C;  // 0x7C
    Blob1 mUnk80;  // 0x80
};

void Fn_71013431C8(Props13431C8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013431C8");

// 0x71013431C8
[[gnu::cold]] void Fn_71013431C8(Props13431C8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x71DD3FE1:
            Fn_71001E2C20(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0xE2660DEA:
            Fn_71001E2C20(&p->mUnk38, in, scope);  // count 1000
            break;  // count 1000
        case 0x882275C3:
            Fn_ReadProperty(&p->mUnk68, in, scope);  // count 1000
            break;  // count 1000
        case 0x53880642:
            Fn_ReadProperty(&p->mUnk6C, in, scope);  // count 1000
            break;  // count 1000
        case 0x2241E05C:
            Fn_ReadProperty(&p->mUnk70, in, scope);  // count 1000
            break;  // count 1000
        case 0x95ABE935:
            Fn_ReadProperty(&p->mUnk74, in, scope);  // count 1000
            break;  // count 1000
        case 0x60496442:
            Fn_ReadProperty(&p->mUnk78, in, scope);  // count 1000
            break;  // count 1000
        case 0x098699C9:
            Fn_ReadProperty(&p->mUnk7C, in, scope);  // count 1000
            break;  // count 1000
        case 0x85FFEC9E:
            Fn_ReadProperty(&p->mUnk80, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 8
            break;  // count 8
        }
    }
}
