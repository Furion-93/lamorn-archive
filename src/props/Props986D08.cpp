// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};

struct Props986D08 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob20 mUnk20;  // 0x20
};

void Fn_7100986D08(Props986D08* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100986D08");

// 0x7100986D08
[[gnu::cold]] void Fn_7100986D08(Props986D08* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x68B20846:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 1000
            break;  // count 1000
        case 0x5703E45D:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk20 = tmp;  // count 1000
            }
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
