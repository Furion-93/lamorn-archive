// Property block loader (u16 count, then id, size, value; unknown ids are skipped). Names are guesses.
#include "stream/PropertyReaders.h"

struct PropsA4F808 {
    u8 _00[0x8];
    StreamVec3 mUnk08;  // 0x08
    StreamVec3 mUnk14;  // 0x14
    f32 mUnk20;         // 0x20
    f32 mUnk24;         // 0x24

    void Load(CInputStream& in, const LooseDataScope& scope) __asm__("Fn_7100A4F808");  // 0x7100A4F808
};

// 0x7100A4F808
[[gnu::cold]] void PropsA4F808::Load(CInputStream& in, const LooseDataScope& scope) {
    u32 n = ReadShortWide(in);
    if (n != 0) {
#pragma nounroll
        do {
            u32 id = in.ReadLong();
            u16 size = in.ReadShort();
            switch (id) {
            case 0x70A6DDCF:
                ReadFloat(&mUnk20, in, scope);
                break;
            case 0x3218B5F9:
                ReadFloat(&mUnk24, in, scope);
                break;
            case 0xFE89C7AD:
                {
                    StreamVec3 value;
                    ReadVec3(&value, in);
                    mUnk14.CopyFrom(value);
                }
                break;
            case 0x925F1927:
                {
                    StreamVec3 value;
                    ReadVec3(&value, in);  // count 100
                    mUnk08.CopyFrom(value);  // count 100
                }
                break;
            default:
                in.Skip(size);  // count 1
                break;
            }
        } while (--n != 0);
    }
}
