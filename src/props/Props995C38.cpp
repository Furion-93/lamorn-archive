// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_7100995DB0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100995DB0");
void ReadProps995F4C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100995F4C");

struct Props995C38 {
    IdAndGuid mIdGuid00;  // 0x00
    u8 _14[0x4];
    u8 mUnk18[0x10];      // 0x18
    u8 mProps28[0xC];     // 0x28
    u32 mUnk34;           // 0x34
    bool mUnk38;          // 0x38
    bool mUnk39;          // 0x39
};

void ReadProps995C38(Props995C38* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100995C38");

// 0x7100995C38
void ReadProps995C38(Props995C38* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 3266
        u16 size = in.ReadShort();  // count 3266
        switch (id) {  // count 3266
        case 0xA186DFCF:
            ReadBool(&p->mUnk38, in, scope);  // count 500
            break;  // count 500
        case 0x35182A87:
            ReadProps995F4C(&p->mProps28, in, scope);  // count 500
            break;  // count 500
        case 0x3C9AF346:
            Fn_7100995DB0(&p->mUnk18, in, scope);
            break;
        case 0x15C6290E:
            ReadLongValue(&p->mUnk34, in, scope);  // count 125
            break;  // count 125
        case 0xD0EA4C5E:
            ReadBool(&p->mUnk39, in, scope);  // count 125
            break;  // count 125
        case 0x33792114:
            {
                IdAndGuid tmp;
                ReadIdAndGuid(&tmp, in);
                p->mIdGuid00 = tmp;
            }
            break;
        default:
            in.Skip(size);  // count 16
            break;  // count 16
        }
    }
}
