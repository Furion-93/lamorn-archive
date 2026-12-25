// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsAA3808 {
    Blob24 mUnk00;  // 0x00
    Blob16 mUnk18;  // 0x18
    Blob16 mUnk28;  // 0x28
    Blob16 mUnk38;  // 0x38
};

void ReadPropsAA3808(PropsAA3808* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100AA3808
[[gnu::cold]] void ReadPropsAA3808(PropsAA3808* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB28BF50D:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0x709DDE1E:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk38 = tmp;
            }
            break;
        case 0x8F315BD8:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x38013D07:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
