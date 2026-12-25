// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsC9D90C {
    Blob24 mUnk00;  // 0x00
    Blob16 mUnk18;  // 0x18
    Blob16 mUnk28;  // 0x28
    Blob1 mUnk38;  // 0x38
};

void Fn_7100C9D90C(PropsC9D90C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9D90C");

// 0x7100C9D90C
void Fn_7100C9D90C(PropsC9D90C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xE5F1A26F:
            Fn_ReadProperty(&p->mUnk38, in, scope);
            break;
        case 0xFFE34953:
            Fn_ReadStringRefInto3E4060(&p->mUnk00, in, scope);
            break;
        case 0xC005531D:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk28 = tmp;
            }
            break;
        case 0x26499A8F:
            {
                Blob16 tmp;
                Fn_710018F598(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
