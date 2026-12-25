// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
u32 Fn_7100A96D60(CInputStream& in) __asm__("Fn_7100A96D60");
u32 Fn_ReadEnum5D5A50(CInputStream& in) __asm__("_Z14ReadEnum5D5A50R12CInputStream");
u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob4 {
    u8 mData[4];
};

struct PropsA96C40 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    u32 mUnk14;  // 0x14
};

void Fn_7100A96C40(PropsA96C40* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A96C40");

// 0x7100A96C40
[[gnu::cold]] void Fn_7100A96C40(PropsA96C40* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0xE505B71C:
            Fn_ReadProperty(&p->mUnk10, in, scope);
            break;
        case 0xF09C488F:
            p->mUnk0C = Fn_ReadEnum5D5A50(in);
            break;
        case 0xA9C307E6:
            p->mUnk08 = Fn_7100A96D60(in);  // count 444
            break;  // count 444
        case 0x431DB862:
            p->mUnk14 = Fn_ReadEnum618190(in);  // count 296
            break;  // count 296
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
