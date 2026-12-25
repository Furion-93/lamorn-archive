// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100553934(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100553934");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct Props5BA474 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob48 mUnk18;  // 0x18
    Blob48 mUnk48;  // 0x48
    bool mUnk78;  // 0x78
};

void Fn_71005BA474(Props5BA474* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

// 0x71005BA474
void Fn_71005BA474(Props5BA474* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xBC9B2695:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x071A50CD:
            Fn_7100553934(&p->mUnk48, in, scope);
            break;
        case 0x7FA53D9D:
            Fn_7100553934(&p->mUnk18, in, scope);
            break;
        case 0xE4814FBF:
            p->mUnk78 = ReadBoolHot(in);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
