// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps599B20(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps599B20P11Props599B20R12CInputStreamRK14LooseDataScope");

struct Props736838 {
    u8 _00[0x8];
    u8 mProps08[0x1C];  // 0x08
    u32 mFlags24;       // 0x24
};

void ReadProps736838(Props736838* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100736838");

// 0x7100736838
void ReadProps736838(Props736838* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0x45C55381:
            ReadProps599B20(&p->mProps08, in, scope);
            break;
        case 0xA30EC461:
            {
                u32 tmp;
                ReadByteFlags(&tmp, in);
                p->mFlags24 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
