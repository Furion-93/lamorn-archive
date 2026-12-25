// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsA2D938 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob24 mUnk38;  // 0x38
    Blob16 mUnk50;  // 0x50
};

void Fn_7100A2D938(PropsA2D938* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A2D938");

// 0x7100A2D938
void Fn_7100A2D938(PropsA2D938* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xDE9574B9:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk50 = tmp;
            }
            break;
        case 0x6CE22442:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);
            break;
        case 0x9CA1CB1F:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        case 0x04C547DF:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
