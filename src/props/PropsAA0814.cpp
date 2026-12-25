// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710018F598(void* out, CInputStream& in) __asm__("Fn_710018F598");
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob24 {
    u8 mData[24];
};

struct PropsAA0814 {
    u8 mPadUnk00[0x8];
    Blob24 mUnk08;  // 0x08
    Blob24 mUnk20;  // 0x20
    Blob16 mUnk38;  // 0x38
    Blob16 mUnk48;  // 0x48
    Blob16 mUnk58;  // 0x58
    Blob4 mUnk68;  // 0x68
    Blob4 mUnk6C;  // 0x6C
    Blob1 mUnk70;  // 0x70
};

void Fn_7100AA0814(PropsAA0814* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AA0814");

// 0x7100AA0814
[[gnu::cold]] void Fn_7100AA0814(PropsAA0814* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4
        u16 size = in.ReadShort();  // count 4
        switch (id) {  // count 4
        case 0x7C78847F:
            {
                Blob16 tmp;  // count 666
                Fn_710018F598(&tmp, in);  // count 666
                p->mUnk38 = tmp;  // count 666
            }
            break;  // count 666
        case 0xCF9CB9D5:
            Fn_ReadStringRefInto3E4060(&p->mUnk08, in, scope);  // count 131
            break;  // count 131
        case 0xBAAF0532:
            {
                Blob16 tmp;  // count 132
                Fn_710018F598(&tmp, in);  // count 132
                p->mUnk58 = tmp;  // count 132
            }
            break;  // count 132
        case 0x5676B9AF:
            Fn_71003628D0(&p->mUnk68, in, scope);  // count 899
            break;  // count 899
        case 0x23086D2F:
            Fn_ReadStringRefInto3E4060(&p->mUnk20, in, scope);
            break;
        case 0x7771A8C8:
            Fn_ReadBool(&p->mUnk70, in, scope);  // count 500
            break;  // count 500
        case 0x7973ACA3:
            Fn_71003628D0(&p->mUnk6C, in, scope);  // cold
            break;  // cold
        case 0xDE9F4B36:
            {
                Blob16 tmp;  // count 131
                Fn_710018F598(&tmp, in);  // count 131
                p->mUnk48 = tmp;  // count 131
            }
            break;  // count 131
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
