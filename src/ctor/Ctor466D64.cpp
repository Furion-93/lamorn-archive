// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_7100466E8C(void*, u64, u64, u64) __asm__("Fn_7100466E8C");

struct Obj466D64 {
    u8 mPad00[0x6F0260];
    u64 mUnk6F0260;  // 0x6F0260
};

u64 Fn_7100466D64(Obj466D64* self, u64 a1, u64 a2, u64 a3, f32 f0) __asm__("Fn_7100466D64");

// 0x7100466D64
u64 Fn_7100466D64(Obj466D64* self, u64 a1, u64 a2, u64 a3, f32 f0) {
    u64 v0 = (u64)Got_7101822E08;
    u64 m16;
    u64 l2 = a3;
    for (;;) {
        u64 r0 = Fn_7100466E8C(self, a1, a2, l2);
        if ((u32)((u32)r0 + 1) != 0) {
            m16 = r0;
            break;
        } else {
            u64 v1 = At<u64>(l2, 0x78);
            u64 m0;
            if (v1 == 0) {
                m0 = l2 + 0x3CD0ull;  // cold
            } else {
                m0 = (u64)((u64)v1 + 0xC8);
            }
            u64 v2 = self->mUnk6F0260;
            u64 v3 = At<u64>(v2, 0x30);
            u64 v4 = At<u64>(v2, 0x38);
            void* m8;
            u64 m6;
            u64 m7;
            if (v3 == v4) {
                m8 = (u8*)v0 + 0x8;
                m6 = v0;
                m7 = 0;
            } else {
                u64 v5 = At<u64>(m0, 0);
                void* m4;
                u64 m1;
                u64 m3;
                u64 l3 = v3;
                for (;;) {
                    u64 v6 = At<u64>(l3, 0x10);
                    if (At<u64>(v6, 0x10) == v5) {
                        if (At<u64>(v6, 0x18) != At<u64>(m0, 0x8)) {  // warm 10
                            u64 v10 = At<u64>(l3, 0x8);  // cold
                            if (v10 != v4) {  // cold
                                l3 = v10;
                                continue;
                            } else {  // cold
                                m4 = (u8*)v0 + 0x8;
                                m1 = v0;
                                m3 = 0;
                                break;
                            }
                        } else {  // warm 10
                            u64 v11 = At<u64>(l3, 0x18);
                            m4 = (u8*)v11 + 0x8;
                            m1 = v11;
                            m3 = v6;
                            break;
                        }
                    } else {
                        u64 v12 = At<u64>(l3, 0x8);
                        if (v12 != v4) {
                            l3 = v12;
                            continue;
                        } else {
                            m4 = (u8*)v0 + 0x8;
                            m1 = v0;
                            m3 = 0;
                            break;
                        }
                    }
                }
                m8 = m4;
                m6 = m1;
                m7 = m3;
            }
            __atomic_add_fetch((u32*)((u8*)m8), 1, __ATOMIC_ACQ_REL);
            if ((s32)DROP_REF_COUNT(m6) <= 0) {
                ((u64 (*)(u64))VtableEntry(m6, 0x8))(m6);  // warm 1
            }
            if (m7 != 0) {
                l2 = m7;
                continue;
            } else {
                m16 = 0xFFFFFFFF;
                break;
            }
        }
    }
    return m16;
}
