// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71009D97A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D97A0");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");

struct Blob20 {
    u8 mData[20];
};
struct Blob32 {
    u8 mData[32];
};

struct Props9D96C4 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob20 mUnk28;  // 0x28
};

void Fn_71009D96C4(Props9D96C4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71009D96C4");

// 0x71009D96C4
[[gnu::cold]] void Fn_71009D96C4(Props9D96C4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x3BE003A2:
            Fn_71009D97A0(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x3D1AB00C:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk28 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
