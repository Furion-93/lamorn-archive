// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/ReadHot.h"

struct LooseDataScope;
void Fn_71003628D0(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71003628D0");
void Fn_7100563678(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100563678");

struct Blob1 {
    u8 mData[1];
};
struct Blob4 {
    u8 mData[4];
};
struct Blob200 {
    u8 mData[200];
};

struct Props563554 {
    Blob200 mUnk00;  // 0x00
    Blob200 mUnkC8;  // 0xC8
    Blob200 mUnk190;  // 0x190
    Blob4 mUnk258;  // 0x258
    Blob1 mUnk25C;  // 0x25C
};

void ReadProps563554(Props563554* p, CInputStream& in, const LooseDataScope& scope);

// 0x7100563554
void ReadProps563554(Props563554* p, CInputStream& in, const LooseDataScope& scope) {  // hot 1000
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();  // count 10000
        u16 size = in.ReadShort();  // count 10000
        switch (id) {  // count 10000
        case 0x0B991AF7:
            Fn_7100563678(&p->mUnkC8, in, scope);
            break;
        case 0x0216D31F:
            Fn_7100563678(&p->mUnk190, in, scope);
            break;
        case 0x9508E1B0:
            Fn_7100563678(&p->mUnk00, in, scope);
            break;
        case 0x42DA7345:
            Fn_71003628D0(&p->mUnk25C, in, scope);  // count 1
            break;  // count 1
        case 0x1CB8F8BE:
            Fn_71003628D0(&p->mUnk258, in, scope);  // count 1
            break;  // count 1
        default:
            in.Skip(size);  // cold
            break;  // cold
        }
    }
}
