// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71011D81C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D81C0");

struct Props11D8088 {
    u32 mFlags00;     // 0x00
    u8 _04[0x4];
    u8 mUnk08[0x20];  // 0x08
    f32 mUnk28;       // 0x28
    bool mUnk2C;      // 0x2C
};

void ReadProps11D8088(Props11D8088* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011D8088");

// 0x71011D8088
[[gnu::cold]] void ReadProps11D8088(Props11D8088* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0295ED15:
            Fn_71011D81C0(&p->mUnk08, in, scope);  // count 10000
            break;  // count 10000
        case 0x10E2EC2D:
            ReadFloat(&p->mUnk28, in, scope);  // count 9999
            break;  // count 9999
        case 0xB53F9010:
            ReadBool(&p->mUnk2C, in, scope);  // count 10000
            break;  // count 10000
        case 0xF48ABEE0:
            {
                u32 tmp;  // count 10000
                ReadByteFlags(&tmp, in);  // count 10000
                p->mFlags00 = tmp;  // count 10000
            }
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
