// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
u32 Fn_ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");

struct Blob1 {
    u8 mData[1];
};

struct Props8FFB4C {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob1 mUnk10;  // 0x10
};

void Fn_71008FFB4C(Props8FFB4C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008FFB4C");

// 0x71008FFB4C
void Fn_71008FFB4C(Props8FFB4C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5631C9D3:
            Fn_71003628D0(&p->mUnk10, in, scope);
            break;
        case 0x3BA4C5F9:
            p->mUnk0C = Fn_ReadEnumMap6C67C0(in);  // count 100
            break;  // count 100
        case 0xE79B446A:
            p->mUnk08 = Fn_ReadEnum618190(in);  // count 10
            break;  // count 10
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
