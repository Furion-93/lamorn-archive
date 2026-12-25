// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_710094500C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710094500C");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob208 {
    u8 mData[208];
};

struct Props944F04 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob208 mUnk18;  // 0x18
    Blob1 mUnkE8;  // 0xE8
};

void ReadProps944F04(Props944F04* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100944F04
[[gnu::cold]] void ReadProps944F04(Props944F04* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x52E5AD37:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0xD75BC5CB:
            Fn_710094500C(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0xC492E016:
            Fn_71001E2C20(&p->mUnkE8, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
