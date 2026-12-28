// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps5BA474(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BA474");

struct PropsB36994 {
    StreamVec3 mUnk00;  // 0x00
    u8 _0C[0x4];
    u8 mProps10[0x80];  // 0x10
    f32 mUnk90;         // 0x90
    f32 mUnk94;         // 0x94
    f32 mUnk98;         // 0x98
};

void ReadPropsB36994(PropsB36994* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100B36994
void ReadPropsB36994(PropsB36994* p, CInputStream& in, const LooseDataScope& scope) {  // hot 2
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 8
        u16 size = in.ReadShort();  // count 8
        switch (id) {  // count 8
        case 0x6D50E917:
            ReadFloat(&p->mUnk94, in, scope);
            break;
        case 0xB49F714B:
            ReadFloat(&p->mUnk90, in, scope);
            break;
        case 0xF1AE5F02:
            ReadFloat(&p->mUnk98, in, scope);
            break;
        case 0x4DE1F530:
            ReadProps5BA474(&p->mProps10, in, scope);
            break;
        case 0x8FDA1C18:
            {
                StreamVec3 tmp;
                ReadVec3(&tmp, in);
                p->mUnk00.CopyFrom(tmp);
            }
            break;
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
