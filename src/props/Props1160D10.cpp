// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props1160D10 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    u32 mUnk1C;  // 0x1C
    Blob1 mUnk20;  // 0x20
};

void Fn_7101160D10(Props1160D10* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101160D10");

// 0x7101160D10
void Fn_7101160D10(Props1160D10* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x8B6B51E1:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xB421BBC2:
            p->mUnk1C = Fn_ReadEnum5D5A50(in);
            break;
        case 0x3B309DBE:
            Fn_71003628D0(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
