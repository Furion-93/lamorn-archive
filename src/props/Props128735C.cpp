// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7101287460(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7101287460");

struct Props128735C {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    u8 _14[0x4];
    u8 mUnk18[0x10];    // 0x18
    bool mUnk28;        // 0x28
};

void ReadProps128735C(Props128735C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710128735C");

// 0x710128735C
[[gnu::cold]] void ReadProps128735C(Props128735C* p, CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x80C3EE02:
                {
                    StreamVec3 tmp;
                    ReadVec3(&tmp, in);  // cold
                    p->mUnk08.CopyFrom(tmp);  // cold
                }
                break;
            case 0x8FB2AF9A:
                Fn_7101287460(&p->mUnk18, in, scope);  // cold
                break;
            case 0x5844616F:
                ReadBool(&p->mUnk28, in, scope);  // cold
                break;
            default:
                in.Skip(size);  // cold
                break;
            }
        } while (--n != 0);
    }
}
