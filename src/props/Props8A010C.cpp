// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void LoadProps804FB0(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_ZN11Props804FB04LoadER12CInputStreamRK14LooseDataScope");
void ReadProperties004BC00C(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z22ReadProperties004BC00CP18Properties004BC00CR12CInputStream");

struct Props8A010C {
    u8 _00[0x8];
    u8 mProps08[0xA];  // 0x08
    u8 mProps12[0xA];  // 0x12
    f32 mUnk1C;        // 0x1C
    f32 mUnk20;        // 0x20
    u32 mUnk24;        // 0x24
    bool mUnk28;       // 0x28
};

void ReadProps8A010C(Props8A010C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008A010C");

// 0x71008A010C
[[gnu::cold]] void ReadProps8A010C(Props8A010C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x9FF0FBC6:
            ReadProperties004BC00C(&p->mProps08, in, scope);  // count 2952229299
            break;
        case 0x6F544801:
            LoadProps804FB0(&p->mProps12, in, scope);  // count 3000000000
            break;
        case 0x1512A41D:
            ReadFloat(&p->mUnk20, in, scope);  // count 477707006
            break;
        case 0xF248B454:
            ReadLongValue(&p->mUnk24, in, scope);  // count 477707006
            break;
        case 0x3FFE359A:
            ReadBool(&p->mUnk28, in, scope);  // count 305732484
            break;
        case 0x71C4A10E:
            ReadFloat(&p->mUnk1C, in, scope);  // count 28662420
            break;
        default:
            in.Skip(size);  // count 10000000
            break;
        }
    }
}
