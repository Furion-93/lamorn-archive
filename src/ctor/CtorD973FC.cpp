// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

bool Fn_71005FD750(void*, void*, u64) __asm__("Fn_71005FD750");
u64 MaskedChildSet_Find(u64, u32) __asm__("_ZN14MaskedChildSet4FindEi");
bool OwnerD90260_Forward(void*, u64, u64) __asm__("_ZN11OwnerD902607ForwardEPvP10ItemD90260");

struct ObjD973FC {
    u64 mUnk00;  // 0x00
};

struct Arg2_D973FC {
    u8 mPad00[0x4];
    u32 mUnk04;  // 0x04
};

struct Arg4_D973FC {
    u32 mUnk00;  // 0x00
};

u32 Fn_7100D973FC(ObjD973FC* self, u64 a1, Arg2_D973FC* a2, u8* a3, Arg4_D973FC* a4) __asm__("Fn_7100D973FC");

// 0x7100D973FC
u32 Fn_7100D973FC(ObjD973FC* self, u64 a1, Arg2_D973FC* a2, u8* a3, Arg4_D973FC* a4) {
    u64 r0 = MaskedChildSet_Find(a1, (u64)a2->mUnk04);
    bool m47;
    if (r0 == 0) {
        m47 = 0;
    } else {
        u32 v1 = a4->mUnk00;
        u32 m8;
        void* m6;
        bool m7;
        if (((v1 >> 1) & 1) != 0) {
            m8 = v1;
            m6 = a3;
            m7 = 1;
        } else {
            bool r1 = OwnerD90260_Forward(self, At<u64>(a3, 0), At<u64>(r0, 0x18));
            m8 = a4->mUnk00;
            m6 = a3;
            m7 = r1;
        }
        u32 m28;
        void* m24;
        bool m25;
        if (((m8 >> 0) & 1) == 0) {
            m28 = m8;
            m24 = self;
            m25 = m7;
        } else {
            u64 v5 = At<u64>(r0, 0x18);
            u32 m17;
            void* m15;
            if (v5 == 0) {
                m17 = m8;
                m15 = self;
            } else {
                u8* v6 = At<u8*>(m6, 0);
                u64 r2 = ((u64 (*)(u64))VtableEntry(v5, 0x28))(v5);
                u64 v9 = self->mUnk00;
                ((void (*)(u64, void*, u64))VtableEntry(v9, 0x10))(v9, v6 + 0x6, (u64)(u32)r2);
                m17 = a4->mUnk00;
                m15 = self;
            }
            m28 = m17;
            m24 = m15;
            m25 = m7 & (v5 != 0);
        }
        bool m36;
        if (((m28 >> 4) & 1) == 0) {
            m36 = m25;
        } else {
            bool r4 = Fn_71005FD750(m24, At<u8*>(m6, 0) + 0xC, At<u64>(r0, 0x18));
            m36 = m25 & r4;
        }
        m47 = m36;
    }
    return (r0 != 0) & m47;
}
