// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps6BD6D0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD6D0P11Props6BD6D0R12CInputStreamRK14LooseDataScope");
void ReadProps6BD980(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps6BD980P11Props6BD980R12CInputStreamRK14LooseDataScope");

struct Props945E90 {
    u8 _00[0x8];
    u8 mProps08[0x28];  // 0x08
    u8 mProps30[0x48];  // 0x30
    bool mUnk78;        // 0x78
    bool mUnk79;        // 0x79
};

void ReadProps945E90(Props945E90* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100945E90");

// 0x7100945E90
[[gnu::cold]] void ReadProps945E90(Props945E90* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 6665
        u16 size = in.ReadShort();  // count 6665
        switch (id) {  // count 6665
        case 0x9240718C:
            ReadProps6BD980(&p->mProps08, in, scope);  // count 3332
            break;  // count 3332
        case 0x3BC7D981:
            ReadProps6BD6D0(&p->mProps30, in, scope);  // count 3333
            break;  // count 3333
        case 0x72C654D5:
            ReadBool(&p->mUnk79, in, scope);  // cold
            break;  // cold
        case 0x44B717D1:
            ReadBool(&p->mUnk78, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
