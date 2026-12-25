// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100553934(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100553934");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct PropsC9DC34 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob1 mUnk48;  // 0x48
};

void Fn_7100C9DC34(PropsC9DC34* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9DC34");

// 0x7100C9DC34
void Fn_7100C9DC34(PropsC9DC34* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xEB56A9E1:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x15D48000:
            Fn_7100553934(&p->mUnk48, in, scope);
            break;
        case 0x451140C7:
            Fn_7100553934(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
