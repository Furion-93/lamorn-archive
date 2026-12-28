// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71006F2860(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71006F2860");
void ReadArrayA806D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A806D0");

struct PropsA80590 {
    u8 _00[0x8];
    u8 mArray08[0x20];    // 0x08
    IdAndGuid mIdGuid28;  // 0x28
    u8 _3C[0x4];
    u8 mUnk40[0x20];      // 0x40
    u8 mUnk60[0x1];       // 0x60
};

void ReadPropsA80590(PropsA80590* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A80590");

// 0x7100A80590
[[gnu::cold]] void ReadPropsA80590(PropsA80590* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3234
        u16 size = in.ReadShort();  // count 3234
        switch (id) {  // count 3234
        case 0x6FE0A8FB:
            {
                IdAndGuid tmp;  // count 1111
                ReadIdAndGuid(&tmp, in);  // count 1111
                p->mIdGuid28 = tmp;  // count 1111
            }
            break;  // count 1111
        case 0xDAB5C6FE:
            Fn_71006F2860(&p->mUnk40, in, scope);
            break;
        case 0x61E7ED65:
            Fn_71006F2860(&p->mUnk60, in, scope);
            break;
        case 0x7A8FE20E:
            ReadArrayA806D0(&p->mArray08, in, scope);  // count 123
            break;  // count 123
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
