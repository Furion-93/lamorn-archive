// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadStringRefInto3E4060(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z23ReadStringRefInto3E4060P15StringRef3E41D0R12CInputStreamPK23StringReadContext3E4060");

struct Blob1 {
    u8 mData[1];
};
struct Blob24 {
    u8 mData[24];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsA0CB2C {
    u8 mPadUnk00[0x8];
    Blob32 mUnk08;  // 0x08
    Blob24 mUnk28;  // 0x28
    Blob1 mUnk40;  // 0x40
};

void Fn_7100A0CB2C(PropsA0CB2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0CB2C");

// 0x7100A0CB2C
void Fn_7100A0CB2C(PropsA0CB2C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB409CFC9:
            Fn_710061A140(&p->mUnk08, in, scope);
            break;
        case 0x7E20E957:
            Fn_ReadBool(&p->mUnk40, in, scope);
            break;
        case 0xD30C4302:
            Fn_ReadStringRefInto3E4060(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
