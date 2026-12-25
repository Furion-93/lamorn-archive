// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadIdGuid16D604(void* out, CInputStream& in) __asm__("_Z16ReadIdGuid16D604P12IdGuid16D604R12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob20 {
    u8 mData[20];
};

struct PropsD219D4 {
    Blob20 mUnk00;  // 0x00
    u8 mPadUnk14[0x4];
    Blob1 mUnk18;  // 0x18
};

void Fn_7100D219D4(PropsD219D4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D219D4");

// 0x7100D219D4
[[gnu::cold]] void Fn_7100D219D4(PropsD219D4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0xD02E0766:
            {
                Blob20 tmp;  // count 1000
                Fn_ReadIdGuid16D604(&tmp, in);  // count 1000
                p->mUnk00 = tmp;  // count 1000
            }
            break;  // count 1000
        case 0x94CED4D9:
            Fn_ReadStringRefInto3E4060(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
