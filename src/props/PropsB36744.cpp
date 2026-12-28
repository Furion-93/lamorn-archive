// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100B368A0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B368A0");

struct PropsB36744 {
    IdAndGuid mUnk00;     // 0x00
    u8 _14[0x4];
    StreamString mUnk18;  // 0x18
    StreamString mUnk30;  // 0x30
    StreamString mUnk48;  // 0x48
    u8 mUnk60[0x1];       // 0x60
};

void ReadPropsB36744(PropsB36744* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B36744
[[gnu::cold]] void ReadPropsB36744(PropsB36744* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xA76D1AB9:
            {
                IdAndGuid tmp;  // count 10000
                ReadIdAndGuid(&tmp, in);  // count 10000
                p->mUnk00 = tmp;  // count 10000
            }
            break;  // count 10000
        case 0xF9F0445F:
            ReadString(&p->mUnk18, in, scope);  // count 10000
            break;  // count 10000
        case 0xA91C9B08:
            ReadString(&p->mUnk30, in, scope);  // count 10000
            break;  // count 10000
        case 0x8CFD27B2:
            ReadString(&p->mUnk48, in, scope);  // count 10000
            break;  // count 10000
        case 0xFBC0FEF1:
            Fn_7100B368A0(&p->mUnk60, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
