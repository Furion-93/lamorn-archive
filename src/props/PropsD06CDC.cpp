// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_710079C5D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710079C5D0");
void ReadProps5EB3D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps5EB3D0P11Props5EB3D0R12CInputStreamRK14LooseDataScope");

struct PropsD06CDC {
    u8 mProps00[0x30];  // 0x00
    u8 mUnk30[0x20];    // 0x30
    f32 mUnk50;         // 0x50
};

void ReadPropsD06CDC(PropsD06CDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100D06CDC");

// 0x7100D06CDC
[[gnu::cold]] void ReadPropsD06CDC(PropsD06CDC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1000
        u16 size = in.ReadShort();  // count 1000
        switch (id) {  // count 1000
        case 0x8FB36F50:
            Fn_710079C5D0(&p->mUnk30, in, scope);  // count 444
            break;  // count 444
        case 0x00BB3A57:
            ReadProps5EB3D0(&p->mProps00, in, scope);  // count 666
            break;  // count 666
        case 0x01E6F77A:
            ReadFloat(&p->mUnk50, in, scope);  // count 500
            break;  // count 500
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
