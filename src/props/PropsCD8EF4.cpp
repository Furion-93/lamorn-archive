// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsCD8EF4 {
    Blob20 mUnk00;  // 0x00
    Blob4 mUnk14;  // 0x14
    Blob4 mUnk18;  // 0x18
    Blob1 mUnk1C;  // 0x1C
};

void Fn_7100CD8EF4(PropsCD8EF4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CD8EF4");

// 0x7100CD8EF4
void Fn_7100CD8EF4(PropsCD8EF4* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xDA2F53D5:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x51C23259:
            Fn_71003628D0(&p->mUnk14, in, scope);
            break;
        case 0x807EB52B:
            Fn_71003628D0(&p->mUnk18, in, scope);
            break;
        case 0x3195AAE5:
            Fn_ReadBool(&p->mUnk1C, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
