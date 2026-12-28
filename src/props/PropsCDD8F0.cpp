// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsCDD8F0 {
    IdAndGuid mIdGuid00;  // 0x00
    IdAndGuid mIdGuid14;  // 0x14
    IdAndGuid mIdGuid28;  // 0x28
    bool mUnk3C;          // 0x3C
    bool mUnk3D;          // 0x3D
    bool mUnk3E;          // 0x3E
};

void ReadPropsCDD8F0(PropsCDD8F0* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100CDD8F0");

// 0x7100CDD8F0
void ReadPropsCDD8F0(PropsCDD8F0* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x7EA25C0C:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid28 = tmp;
            }
            break;
        case 0x1DF4549E:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        case 0x79EA9C91:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid14 = tmp;
            }
            break;
        case 0x67DC6271:
            ReadBool(&p->mUnk3C, in, scope);
            break;
        case 0xE5B1C685:
            ReadBool(&p->mUnk3D, in, scope);
            break;
        case 0x7542FFFD:
            ReadBool(&p->mUnk3E, in, scope);
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
