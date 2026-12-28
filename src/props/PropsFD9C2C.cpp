// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

u32 ReadEnum37B990(CInputStream& in) __asm__("_Z14ReadEnum37B990R12CInputStream");

struct PropsFD9C2C {
    u8 _00[0x8];
    StreamVec4 mUnk08;  // 0x08
    StreamVec4 mUnk18;  // 0x18
    f32 mUnk28;         // 0x28
    u32 mEnum2C;        // 0x2C
};

void ReadPropsFD9C2C(PropsFD9C2C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FD9C2C");

// 0x7100FD9C2C
void ReadPropsFD9C2C(PropsFD9C2C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x052812A6:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0x79009EA5:
            p->mEnum2C = ReadEnum37B990(in);
            break;
        case 0xCD71B9ED:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        case 0x631EF499:
            ReadFloat(&p->mUnk28, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
