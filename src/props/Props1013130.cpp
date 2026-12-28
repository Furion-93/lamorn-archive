// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray10132C0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71010132C0");

struct Props1013130 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    StreamVec3 mUnk28;  // 0x28
    f32 mUnk34;         // 0x34
    f32 mUnk38;         // 0x38
    bool mUnk3C;        // 0x3C
    bool mUnk3D;        // 0x3D
};

void ReadProps1013130(Props1013130* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101013130");

// 0x7101013130
[[gnu::cold]] void ReadProps1013130(Props1013130* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x5B5FBAE1:
            ReadArray10132C0(&p->mArray08, in, scope);  // count 10000
            break;  // count 10000
        case 0x444F6E8B:
            ReadFloat(&p->mUnk34, in, scope);  // count 10000
            break;  // count 10000
        case 0x97D59C6A:
            ReadFloat(&p->mUnk38, in, scope);  // count 10000
            break;  // count 10000
        case 0xA3AE3109:
            {
                StreamVec3 tmp;  // count 10000
                ReadVec3(&tmp, in);  // count 10000
                p->mUnk28.CopyFrom(tmp);  // count 10000
            }
            break;  // count 10000
        case 0x0C9F49BA:
            ReadBool(&p->mUnk3C, in, scope);  // count 10000
            break;  // count 10000
        case 0xEC52467A:
            ReadBool(&p->mUnk3D, in, scope);  // count 10000
            break;  // count 10000
        default:
            in.Skip(size);  // count 10000
            break;  // count 10000
        }
    }
}
