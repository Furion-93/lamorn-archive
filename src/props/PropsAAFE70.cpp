// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct PropsAAFE70 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mProps30[0x48];  // 0x30
    bool mUnk78;        // 0x78
};

void ReadPropsAAFE70(PropsAAFE70* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100AAFE70");

// 0x7100AAFE70
[[gnu::cold]] void ReadPropsAAFE70(PropsAAFE70* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2481
        u16 size = in.ReadShort();  // count 2481
        switch (id) {  // count 2481
        case 0x67D37145:
            ReadProps6BD980(&p->mProps08, in, scope);
            break;
        case 0xF522CFC5:
            ReadProps6BD6D0(&p->mProps30, in, scope);  // count 1111
            break;  // count 1111
        case 0xEAE4297D:
            ReadBool(&p->mUnk78, in, scope);  // count 370
            break;  // count 370
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
