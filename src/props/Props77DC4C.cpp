// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_710053A930(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710053A930");
void Fn_710077DE90(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710077DE90");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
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
struct Blob32 {
    u8 mData[32];
};

struct Props77DC4C {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    Blob24 mUnk38;  // 0x38
    Blob32 mUnk50;  // 0x50
    Blob1 mUnk70;  // 0x70
};

void ReadProps77DC4C(Props77DC4C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710077DC4C
void ReadProps77DC4C(Props77DC4C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xF6E7C23B:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x5798F885:
            Fn_710077DE90(&p->mUnk18, in, scope);
            break;
        case 0x42734DD2:
            Fn_ReadBool(&p->mUnk70, in, scope);
            break;
        case 0x4D6FB17A:
            Fn_710053A930(&p->mUnk50, in, scope);
            break;
        case 0x9A62BD47:
            Fn_ReadStringRefInto3E4060(&p->mUnk38, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
