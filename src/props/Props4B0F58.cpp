// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties34A6E4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A6E4P16Properties34A6E4R12CInputStream");
void Fn_ReadProperties34A9AC(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties34A9ACP16Properties34A9ACR12CInputStream");

struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct Props4B0F58 {
    Blob4 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob20 mUnk08;  // 0x08
    Blob20 mUnk1C;  // 0x1C
};

void Fn_71004B0F58(Props4B0F58* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");

// 0x71004B0F58
void Fn_71004B0F58(Props4B0F58* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDC700C1E:
            Fn_ReadProperties34A6E4(&p->mUnk04, in, scope);
            break;
        case 0x3BF26570:
            Fn_ReadProperties34A9AC(&p->mUnk00, in, scope);
            break;
        case 0x9F40C136:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x2C939B71:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk1C = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
