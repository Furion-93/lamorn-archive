// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_7100899770(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100899770");

struct Props8995FC {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x30];    // 0x18
    u8 mUnk48[0x10];    // 0x48
    StreamVec3 mUnk58;  // 0x58
    bool mUnk64;        // 0x64
    bool mUnk65;        // 0x65
};

void ReadProps8995FC(Props8995FC* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71008995FC");

// 0x71008995FC
void ReadProps8995FC(Props8995FC* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0xD23302CE:
            Fn_71004C7AD8(&p->mUnk18, in, scope);  // count 8000
            break;  // count 8000
        case 0xE33F19EA:
            {
                StreamVec3 tmp;  // count 1
                ReadVec3(&tmp, in);  // count 1
                p->mUnk58.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        case 0xA44BD03B:
            {
                StreamVec3 tmp;  // count 1
                ReadVec3(&tmp, in);  // count 1
                p->mUnk08.CopyFrom(tmp);  // count 1
            }
            break;  // count 1
        case 0xA5E9F451:
            ReadBool(&p->mUnk64, in, scope);  // count 1
            break;  // count 1
        case 0xD22D4612:
            ReadBool(&p->mUnk65, in, scope);  // count 1
            break;  // count 1
        case 0x8BB506B8:
            Fn_7100899770(&p->mUnk48, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // count 1
            break;  // count 1
        }
    }
}
