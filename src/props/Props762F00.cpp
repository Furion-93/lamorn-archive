// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps763014(void* out, CInputStream& in, const LooseDataScope& scope)
    __asm__("_Z15ReadProps763014P11Props763014R12CInputStream");

struct Props762F00 {
    u8 _00[0x8];
    u8 mProps08[0x4];   // 0x08
    StreamVec3 mUnk0C;  // 0x0C
    bool mUnk18;        // 0x18
    bool mUnk19;        // 0x19
};

void ReadProps762F00(Props762F00* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100762F00");

// 0x7100762F00
void ReadProps762F00(Props762F00* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 1101
        u16 size = in.ReadShort();  // count 1101
        switch (id) {  // count 1101
        case 0x12F82EB1:
            ReadProps763014(&p->mProps08, in, scope);
            break;
        case 0xAE07F5CA:
            {
                StreamVec3 tmp;  // count 100
                ReadVec3(&tmp, in);  // count 100
                p->mUnk0C.CopyFrom(tmp);  // count 100
            }
            break;  // count 100
        case 0xF900F438:
            ReadBool(&p->mUnk18, in, scope);  // cold
            break;  // cold
        case 0x9FB83F8F:
            ReadBool(&p->mUnk19, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
