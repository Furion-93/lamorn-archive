// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadProperties450F94(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties450F94P16Properties450F94R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob8 {
    u8 mData[8];
};

struct Props855EDC {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
};

void Fn_7100855EDC(Props855EDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100855EDC");

// 0x7100855EDC
[[gnu::cold]] void Fn_7100855EDC(Props855EDC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2210
        u16 size = in.ReadShort();  // count 2210
        switch (id) {  // count 2210
        case 0x00D70C55:
            Fn_ReadProperty(&p->mUnk20, in, scope);  // count 2
            break;  // count 2
        case 0x6FF18BBB:
            Fn_ReadProperty(&p->mUnk18, in, scope);  // count 666
            break;  // count 666
        case 0xC79D5B59:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0x0DAA87D4:
            Fn_71003628D0(&p->mUnk14, in, scope);  // count 500
            break;  // count 500
        case 0x9963CE37:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 32
            break;  // count 32
        case 0xFBF3690C:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 8
            break;  // count 8
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
