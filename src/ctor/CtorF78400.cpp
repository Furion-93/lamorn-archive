// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_DirtyVecHolder53E3D4_SetVec(void*, u64) __asm__("_ZN20DirtyVecHolder53E3D46SetVecERK7EpsVec3");

struct ObjF78400 {
    u8 mPad0[0xC8];
    u32 mUnkC8;  // 0xC8
};

u64 Fn_7100F78400(ObjF78400* self, u8* a1, u64 a2) __asm__("Fn_7100F78400");

// 0x7100F78400
u64 Fn_7100F78400(ObjF78400* self, u8* a1, u64 a2) {
    u32 v0 = self->mUnkC8;
    u64 m29;
    u64 m31;
    if ((u32)(v0 + 0x1u) == 0) {
        m29 = (u64)(u64)self;  // warm 1
        m31 = 0x0;  // warm 1
    } else {
        u64 t0 = (u64)((u64)v0 & 0x1FFFFull);
        u64 t1 = (u64)((Stride<16>*)(u64)a1 + t0);
        u64 t2 = (u64)((u8*)t1) + 0x570160ull;
        u64 v1 = At<u64>((void*)t2, 0x0);
        u64 m21;
        u64 m23;
        if (v1 == 0) {
            m21 = (u64)(u64)self;  // cold
            m23 = 0x0;  // cold
        } else {
            u32 v2 = At<u32>((void*)v1, 0x18);
            u64 m13;
            u64 m15;
            if (v2 != v0) {
                m13 = (u64)(u64)self;  // cold
                m15 = 0x0;  // cold
            } else {
                u32 v3 = (u32)At<u8>((void*)v1, 0x1C);
                u32 t3 = (u32)(v3 & 0x6u);
                u64 m5;
                u64 m7;
                if (t3 != 0x2u) {
                    m5 = (u64)(u64)self;  // cold
                    m7 = 0x0;  // cold
                } else {
                    u64 v4 = At<u64>((void*)v1, 0x0);
                    u64 v5 = At<u64>((void*)v4, 0x10);
                    u64 r0 = ((u64 (*)(u64))v5)(v1);
                    u64 m0;
                    if ((u32)r0 != 0x21C57D2Bu) {
                        m0 = 0x0;  // cold
                    } else {
                        m0 = v1;
                    }
                    m5 = r0;
                    m7 = m0;
                }
                m13 = m5;
                m15 = m7;
            }
            m21 = m13;
            m23 = m15;
        }
        m29 = m21;
        m31 = m23;
    }
    u64 t4 = (u64)(a1) + 0x6F02B8ull;
    u64 v6 = At<u64>((void*)t4, 0x0);
    if (v6 == 0) {
        return m29;  // cold
    } else {
        u32 v7 = At<u32>((void*)m31, 0x140);
        u32* rec0 = FindRecord((RecordTable*)v6, v7);
        if (!rec0) {
            return m29;  // cold
        } else {
            u64 v8 = (u64)rec0;
            return Fn_DirtyVecHolder53E3D4_SetVec((u8*)v8 + 0x10, a2);
        }
    }
}
