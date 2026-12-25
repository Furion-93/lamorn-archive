// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71001E2C20(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71001E2C20");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};
struct Blob48 {
    u8 mData[48];
};

struct Props11D2378 {
    Blob48 mUnk00;  // 0x00
    Blob20 mUnk30;  // 0x30
    u8 mPadUnk44[0x4];
    Blob48 mUnk48;  // 0x48
    Blob48 mUnk78;  // 0x78
    Blob20 mUnkA8;  // 0xA8
    u8 mPadUnkBC[0x4];
    Blob1 mUnkC0;  // 0xC0
};

void ReadProps11D2378(Props11D2378* p, CInputStream& in, const LooseDataScope& scope);

// 0x71011D2378
[[gnu::cold]] void ReadProps11D2378(Props11D2378* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x208ADD17:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnk30 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xC6AD2CF4:
            Fn_71001E2C20(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0x3F942D38:
            {
                Blob20 tmp;  // count 10000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 10000
                p->mUnkA8 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0x77E949FA:
            Fn_71001E2C20(&p->mUnk78, in, scope);  // count 10000
            break;  // count 10000
        case 0x7C085E23:
            Fn_71001E2C20(&p->mUnk00, in, scope);  // count 10000
            break;  // count 10000
        case 0x257F7205:
            Fn_71001E2C20(&p->mUnkC0, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
