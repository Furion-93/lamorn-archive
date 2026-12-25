// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsFBC7D4 {
    u8 mPadUnk00[0x8];
    Blob48 mUnk08;  // 0x08
    Blob48 mUnk38;  // 0x38
    Blob1 mUnk68;  // 0x68
};

void Fn_7100FBC7D4(PropsFBC7D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FBC7D4");

// 0x7100FBC7D4
void Fn_7100FBC7D4(PropsFBC7D4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x913BBC98:
            Fn_71001E2C20(&p->mUnk08, in, scope);
            break;
        case 0x29597FC2:
            Fn_71001E2C20(&p->mUnk38, in, scope);
            break;
        case 0x7E945839:
            Fn_ReadProperty(&p->mUnk68, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
