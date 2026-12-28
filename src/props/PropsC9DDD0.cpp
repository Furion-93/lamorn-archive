// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");

struct PropsC9DDD0 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 mProps14[0x1];     // 0x14
};

void ReadPropsC9DDD0(PropsC9DDD0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9DDD0");

// 0x7100C9DDD0
[[gnu::cold]] void ReadPropsC9DDD0(PropsC9DDD0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = ReadLongRare(in);
            u16 size = ReadShortRare(in);
            switch (id) {
            case 0x473E60E0:
                {
                    IdAndGuid tmp;
                    ReadIdAndGuid(&tmp, in);
                    p->mIdGuid00 = tmp;
                }
                break;
            case 0xC31FC137:
                ReadProps4B0F58(&p->mProps14, in, scope);
                break;
            default:
                in.Skip(size);  // count 10000000
                break;
            }
        } while (--n != 0);
    }
}
