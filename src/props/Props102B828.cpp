// Property block loader (u16 count, then id, size, value; unknown ids are skipped), written by
// tools/gen_props.py. Names are guesses.
#include "stream/PropertyReaders.h"

void ReadProps11DBA54(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DBA54");
void ReadProps11DBD58(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DBD58");
void ReadProps11DCC9C(void* out, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_71011DCC9C");

struct Props102B828 {
    u8 _00[0x8];
    StreamGuid mUnk08;  // 0x08
    StreamGuid mUnk18;  // 0x18
    u8 mUnk28[0xC];     // 0x28
    u8 mUnk34[0x14];    // 0x34
    u8 mUnk48[0x18];    // 0x48
    u8 mUnk60[0x1];     // 0x60
};

void ReadProps102B828(Props102B828* p, CInputStream& in, const LooseDataScope& scope) __asm__("Fn_710102B828");

// 0x710102B828
void ReadProps102B828(Props102B828* p, CInputStream& in, const LooseDataScope& scope) {
#pragma nounroll
    for (s32 i = 0, n = in.ReadShort(); i < n; i++) {
        u32 id = in.ReadLong();
        u16 size = in.ReadShort();
        switch (id) {
        case 0x30FBB790:
            ReadProps11DCC9C(&p->mUnk34, in, scope);
            break;
        case 0x736E5890:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk08 = tmp;
            }
            break;
        case 0xD1E9D29D:
            ReadProps11DBD58(&p->mUnk60, in, scope);
            break;
        case 0x0951BF3E:
            ReadProps11DCC9C(&p->mUnk48, in, scope);
            break;
        case 0x54F39685:
            ReadProps11DBA54(&p->mUnk28, in, scope);
            break;
        case 0x7470B292:
            {
                StreamGuid tmp;
                ReadAssetId(&tmp, in);
                p->mUnk18 = tmp;
            }
            break;
        default:
            in.Skip(size);
            break;
        }
    }
}
