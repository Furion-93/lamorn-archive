// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void Fn_7100A806D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A806D0");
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

struct PropsA80590 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob20 mUnk28;  // 0x28
    u8 mPadUnk3C[0x4];
    Blob32 mUnk40;  // 0x40
    Blob1 mUnk60;  // 0x60
};

void Fn_7100A80590(PropsA80590* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A80590");

// 0x7100A80590
[[gnu::cold]] void Fn_7100A80590(PropsA80590* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3234
        u16 size = in.ReadShort();  // count 3234
        switch (id) {  // count 3234
        case 0x6FE0A8FB:
            {
                Blob20 tmp;  // count 1111
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1111
                p->mUnk28 = tmp;  // count 1111
            }
            break;  // count 1111
        case 0xDAB5C6FE:
            Fn_71006F2860(&p->mUnk40, in, scope);
            break;
        case 0x61E7ED65:
            Fn_71006F2860(&p->mUnk60, in, scope);
            break;
        case 0x7A8FE20E:
            Fn_7100A806D0(&p->mUnk08, in, scope);  // count 123
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
