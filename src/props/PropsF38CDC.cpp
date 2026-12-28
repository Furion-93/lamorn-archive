// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005B55E0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005B55E0");
void ReadArrayF38EF0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F38EF0");
void ReadArrayF38F70(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F38F70");

struct PropsF38CDC {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u8 mArray28[0x20];  // 0x28
    u8 mArray48[0x20];  // 0x48
    u8 mArray68[0x20];  // 0x68
    u8 mArray88[0x20];  // 0x88
    u8 mUnkA8[0x50];    // 0xA8
    u8 mUnkF8[0x50];    // 0xF8
    u8 mUnk148[0x50];   // 0x148
    u8 mUnk198[0x50];   // 0x198
    u32 mUnk1E8;        // 0x1E8
};

void ReadPropsF38CDC(PropsF38CDC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100F38CDC");

// 0x7100F38CDC
[[gnu::cold]] void ReadPropsF38CDC(PropsF38CDC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 250
        u16 size = in.ReadShort();  // count 250
        switch (id) {  // count 250
        case 0x9E801393:
            ReadArrayF38EF0(&p->mArray08, in, scope);  // count 10000
            break;  // count 10000
        case 0xC8564518:
            ReadArrayF38F70(&p->mArray28, in, scope);  // count 10000
            break;  // count 10000
        case 0x20A004A8:
            ReadArrayF38F70(&p->mArray48, in, scope);  // count 10000
            break;  // count 10000
        case 0x3366E4F4:
            ReadArrayF38F70(&p->mArray68, in, scope);  // count 10000
            break;  // count 10000
        case 0x15D2834B:
            ReadArrayF38F70(&p->mArray88, in, scope);  // count 10000
            break;  // count 10000
        case 0xC0027C6C:
            Fn_71005B55E0(&p->mUnkA8, in, scope);  // count 10000
            break;  // count 10000
        case 0x62CD8B22:
            Fn_71005B55E0(&p->mUnkF8, in, scope);  // count 10000
            break;  // count 10000
        case 0xA3719997:
            Fn_71005B55E0(&p->mUnk148, in, scope);  // count 10000
            break;  // count 10000
        case 0x18B5F28F:
            Fn_71005B55E0(&p->mUnk198, in, scope);  // count 10000
            break;  // count 10000
        case 0x32597DCF:
            ReadLongValue(&p->mUnk1E8, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 2000
            break;  // count 2000
        }
    }
}
