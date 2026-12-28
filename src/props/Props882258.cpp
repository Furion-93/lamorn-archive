// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadArray882380(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100882380");
void ReadArray882400(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100882400");
void Fn_7100882480(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100882480");

struct Props882258 {
    u8 _00[0x8];
    u8 mArray08[0x20];  // 0x08
    u8 mArray28[0x20];  // 0x28
    u8 mUnk48[0x20];    // 0x48
    bool mUnk68;        // 0x68
};

void ReadProps882258(Props882258* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100882258");

// 0x7100882258
void ReadProps882258(Props882258* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 2110
        u16 size = in.ReadShort();  // count 2110
        switch (id) {  // count 2110
        case 0x60261C3D:
            Fn_7100882480(&p->mUnk48, in, scope);
            break;
        case 0xEB913EF1:
            ReadArray882400(&p->mArray28, in, scope);  // count 666
            break;  // count 666
        case 0x670BD24B:
            ReadArray882380(&p->mArray08, in, scope);  // count 444
            break;  // count 444
        case 0xC6D90C37:
            ReadBool(&p->mUnk68, in, scope);  // cold
            break;  // cold
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
