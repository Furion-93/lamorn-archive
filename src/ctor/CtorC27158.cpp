// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_7100FAF6D0[] __asm__("g_7100FAF6D0");
Result Fn_71008E34E4(u64, void*, u64, u64, f32) __asm__("Fn_71008E34E4");
u64 FindAliveEntity31DF70(void*, u64) __asm__("_Z21FindAliveEntity31DF70P11EntityTablem");
u32 LookupValue3ADE40(u64, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");
void PruneEntries406FE8(void*) __asm__("_Z18PruneEntries406FE8P15EntryUser406FE8");

struct ObjC27158 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x60];
    u8 mUnk98;  // 0x98
    u8 mPad99[0x27];
    f32 mUnkC0;  // 0xC0
    u8 mPadC4[0x4];
    u64 mUnkC8;  // 0xC8
    u8 mUnkD0;  // 0xD0
};

u64 InitC27158(ObjC27158* self, u8* a1);

// 0x7100C27158
u64 InitC27158(ObjC27158* self, u8* a1) {
    alignas(8) u8 loc28[0x8];
    alignas(8) u8 loc8[0x20];
    PruneEntries406FE8(self);
    u32 r1 = LookupValue3ADE40(self->mUnk20, 0xDF31EC16);
    u64 r2 = FindAliveEntity31DF70((u8*)a1 + 0x38, (u64)r1);
    u64 m0;
    if (r2 == 0) {
        m0 = r2;
    } else {
        u64 v1 = At<u64>(r2, 0x148);
        u64 r3 = ((u64 (*)(u64))VtableEntry(v1, 0x128))(v1);
        self->mUnk98 = (u8)(r3 != 0);
        m0 = r3;
    }
    u8* v4 = (u8*)self->mUnk30;
    u64 v5 = (u64)(s32)At<u32>(v4, 0x28);
    if ((u32)v5 != 0) {
        u64 l0 = (v5 + (v5 << 1)) << 4;
        u64 l1 = (u64)At<u64>(v4, 0x30) + 0x2D;
        for (;;) {
            if (At<u8>(l1, 0) != 0) {
                self->mUnkD0 = 1;  // cold
                break;
            } else {
                u64 t3 = l0 - 0x30ull;
                if (l0 == 0x30ull) {
                    break;
                }
                l0 = t3;
                l1 = (u64)l1 + 0x30;
            }
        }
    }
    u32 v8 = At<u8>(v4, 0x43);
    u64 m14;
    if (v8 != 0) {
        f32 v9 = At<f32>(v4, 0x38);  // warm 1
        At<void*>(loc8, 0) = self;  // warm 1
        At<void*>(loc8, 0x8) = G_7100FAF6D0;  // warm 1
        At<u64>(loc8, 0x10) = 0;  // warm 1
        At<u64>(loc8, 0x18) = 0;  // warm 1
        self->mUnkC0 = (f32)__builtin_bit_cast(s32, v9);  // warm 1
        u32 t5 = At<u32>(v4, 0x3C) + 1;  // warm 1
        u8* t6 = (u8*)((u64)(a1) + 0x6F0268ull);  // warm 1
        new (loc28) Result(Fn_71008E34E4(At<u64>(t6, 0), loc8, (u64)t5, 0x480, 0.0f));  // warm 1
        u64 v12 = At<u64>(loc28, 0);  // warm 1
        At<u64>(loc28, 0) = 0;  // warm 1
        u64 v13 = self->mUnkC8;  // warm 1
        u64 m13;  // warm 1
        if ((u8*)v13 == (u8*)v12) {  // warm 1
            m13 = v13;  // warm 1
        } else {
            self->mUnkC8 = v12;  // warm 1
            u64 m12;  // warm 1
            if (v13 == 0) {  // warm 1
                m12 = v13;  // warm 1
            } else {
                ((void (*)(u64))VtableEntry(v13, 0x8))(v13);  // warm 1
                u64 v16 = At<u64>(loc28, 0);  // warm 1
                u64 m10;  // warm 1
                if (v16 == 0) {  // warm 1
                    m10 = v16;  // warm 1
                } else {
                    At<u64>(loc28, 0) = 0;  // warm 1
                    u64 r6 = ((u64 (*)(u64))VtableEntry(v16, 0x8))(v16);  // warm 1
                    m10 = r6;  // warm 1
                }
                m12 = m10;  // warm 1
            }
            m13 = m12;  // warm 1
        }
        m14 = m13;  // warm 1
    } else {
        m14 = m0;
    }
    return m14;
}
