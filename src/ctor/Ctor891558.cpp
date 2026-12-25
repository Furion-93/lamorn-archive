// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_7100765DB4(void*, u64, u32) __asm__("Fn_7100765DB4");
u64 Fn_7100891680(void*, u64, void*) __asm__("Fn_7100891680");

struct Obj891558 {
    u8 mPad0[0x9C];
    u8 mUnk9C;  // 0x9C
    u8 mPad9D[0x10B];
    u32 mUnk1A8;  // 0x1A8
};

u32 Init891558(Obj891558* self, u8* a1, u8* a2, u64 a3, u8* a4);

// 0x7100891558
u32 Init891558(Obj891558* self, u8* a1, u8* a2, u64 a3, u8* a4) {
    u64 v0 = At<u64>(a2, 0x0);
    u64 v1 = At<u64>((void*)v0, 0x68);
    u64 r0 = ((u64 (*)(void*))v1)(a2);
    u64 t0 = (u64)(a1) + 0x6F02B8ull;
    u64 v2 = At<u64>((void*)t0, 0x0);
    u32 m29;
    if (v2 == 0) {
        m29 = 0x0;
    } else {
        u32 v3 = At<u32>((void*)r0, 0x140);
        u32 m24;
        u32 m19;
        u32* rec0 = FindRecord((RecordTable*)v2, v3);
        if (!rec0) {
            m19 = 0x0;
        } else {
            u32 m14;
            u64 v4 = (u64)rec0;
            u32 v6 = At<u32>(a4, 0x0);
            u32 m10;
            if ((u32)(v6 + 0x1u) == 0) {
                m10 = 0x0;
            } else {
                u32 v7 = At<u32>(a4, 0x4);
                u32 t3 = (u32)(v7 - v6);
                u32 m6;
                if (t3 > 0x7FFFFFFEu) {
                    m6 = 0x0;
                } else {
                    u64 r1 = Fn_7100765DB4(a4, a3, 0x0);
                    u32 v8 = At<u32>((void*)v4, 0x0);
                    u32 v9 = At<u32>((void*)r1, 0x30);
                    u64 m0;
                    if (v9 == v8) {
                        m0 = (u64)((u64)r1 + 0x48);  // cold
                    } else {
                        m0 = r1;
                    }
                    u32 v10 = self->mUnk1A8;
                    u32 v11 = At<u32>((void*)m0, 0x28);
                    u32 m4;
                    if ((u32)(v11 & v10) != 0) {
                        self->mUnk9C = 0x1;  // warm 1
                        m4 = 0x1;  // warm 1
                    } else {
                        u64 v12 = At<u64>(a2, 0x0);
                        u64 v13 = At<u64>((void*)v12, 0xE0);
                        u64 r2 = ((u64 (*)(void*, void*))v13)(a2, a1);
                        u32 m2;
                        if (r2 == 0) {
                            m2 = 0x0;
                        } else {
                            u64 r3 = Fn_7100891680(a1, m0, (u8*)r2 + 0x88);
                            u32 m1;
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                m1 = 0x2;  // warm 1
                            } else {
                                m1 = 0x0;
                            }
                            m2 = m1;
                        }
                        m4 = m2;
                    }
                    m6 = m4;
                }
                m10 = m6;
            }
            m14 = m10;
            m19 = m14;
        }
        m24 = m19;
        m29 = m24;
    }
    return m29;
}
