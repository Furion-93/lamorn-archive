// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void Fn_71005BC5B4(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71005BC5B4");
void ReadArray84EAD0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084EAD0");

struct Props84E98C {
    u8 _00[0x8];
    u8 mUnk08[0x68];    // 0x08
    u8 mArray70[0x20];  // 0x70
    f32 mUnk90;         // 0x90
    bool mUnk94;        // 0x94
    bool mUnk95;        // 0x95
};

void ReadProps84E98C(Props84E98C* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710084E98C");

// 0x710084E98C
void ReadProps84E98C(Props84E98C* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x1A7AC0B8:
            Fn_71005BC5B4(&p->mUnk08, in, scope);
            break;
        case 0x39CB61ED:
            ReadFloat(&p->mUnk90, in, scope);  // count 100
            break;  // count 100
        case 0x680F7045:
            ReadBool(&p->mUnk95, in, scope);  // count 32
            break;  // count 32
        case 0xB94CAEBB:
            ReadBool(&p->mUnk94, in, scope);  // count 2
            break;  // count 2
        case 0x95BAF969:
            ReadArray84EAD0(&p->mArray70, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
