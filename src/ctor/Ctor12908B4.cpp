// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_71013BE590[] __asm__("g_71013BE590");
extern u8 G_71013BEDF8[] __asm__("g_71013BEDF8");
u64 Fn_7101290C64(void*, u64) __asm__("Fn_7101290C64");
u32 CEntityComponent_SendState(void*, u64, u64) __asm__("_ZN16CEntityComponent9SendStateEjP12StateContext");

struct Obj12908B4 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x54];
    u32 mUnk8C;  // 0x8C
};

u32 Get12908B4(Obj12908B4* self, u64 a1);

// 0x71012908B4
u32 Get12908B4(Obj12908B4* self, u64 a1) {
    u32 v0 = self->mUnk8C;
    u32 m6;
    if (v0 != 2) {
        u64 v1 = self->mUnk30;
        u32 v2 = At<u32>(v1, 0x14);
        u32 m4;
        if (v2 == 0) {
            m4 = 1;
        } else {
            u32 m2;
            if (v2 != 1) {
                m2 = 0;
            } else {
                m2 = v0 == 0 ? 1 : At<u8>(v1, 0x1B) == 0;
            }
            m4 = m2;
        }
        m6 = m4;
    } else {
        m6 = 0;
    }
    u64 r0 = Fn_7101290C64(self, a1);
    u32 v4 = self->mUnk8C;
    if (v4 != 2) {
        u64 v5 = self->mUnk30;
        u32 v6 = At<u32>(v5, 0x14);
        if (v6 == 0) {
            if (((m6 >> 0) & 1) == 0) {
                return CEntityComponent_SendState(self, (u64)At<u32>(G_71013BEDF8, 0), a1);
            }
            return r0;
        }
        if (v6 != 1) {
            if (((m6 >> 0) & 1) == 0) {
                return r0;
            }
            return CEntityComponent_SendState(self, (u64)At<u32>(G_71013BE590, 0), a1);
        }
        if (v4 == 0) {
            if (((m6 >> 0) & 1) == 0) {
                return CEntityComponent_SendState(self, (u64)At<u32>(G_71013BEDF8, 0), a1);
            }
            return r0;
        }
        u32 v10 = At<u8>(v5, 0x1B);
        if (m6 == (v10 == 0)) {
            return r0;
        }
        return CEntityComponent_SendState(self, (u64)At<u32>(v10 != 0 ? G_71013BE590 : G_71013BEDF8, 0), a1);
    }
    if (((m6 >> 0) & 1) == 0) {
        return r0;
    }
    return CEntityComponent_SendState(self, (u64)At<u32>(G_71013BE590, 0), a1);
}
