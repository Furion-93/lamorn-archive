// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71007FE660(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FE660");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props7FE4E8 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob1 mUnk18;  // 0x18
};

void Fn_71007FE4E8(Props7FE4E8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007FE4E8");

// 0x71007FE4E8
void Fn_71007FE4E8(Props7FE4E8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x272225CF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xE497311E:
            Fn_71007FE660(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
