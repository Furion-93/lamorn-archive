// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray7B3BA0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B3BA0");
void Fn_7100907BD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100907BD0");

struct Props907ADC {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u8 mUnk28[0x10];    // 0x28
    f32 mUnk38;         // 0x38
};

void ReadProps907ADC(Props907ADC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100907ADC");

// 0x7100907ADC
void ReadProps907ADC(Props907ADC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5D839C0C:
            Fn_7100907BD0(&p->mUnk28, in, scope);
            break;
        case 0xFE18F76C:
            ReadArray7B3BA0(&p->mArray08, in, scope);  // cold
            break;  // cold
        case 0xEF85B3FB:
            ReadFloat(&p->mUnk38, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
