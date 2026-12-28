// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA05DD0 {
    u8 _00[0x8];
    StreamString mString08;  // 0x08
    StreamString mString20;  // 0x20
    StreamString mString38;  // 0x38
};

void ReadPropsA05DD0(PropsA05DD0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A05DD0");

// 0x7100A05DD0
void ReadPropsA05DD0(PropsA05DD0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x849CD6D0:
            ReadString(&p->mString08, in, scope);
            break;
        case 0x16AC8FC4:
            ReadString(&p->mString38, in, scope);
            break;
        case 0x12BC7ED2:
            ReadString(&p->mString20, in, scope);
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
