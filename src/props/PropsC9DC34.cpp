// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100553934(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100553934");

struct PropsC9DC34 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x30];      // 0x18
    u8 mUnk48[0x1];       // 0x48
};

void ReadPropsC9DC34(PropsC9DC34* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9DC34");

// 0x7100C9DC34
void ReadPropsC9DC34(PropsC9DC34* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xEB56A9E1:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x15D48000:
            Fn_7100553934(&p->mUnk48, in, scope);
            break;
        case 0x451140C7:
            Fn_7100553934(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
