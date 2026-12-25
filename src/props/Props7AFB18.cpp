// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71005BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");
void Fn_71007AFCC0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007AFCC0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob76 {
    u8 mData[76];
};

struct Props7AFB18 {
    Blob20 mUnk00;  // 0x00
    Blob76 mUnk14;  // 0x14
    Blob1 mUnk60;  // 0x60
};

void Fn_71007AFB18(Props7AFB18* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007AFB18");

// 0x71007AFB18
void Fn_71007AFB18(Props7AFB18* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x256CE29E:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x59CBAA2D:
            Fn_71005BA474(&p->mUnk60, in, scope);
            break;
        case 0x0174D582:
            Fn_71007AFCC0(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
