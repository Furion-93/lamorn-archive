// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71011D1DE4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1DE4");
void Fn_71011D1F1C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1F1C");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob88 {
    u8 mData[88];
};

struct Props11D1BF0 {
    Blob20 mUnk00;  // 0x00
    Blob88 mUnk14;  // 0x14
    Blob1 mUnk6C;  // 0x6C
};

void Fn_71011D1BF0(Props11D1BF0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D1BF0");

// 0x71011D1BF0
void Fn_71011D1BF0(Props11D1BF0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x08920492:
            {
                Blob20 tmp;
                Fn_ReadIdGuid16D604(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0x43E50C21:
            Fn_71011D1DE4(&p->mUnk6C, in, scope);
            break;
        case 0x8108383D:
            Fn_71011D1F1C(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
