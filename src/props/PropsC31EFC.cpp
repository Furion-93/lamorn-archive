// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_7100144F8C(void* out, CInputStream& in) __asm__("Fn_7100144F8C");
void Fn_71007B6390(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71007B6390");
void Fn_ReadBool(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("_Z8ReadBoolPbP12CInputStream");

struct Blob1 {
    u8 mData[1];
};
struct Blob16 {
    u8 mData[16];
};
struct Blob32 {
    u8 mData[32];
};

struct PropsC31EFC {
    u8 mPadUnk00[0x8];
    Blob16 mUnk08;  // 0x08
    Blob32 mUnk18;  // 0x18
    bool mUnk38;  // 0x38
    Blob1 mUnk39;  // 0x39
    Blob1 mUnk3A;  // 0x3A
    Blob1 mUnk3B;  // 0x3B
};

void ReadPropsC31EFC(PropsC31EFC* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100C31EFC
void ReadPropsC31EFC(PropsC31EFC* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShortInline(); i < n; i++) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xB11580E1:
            {
                Blob16 tmp;
                Fn_7100144F8C(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x6BDEF762:
            p->mUnk38 = ReadBoolHot(in);
            break;
        case 0xDBE12B90:
            Fn_ReadBool(&p->mUnk3A, in, scope);
            break;
        case 0x7600C5BB:
            Fn_ReadBool(&p->mUnk3B, in, scope);
            break;
        case 0x9F9862D7:
            Fn_ReadBool(&p->mUnk39, in, scope);
            break;
        case 0x14585F6C:
            Fn_71007B6390(&p->mUnk18, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
