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

struct PropsC9FB8C {
    Blob24 mUnk00;  // 0x00
    Blob16 mUnk18;  // 0x18
};

void Fn_7100C9FB8C(PropsC9FB8C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9FB8C");

// 0x7100C9FB8C
[[gnu::cold]] void Fn_7100C9FB8C(PropsC9FB8C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x90A59323:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0xFA27FB85:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
