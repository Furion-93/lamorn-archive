// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100553934(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100553934");

struct Props806CFC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x30];    // 0x18
    bool mUnk48;        // 0x48
    bool mUnk49;        // 0x49
    bool mUnk4A;        // 0x4A
    bool mUnk4B;        // 0x4B
    bool mUnk4C;        // 0x4C
};

void ReadProps806CFC(Props806CFC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100806CFC");

// 0x7100806CFC
void ReadProps806CFC(Props806CFC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 499
        u16 size = in.ReadShort();  // count 499
        switch (id) {  // count 499
        case 0x000AACBF:
            ReadBool(&p->mUnk48, in, scope);  // count 333
            break;  // count 333
        case 0xE61407A9:
            Fn_7100553934(&p->mUnk18, in, scope);  // count 111
            break;  // count 111
        case 0x7FB16C5D:
            ReadBool(&p->mUnk4C, in, scope);  // count 37
            break;  // count 37
        case 0xD7DA85B3:
            ReadBool(&p->mUnk49, in, scope);  // count 12
            break;  // count 12
        case 0xD0162489:
            ReadBool(&p->mUnk4A, in, scope);  // count 4
            break;  // count 4
        case 0x44B9ADC6:
            ReadBool(&p->mUnk4B, in, scope);  // count 1
            break;  // count 1
        case 0xB5531402:
            {
                StreamVec3 tmp;  // count 1
                ReadVec3(&tmp, in);  // count 1
                p->mUnk08.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
