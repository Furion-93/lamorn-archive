// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71008FE990(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008FE990");
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob20 {
    u8 mData[20];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct Props8FE860 {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob24 mUnk28;  // 0x28
    Blob24 mUnk40;  // 0x40
    Blob20 mUnk58;  // 0x58
};

void Fn_71008FE860(Props8FE860* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008FE860");

// 0x71008FE860
[[gnu::cold]] void Fn_71008FE860(Props8FE860* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0x25C01D55:
            Fn_71008FE990(&p->mUnk08, in, scope);  // count 2000
            break;  // count 2000
        case 0xA02535DB:
            {
                Blob20 tmp;  // count 2000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 2000
                p->mUnk58 = tmp;  // count 2000
            }
            break;  // count 2000
        case 0x66E97A1D:
            Fn_ReadStringRefInto3E4060(&p->mUnk40, in, scope);  // cold
            break;  // cold
        case 0x643744B3:
            Fn_ReadStringRefInto3E4060(&p->mUnk28, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
