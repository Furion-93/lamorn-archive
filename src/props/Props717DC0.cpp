// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperties717FB4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z20ReadProperties717FB4P16Properties717FB4R12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};

struct Props717DC0 {
    Blob16 mUnk00;  // 0x00
    Blob20 mUnk10;  // 0x10
    Blob1 mUnk24;  // 0x24
};

void ReadProps717DC0(Props717DC0* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100717DC0
void ReadProps717DC0(Props717DC0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x9599E4BB:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x8E60FB16:
            Fn_ReadProperties717FB4(&p->mUnk24, in, scope);
            break;
        case 0x5DFD1106:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
