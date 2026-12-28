// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100ABB910(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ABB910");
void ReadPropsA18648(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadPropsA18648P11PropsA18648R12CInputStreamRK14LooseDataScope");

struct PropsABB7B8 {
    u8 _00[0x8];
    u8 mProps08[0x10];  // 0x08
    u8 mUnk18[0x20];    // 0x18
    f32 mUnk38;         // 0x38
    bool mUnk3C;        // 0x3C
    bool mUnk3D;        // 0x3D
    bool mUnk3E;        // 0x3E
};

void ReadPropsABB7B8(PropsABB7B8* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100ABB7B8");

// 0x7100ABB7B8
void ReadPropsABB7B8(PropsABB7B8* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 4000
        u16 size = in.ReadShort();  // count 4000
        switch (id) {  // count 4000
        case 0xB1C02D18:
            ReadPropsA18648(&p->mProps08, in, scope);
            break;
        case 0x53EBDFE4:
            Fn_7100ABB910(&p->mUnk18, in, scope);  // count 1
            break;  // count 1
        case 0xD8A53275:
            ReadBool(&p->mUnk3C, in, scope);  // count 1
            break;  // count 1
        case 0xACF911EB:
            ReadFloat(&p->mUnk38, in, scope);  // count 1
            break;  // count 1
        case 0x8C13A2CA:
            ReadBool(&p->mUnk3D, in, scope);  // count 1
            break;  // count 1
        case 0xAA1E6C48:
            ReadBool(&p->mUnk3E, in, scope);
            break;
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
