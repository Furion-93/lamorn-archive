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

struct PropsF91FD8 {
    u8 mPadUnk00[0x8];
    Blob8 mUnk08;  // 0x08
    Blob4 mUnk10;  // 0x10
    Blob1 mUnk14;  // 0x14
};

void Fn_7100F91FD8(PropsF91FD8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F91FD8");

// 0x7100F91FD8
void Fn_7100F91FD8(PropsF91FD8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xD59302F4:
            Fn_ReadProperties450F94(&p->mUnk08, in, scope);
            break;
        case 0x12FAD544:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0x501AEB75:
            Fn_ReadProperty(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
