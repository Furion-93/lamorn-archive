// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps4B0F58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004B0F58");

struct PropsC9DDD0 {
    IdAndGuid mUnk00;  // 0x00
    u8 mUnk14[0x1];    // 0x14
};

void ReadPropsC9DDD0(PropsC9DDD0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100C9DDD0");

// 0x7100C9DDD0
void ReadPropsC9DDD0(PropsC9DDD0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x473E60E0:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mUnk00 = tmp;
            }
            break;
        case 0xC31FC137:
            ReadProps4B0F58(&p->mUnk14, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
