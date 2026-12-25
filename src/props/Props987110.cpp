// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009871F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009871F0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct Props987110 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob1 mUnk18;  // 0x18
};

void Fn_7100987110(Props987110* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100987110");

// 0x7100987110
[[gnu::cold]] void Fn_7100987110(Props987110* p, CInputStream& in, const LooseDataScope& scope) {  // hot 100
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2003
        u16 size = in.ReadShort();  // count 2003
        switch (id) {  // count 2003
        case 0x9625A591:
            {
                Blob20 tmp;  // count 1002
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1002
                p->mUnk00 = tmp;  // count 1002
            }
            break;  // count 1002
        case 0x3179D9D0:
            Fn_71009871F0(&p->mUnk18, in, scope);  // count 1001
            break;  // count 1001
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
