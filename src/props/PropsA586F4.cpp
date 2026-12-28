// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArrayA58870(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A58870");
void ReadArrayA588F0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A588F0");

struct PropsA586F4 {
    u8 _00[0x8];
    u8 mArray08[0x20];    // 0x08
    IdAndGuid mIdGuid28;  // 0x28
    u8 _3C[0x4];
    u8 mArray40[0x20];    // 0x40
    IdAndGuid mIdGuid60;  // 0x60
    f32 mUnk74;           // 0x74
};

void ReadPropsA586F4(PropsA586F4* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A586F4");

// 0x7100A586F4
[[gnu::cold]] void ReadPropsA586F4(PropsA586F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3385
        u16 size = in.ReadShort();  // count 3385
        switch (id) {  // count 3385
        case 0x20C433D3:
            ReadArrayA58870(&p->mArray08, in, scope);  // count 1111
            break;  // count 1111
        case 0x925038ED:
            {
                IdAndGuid tmp;  // count 1110
                ReadIdAndGuid(&tmp, in);  // count 1110
                p->mIdGuid28 = tmp;  // count 1110
            }
            break;  // count 1110
        case 0x52E1B5C2:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid60 = tmp;
            }
            break;
        case 0x651C6EE3:
            ReadArrayA588F0(&p->mArray40, in, scope);  // count 123
            break;  // count 123
        case 0x02AF806C:
            ReadFloat(&p->mUnk74, in, scope);  // count 41
            break;  // count 41
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
