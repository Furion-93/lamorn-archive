// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties5D78BC(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties5D78BCP16Properties5D78BCR12CInputStreamRK14LooseDataScope");

struct PropsB23B0C {
    u8 _00[0x8];
    u8 mProps08[0x2C];  // 0x08
    f32 mUnk34;         // 0x34
    f32 mUnk38;         // 0x38
    f32 mUnk3C;         // 0x3C
    f32 mUnk40;         // 0x40
    f32 mUnk44;         // 0x44
    f32 mUnk48;         // 0x48
};

void ReadPropsB23B0C(PropsB23B0C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100B23B0C");

// 0x7100B23B0C
[[gnu::cold]] void ReadPropsB23B0C(PropsB23B0C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 16
        u16 size = in.ReadShort();  // count 16
        switch (id) {  // count 16
        case 0x213C6BE5:
            ReadFloat(&p->mUnk34, in, scope);
            break;
        case 0xBD8055AA:
            ReadFloat(&p->mUnk48, in, scope);
            break;
        case 0x560A42CC:
            ReadProperties5D78BC(&p->mProps08, in, scope);
            break;
        case 0x0E23995E:
            ReadFloat(&p->mUnk44, in, scope);
            break;
        case 0x9147C336:
            ReadFloat(&p->mUnk3C, in, scope);
            break;
        case 0x926A7561:
            ReadFloat(&p->mUnk40, in, scope);
            break;
        case 0x6F6F1B96:
            ReadFloat(&p->mUnk38, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
