// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_710050AAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710050AAD0");
void Fn_ReadProperties6F2C80(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties6F2C80P16Properties6F2C80R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob8 {
    u8 mData[8];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct Props6F2AAC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob8 mUnk38;  // 0x38
    Blob1 mUnk40;  // 0x40
};

void Fn_71006F2AAC(Props6F2AAC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2AAC");

// 0x71006F2AAC
void Fn_71006F2AAC(Props6F2AAC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xABADB989:
            Fn_ReadProperties6F2C80(&p->mUnk38, in, scope);
            break;
        case 0x4ED7CA3D:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xA4C27E54:
            Fn_71003628D0(&p->mUnk40, in, scope);
            break;
        case 0x7DBE0F0D:
            Fn_710050AAD0(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
