// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_7100899770(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100899770");

struct PropsFC1A30 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x30];    // 0x18
    u8 mUnk48[0x30];    // 0x48
    u8 mUnk78[0x10];    // 0x78
    StreamVec3 mUnk88;  // 0x88
    f32 mUnk94;         // 0x94
    f32 mUnk98;         // 0x98
    f32 mUnk9C;         // 0x9C
    f32 mUnkA0;         // 0xA0
    f32 mUnkA4;         // 0xA4
    bool mUnkA8;        // 0xA8
};

void ReadPropsFC1A30(PropsFC1A30* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100FC1A30");

// 0x7100FC1A30
[[gnu::cold]] void ReadPropsFC1A30(PropsFC1A30* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 64
        u16 size = in.ReadShort();  // count 64
        switch (id) {  // count 64
        case 0x02C2AB2B:
            Fn_71004C7AD8(&p->mUnk18, in, scope);  // count 1000
            break;  // count 1000
        case 0x1D5FD841:
            Fn_71004C7AD8(&p->mUnk48, in, scope);  // count 1000
            break;  // count 1000
        case 0x43C2243D:
            Fn_7100899770(&p->mUnk78, in, scope);  // count 1000
            break;  // count 1000
        case 0x7FA75299:
            ReadFloat(&p->mUnk94, in, scope);  // count 1000
            break;  // count 1000
        case 0x338A4F8C:
            {
                StreamVec3 tmp;  // count 1000
                ReadVec3(&tmp, in);  // count 1000
                p->mUnk08.CopyFrom(tmp);  // count 1000
            }
            break;  // count 1000
        case 0x1514DEF2:
            ReadFloat(&p->mUnk98, in, scope);  // count 1000
            break;  // count 1000
        case 0x3A1C2F0C:
            ReadFloat(&p->mUnk9C, in, scope);  // count 1000
            break;  // count 1000
        case 0x7832CF44:
            {
                StreamVec3 tmp;  // count 1000
                ReadVec3(&tmp, in);  // count 1000
                p->mUnk88.CopyFrom(tmp);  // count 1000
            }
            break;  // count 1000
        case 0x2F59A005:
            ReadFloat(&p->mUnkA0, in, scope);  // count 1000
            break;  // count 1000
        case 0x95640ED0:
            ReadFloat(&p->mUnkA4, in, scope);  // count 1000
            break;  // count 1000
        case 0x77897493:
            ReadBool(&p->mUnkA8, in, scope);  // count 1000
            break;  // count 1000
        default:
            in.Skip(size);  // count 1000
            break;  // count 1000
        }
    }
}
