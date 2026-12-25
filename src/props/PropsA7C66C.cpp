// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_710050AA90(CInputStream& in) __asm__("Fn_710050AA90");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct PropsA7C66C {
    u32 mUnk00;  // 0x00
    Blob4 mUnk04;  // 0x04
    Blob1 mUnk08;  // 0x08
};

void ReadPropsA7C66C(PropsA7C66C* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100A7C66C
void ReadPropsA7C66C(PropsA7C66C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xC1E49804:
            p->mUnk00 = Fn_710050AA90(in);
            break;
        case 0x625356A0:
            Fn_ReadProperty(&p->mUnk04, in, scope);
            break;
        case 0x446F6A74:
            Fn_ReadBool(&p->mUnk08, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
