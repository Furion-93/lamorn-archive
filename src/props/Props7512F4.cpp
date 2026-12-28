// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadSharedList61A140(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710061A140");
u8 Fn_7100751420(CInputStream& in) __asm__("Fn_7100751420");

struct Props7512F4 {
    StreamVec3 mUnk00;  // 0x00
    u8 _0C[0x4];
    u8 mList10[0x20];   // 0x10
    u8 mType;           // 0x30
    bool mUnk31;        // 0x31
};

void ReadProps7512F4(Props7512F4* p, CInputStream& in, const LooseDataScope& scope);

// 0x71007512F4
void ReadProps7512F4(Props7512F4* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x18B98B84:  // AudioFilterPreset.Volume.Type
            p->mType = Fn_7100751420(in);  // count 333
            break;  // count 333
        case 0xCAB5D2A1:
            ReadSharedList61A140(&p->mList10, in, scope);  // count 111
            break;  // count 111
        case 0x2B030735:
            {
                StreamVec3 tmp;  // count 37
                ReadVec3(&tmp, in);  // count 37
                p->mUnk00.CopyFrom(tmp);  // count 37
            }
            break;  // count 37
        case 0x8175E158:
            ReadBool(&p->mUnk31, in, scope);  // count 12
            break;  // count 12
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
