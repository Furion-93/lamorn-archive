// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProperties37B400(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z20ReadProperties37B400P16Properties37B400R12CInputStream");

struct Props37B11C {
    u8 mProps00[0x10];  // 0x00
    StreamVec4 mUnk10;  // 0x10
    StreamVec3 mUnk20;  // 0x20
    u32 mUnk2C;         // 0x2C
    u32 mUnk30;         // 0x30
};

void ReadProps37B11C(Props37B11C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710037B11C
void ReadProps37B11C(Props37B11C* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (u32 count = in.ReadShortInline(); count != 0; count--) {  // inline ReadShortInline
        u32 id = ReadLongHot(in);
        u16 size = ReadShortHot(in);
        switch (id) {
        case 0xAE893172:
            ReadProperties37B400(&p->mProps00, in, scope);
            break;
        case 0xFD41DC4B:
            p->mUnk2C = ReadLongHot(in);
            break;
        case 0x45EFF31D:
            {
                StreamVec4 tmp;
                ReadVec4(&tmp, in);
                p->mUnk10 = tmp;
            }
            break;
        case 0xCD774F7A:
            p->mUnk30 = ReadLongHot(in);
            break;
        case 0x282DF928:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk20 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
