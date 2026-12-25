// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props9952F8 {
    u8 mPadUnk00[0x8];
    Blob20 mUnk08;  // 0x08
    Blob1 mUnk1C;  // 0x1C
};

void Fn_71009952F8(Props9952F8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009952F8");

// 0x71009952F8
[[gnu::cold]] void Fn_71009952F8(Props9952F8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x3E9A24EA:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk08 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x0083DEF9:
            Fn_ReadProperty(&p->mUnk1C, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
