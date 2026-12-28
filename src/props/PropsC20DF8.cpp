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
void ReadPropsC20DF8(PropsC20DF8* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = in.ReadShortInline();  // inline ReadShortInline
        switch (id) {
        case 0xA93386B8:  // e9777bb7.Struct
            Fn_71005EB58C(&p->mStruct, in, scope);
            break;
        case 0xDA2DA964:
            ReadBool(&p->mUnk2C, in, scope);
            break;
        case 0x6D59DD30:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
