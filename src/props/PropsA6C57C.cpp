// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyCurve.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct PropsA6C57C {
    u8 _00[0x8];
    u8 mProps08[0x30];     // 0x08
    StreamCurve mCurve38;  // 0x38
    f32 mUnk68;            // 0x68
    f32 mUnk6C;            // 0x6C
    f32 mUnk70;            // 0x70
    f32 mUnk74;            // 0x74
    f32 mUnk78;            // 0x78
    f32 mUnk7C;            // 0x7C
    f32 mUnk80;            // 0x80
    f32 mUnk84;            // 0x84
    bool mUnk88;           // 0x88
};

void ReadPropsA6C57C(PropsA6C57C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A6C57C");

// 0x7100A6C57C
void ReadPropsA6C57C(PropsA6C57C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShort(); count != 0; count--) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x63C05C25:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0xB3833A44:
            ReadFloat(&p->mUnk80, in, scope);
            break;
        case 0xDF9AD799:
            ReadCurveInto(&p->mCurve38, in, scope);
            break;
        case 0xD6ED9BE1:
            ReadFloat(&p->mUnk74, in, scope);
            break;
        case 0x576D2F3C:
            ReadFloat(&p->mUnk78, in, scope);
            break;
        case 0x8A3E14C2:
            ReadFloat(&p->mUnk68, in, scope);
            break;
        case 0x55D21BF9:
            ReadFloat(&p->mUnk7C, in, scope);
            break;
        case 0x5E795814:
            ReadFloat(&p->mUnk84, in, scope);
            break;
        case 0xDD1DFF6B:
            ReadFloat(&p->mUnk70, in, scope);
            break;
        case 0x84CA0CB2:
            ReadFloat(&p->mUnk6C, in, scope);
            break;
        case 0xFEA1BCE9:
            ReadBool(&p->mUnk88, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
