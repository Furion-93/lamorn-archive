// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

u64 Fn_710003DD2C(u64, u64, u64) __asm__("Fn_710003DD2C");

struct Obj3DBDC {
    u8 mPad00[0x188];
    u64 mUnk188;  // 0x188
};

u64 Fn_710003DBDC(Obj3DBDC* self, u64 a1, u64 a2, u64 a3) __asm__("Fn_710003DBDC");

// 0x710003DBDC
u64 Fn_710003DBDC(Obj3DBDC* self, u64 a1, u64 a2, u64 a3) {
    u64 m9;
    void* m10;
    if ((u32)((u32)a3 + 1) == 0) {
        m9 = (u64)self;  // cold
        m10 = self;  // cold
    } else {
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)a3 & 0x1FFFFull)));
        u64 v0 = At<u64>(t1 + (u64)0x570160ull, 0x0);
        u64 m7;
        void* m8;
        if (v0 == 0) {
            m7 = (u64)self;
            m8 = self;
        } else {
            u32 v1 = At<u32>(v0, 0x18);
            u64 m5;
            void* m6;
            if (v1 != (u32)a3) {
                m5 = (u64)self;
                m6 = self;
            } else {
                u32 t3 = At<u8>(v0, 0x1C) & 6;
                u64 m3;
                void* m4;
                if (t3 != 2) {
                    m3 = (u64)self;
                    m4 = self;
                } else {
                    u64 r0 = ((u64 (*)(u64))VtableEntry(v0, 0x10))(v0);
                    u64 m1;
                    void* m2;
                    if ((u32)r0 != 0x4FE57689u) {
                        m1 = r0;
                        m2 = self;
                    } else {
                        u64 r1 = Fn_710003DD2C(v0, a1, 2);
                        u64 v5 = self->mUnk188;
                        u64 m0;
                        if (v5 != 0) {
                            m0 = r1;
                        } else {
                            u64 r2 = Fn_710003DD2C(v0, a1, 3);
                            m0 = r2;
                        }
                        m1 = m0;
                        m2 = self;
                    }
                    m3 = m1;
                    m4 = m2;
                }
                m5 = m3;
                m6 = m4;
            }
            m7 = m5;
            m8 = m6;
        }
        m9 = m7;
        m10 = m8;
    }
    if ((u32)a3 == (u32)a2) {
        return m9;
    }
    if ((u32)((u32)a2 + 1) == 0) {
        return m9;
    }
    u8* t5 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)a2 & 0x1FFFFull)));
    u64 v6 = At<u64>(t5 + (u64)0x570160ull, 0x0);
    if (v6 == 0) {
        return m9;
    }
    if (At<u32>(v6, 0x18) != (u32)a2) {
        return m9;
    }
    if ((At<u8>(v6, 0x1C) & 6) != 2) {
        return m9;
    }
    u64 r3 = ((u64 (*)(u64))VtableEntry(v6, 0x10))(v6);
    if ((u32)r3 != 0x4FE57689u) {
        return r3;
    }
    u64 r4 = Fn_710003DD2C(v6, a1, 1);
    if (At<u64>(m10, 0x188) != 0) {
        return r4;
    }
    return Fn_710003DD2C(v6, a1, 4);
}
