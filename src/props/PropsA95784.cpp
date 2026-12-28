// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void ReadProps635408(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps635408P11Props635408R12CInputStreamRK14LooseDataScope");
void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct PropsA95784 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mProps30[0x50];  // 0x30
    u8 mProps80[0x48];  // 0x80
    u8 mPropsC8[0x1];   // 0xC8
};

void ReadPropsA95784(PropsA95784* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A95784");

// 0x7100A95784
[[gnu::cold]] void ReadPropsA95784(PropsA95784* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xE54DFCB8:
            ReadProps6BD980(&p->mProps08, in, scope);  // count 10000
            break;  // count 10000
        case 0x735C9C82:
            ReadProps635408(&p->mProps30, in, scope);  // count 10000
            break;  // count 10000
        case 0x4B529D43:
            ReadProps6BD6D0(&p->mProps80, in, scope);  // count 10000
            break;  // count 10000
        case 0x8C12A202:
            ReadProps6BD6D0(&p->mPropsC8, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
