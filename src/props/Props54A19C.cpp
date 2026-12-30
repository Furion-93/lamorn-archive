// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71004C7AD8(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71004C7AD8");
void Fn_7100549E00(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100549E00");
u32 Fn_710054A860(CInputStream& in) __asm__("Fn_710054A860");

struct Props54A19C {
    u8 mRotationEasing[0x40];  // 0x00
    u8 mUnk40[0x30];           // 0x40
    u32 mUnk70;                // 0x70
    bool mUnk74;               // 0x74
};

void ReadProps54A19C(Props54A19C* p, CInputStream& in, const LooseDataScope& scope);

// 0x710054A19C
[[gnu::cold]] void ReadProps54A19C(Props54A19C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000000000
#pragma nounroll
    for (s32 i = 0, n = ReadCountRare(in); i < n; i++) {
        u32 id = ReadLongRare(in);  // count 3000000000
        u16 size = ReadShortRare(in);
        switch (id) {
        case 0x6EFF91BB:
            Fn_71004C7AD8(&p->mUnk40, in, scope);  // count 740740
            break;
        case 0x99639D0B:
            ReadBool(&p->mUnk74, in, scope);  // count 246913
            break;
        case 0x49F12777:
            p->mUnk70 = Fn_710054A860(in);  // count 3086419
            break;
        case 0x83D0605C:  // CameraBlend.RotationEasing
            Fn_7100549E00(&p->mRotationEasing, in, scope);  // count 123456789
            break;
        default:
            in.Skip(size);  // count 10999
            break;
        }
    }
}
