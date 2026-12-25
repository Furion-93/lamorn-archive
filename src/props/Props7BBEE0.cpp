// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");
u32 Fn_ReadEnum618190(CInputStream& in) __asm__("_Z14ReadEnum618190R12CInputStream");
u32 Fn_ReadEnumMap6C67C0(CInputStream& in) __asm__("_Z17ReadEnumMap6C67C0R12CInputStream");
void Fn_ReadProperty(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z12ReadPropertyPfR12CInputStreamRK14LooseDataScope");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};

struct Props7BBEE0 {
    u8 mPadUnk00[0x8];
    u32 mUnk08;  // 0x08
    u32 mUnk0C;  // 0x0C
    Blob4 mUnk10;  // 0x10
    Blob4 mUnk14;  // 0x14
    Blob1 mUnk18;  // 0x18
};

void Fn_71007BBEE0(Props7BBEE0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007BBEE0");

// 0x71007BBEE0
void Fn_71007BBEE0(Props7BBEE0* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2000
        u16 size = in.ReadShort();  // count 2000
        switch (id) {  // count 2000
        case 0xC5181C9C:
            Fn_ReadProperty(&p->mUnk10, in, scope);  // count 2000
            break;  // count 2000
        case 0x8D993959:
            p->mUnk08 = Fn_ReadEnum618190(in);  // count 4
            break;  // count 4
        case 0x2D62CAB2:
            Fn_ReadProperty(&p->mUnk14, in, scope);  // count 250
            break;  // count 250
        case 0x933379FF:
            p->mUnk0C = Fn_ReadEnumMap6C67C0(in);  // count 2000
            break;  // count 2000
        case 0xECA6E6E7:
            Fn_ReadBool(&p->mUnk18, in, scope);  // count 250
            break;  // count 250
        default:
            in.Skip(size);  // count 2
            break;  // count 2
        }
    }
}
