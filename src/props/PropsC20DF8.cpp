// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005EB58C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005EB58C");

struct PropsC20DF8 {
    u8 _00[0x8];
    u8 mStruct[0x20];  // 0x08
    f32 mUnk28;        // 0x28
    bool mUnk2C;       // 0x2C
};

void ReadPropsC20DF8(PropsC20DF8* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C20DF8
[[gnu::cold]] void ReadPropsC20DF8(PropsC20DF8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);
        u16 size = ReadShortRare(in);  // count 3000000000
        switch (id) {
        case 0xDA2DA964:
            ReadBool(&p->mUnk2C, in, scope);  // count 78571
            break;
        case 0x6D59DD30:
            ReadFloat(&p->mUnk28, in, scope);  // count 1428
            break;
        case 0xA93386B8:  // e9777bb7.Struct
            Fn_71005EB58C(&p->mStruct, in, scope);  // count 1000000
            break;
        default:
            in.Skip(size);  // count 999
            break;
        }
    }
}
