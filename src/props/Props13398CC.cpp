// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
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

struct Props13398CC {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob4 mUnk1C;  // 0x1C
    Blob4 mUnk20;  // 0x20
    Blob1 mUnk24;  // 0x24
};

void Fn_71013398CC(Props13398CC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71013398CC");

// 0x71013398CC
void Fn_71013398CC(Props13398CC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xFD8BBBBB:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0xCA7DC109:
            Fn_ReadProperty(&p->mUnk20, in, scope);
            break;
        case 0x639A5120:
            Fn_ReadProperty(&p->mUnk1C, in, scope);
            break;
        case 0xD7A299B4:
            Fn_ReadProperty(&p->mUnk24, in, scope);
            break;
        case 0x8AC0F302:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0x2FC6F8E2:
            Fn_ReadProperty(&p->mUnk18, in, scope);
            break;
        case 0xC94AAB41:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
