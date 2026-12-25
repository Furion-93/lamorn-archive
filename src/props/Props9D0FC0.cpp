// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009D10C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D10C0");
void Fn_71009D1140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D1140");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct Props9D0FC0 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob32 mUnk18;  // 0x18
    Blob1 mUnk38;  // 0x38
};

void Fn_71009D0FC0(Props9D0FC0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D0FC0");

// 0x71009D0FC0
[[gnu::cold]] void Fn_71009D0FC0(Props9D0FC0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1016
        u16 size = in.ReadShort();  // count 1016
        switch (id) {  // count 1016
        case 0x4FDF554F:
            {
                Blob20 tmp;  // count 500
                Fn_ReadIdGuid16D604(&tmp, in);  // count 500
                p->mUnk00 = tmp;  // count 500
            }
            break;  // count 500
        case 0x2C4AA508:
            Fn_71009D10C0(&p->mUnk18, in, scope);  // count 250
            break;  // count 250
        case 0x23402262:
            Fn_71009D1140(&p->mUnk38, in, scope);  // count 250
            break;  // count 250
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
