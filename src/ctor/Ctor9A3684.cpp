// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710044A970(void*, void*, u64) __asm__("Fn_710044A970");
u32 GetWorldId(void*) __asm__("Fn_710057828C");
u64 Fn_710075B294(u64) __asm__("Fn_710075B294");
u64 Fn_7100860700(u64) __asm__("Fn_7100860700");
u64 LookupValue3ADE40(void*, u64) __asm__("_Z17LookupValue3ADE40PK19KeyValueLists3ADE40j");

struct Obj9A3684 {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
};

struct Arg2_9A3684 {
    u8 mPad00[0x90];
    u64 mUnk90;  // 0x90
};

u64 Fn_71009A3684(Obj9A3684* self, u8* a1, Arg2_9A3684* a2) __asm__("Fn_71009A3684");

// 0x71009A3684
u64 Fn_71009A3684(Obj9A3684* self, u8* a1, Arg2_9A3684* a2) {  // hot
    u64 r0 = LookupValue3ADE40(a2, 0xA2BFA246);
    self->mUnk18 = (u32)r0;
    u64 m11;
    if ((u32)((u32)r0 + 1) == 0) {
        u64 r1 = Fn_710075B294(a2->mUnk90);  // count 197
        u64 m4;  // count 197
        void* m6;  // count 197
        if (((u32)r1 - 1) < 2) {  // count 197
            u64 t1 = (u64)(a1) + 0x6F0260ull;  // count 194
            u64 r3 = Fn_7100860700(At<u64>(t1, 0));  // count 194
            m4 = r3;  // count 194
            m6 = a1;
        } else {
            u64 r2 = GetWorldId(a2);  // count 191
            m4 = r2;  // count 191
            m6 = a1;
        }
        u64 r4 = Fn_710044A970(m6, a2, (u64)(u32)m4);  // count 188
        self->mUnk18 = (u32)r4;  // count 188
        m11 = r4;  // count 188
    } else {
        m11 = r0;
    }
    return m11;  // count 100000
}
