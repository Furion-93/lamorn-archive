// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsCA1EFC {
    Blob16 mUnk00;  // 0x00
    Blob24 mUnk10;  // 0x10
    Blob20 mUnk28;  // 0x28
    Blob1 mUnk3C;  // 0x3C
};

void Fn_7100CA1EFC(PropsCA1EFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CA1EFC");

// 0x7100CA1EFC
void Fn_7100CA1EFC(PropsCA1EFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x0B511C2E:
            Fn_ReadStringRefInto3E4060(&p->mUnk10, in, scope);
            break;
        case 0xD2EB72BF:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x6D0C2E2B:
            Fn_71003628D0(&p->mUnk3C, in, scope);
            break;
        case 0x709143BF:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
