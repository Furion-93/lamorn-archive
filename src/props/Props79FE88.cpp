// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props79FE88 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    Blob1 mUnk0C;  // 0x0C
};

void Fn_710079FE88(Props79FE88* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710079FE88");

// 0x710079FE88
void Fn_710079FE88(Props79FE88* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x1F8DFC29:
            p->mUnk08 = Fn_ReadEnum618190(in);
            break;
        case 0x32B87275:
            Fn_ReadBool(&p->mUnk0C, in, scope);  // count 666
            break;  // count 666
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
