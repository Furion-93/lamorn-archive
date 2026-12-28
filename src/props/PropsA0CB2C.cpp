// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710061A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");

struct PropsA0CB2C {
    u8 _00[0x8];
    u8 mUnk08[0x20];      // 0x08
    StreamString mUnk28;  // 0x28
    bool mUnk40;          // 0x40
};

void ReadPropsA0CB2C(PropsA0CB2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A0CB2C");

// 0x7100A0CB2C
void ReadPropsA0CB2C(PropsA0CB2C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xB409CFC9:
            Fn_710061A140(&p->mUnk08, in, scope);
            break;
        case 0x7E20E957:
            ReadBool(&p->mUnk40, in, scope);
            break;
        case 0xD30C4302:
            ReadString(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
