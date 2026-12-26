// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71003FE650(void*, u32, u32) __asm__("Fn_71003FE650");
u64 Fn_710043F3F0(void*) __asm__("Fn_710043F3F0");

struct Obj1212B84 {
    u8 mPad00[0x3D8];
    u8 mUnk3D8;  // 0x3D8
    u8 mUnk3D9;  // 0x3D9
};

u64 Init1212B84(Obj1212B84* self, u8* a1);

// 0x7101212B84
u64 Init1212B84(Obj1212B84* self, u8* a1) {
    u64 r0 = Fn_710043F3F0(a1);
    u32 v0 = self->mUnk3D9;
    u32 t0 = (u32)r0 & 1;
    void* m6;
    u64 m4;
    if (v0 == t0) {
        m6 = a1;
        m4 = r0;
    } else {
        u8* t1 = (u8*)((u64)(At<u8*>(At<u8*>(a1, 0x10), 0x8)) + 0x7F5D0ull);
        u8* v4 = At<u8*>(At<u8*>(t1, 0), 0x1A0);
        u64 m2;
        if (v4 == 0) {
            m2 = r0;
        } else {
            u32 v5 = At<u8>(v4, 0x98);
            u64 m0;
            if (((v5 >> 6) & 1) != 0) {
                m0 = r0;
            } else {
                u64 r1 = Fn_71003FE650(a1, (u64)t0, (u64)((self->mUnk3D8 != 0) ? 0 : t0));
                m0 = r1;
            }
            m2 = m0;
        }
        m6 = a1;
        m4 = m2;
    }
    self->mUnk3D9 = (u8)t0;
    u8* t3 = (u8*)((u64)((u8*)m6) + 0x6F0268ull);
    u64 v8 = (u64)VtableEntry(t3, 0x20);
    u64 m48;
    u64 m44;
    if (v8 == 0) {
        m48 = v8;
        m44 = m4;
    } else {
        u64 v9 = At<u64>(v8, 0xF0);
        u64 v10 = (u64)(s32)At<u32>(v8, 0xE8);
        u64 m18;
        if ((u32)v10 == 0) {
            u64 m7;  // cold
            if (v9 == (v9 + (v10 << 2))) {  // cold
                m7 = (u64)kNoParam;  // cold
            } else {  // cold
                m7 = At<u64>(v8, 0xB0) + (v9 - v9);
            }
            m18 = m7;  // cold
        } else {
            u64 m11;
            u64 l0 = v9;
            u64 l1 = v10 << 2;
            for (;;) {
                u32 v12 = At<u32>(l0, 0);
                if (v12 == 0x7BC4824Bu) {
                    u64 t8 = (u64)&((f32*)(v9))[v10];
                    if (l0 == t8) {
                        m11 = (u64)kNoParam;  // cold
                        break;
                    } else {
                        m11 = At<u64>(v8, 0xB0) + (l0 - v9);
                        break;
                    }
                } else {
                    u64 t11 = l1 - 4;
                    if (l1 == 4) {
                        m11 = (u64)kNoParam;
                        break;
                    }
                    l0 = (u64)l0 + 0x4;
                    l1 = t11;
                }
            }
            m18 = m11;
        }
        u32 v14 = At<u32>(m18, 0);
        u32 m43;
        u64 m40;
        if ((u32)(v14 + 1) == 0) {
            m43 = 0;
            m40 = m4;
        } else {
            u8* t13 = (u8*)((u64)((u64)m6 + (((u64)v14 & 0x1FFFFull) << 4)));
            u8* t14 = (u8*)((u64)(t13) + 0x570160ull);
            u64 v15 = At<u64>(t14, 0);
            u32 m39;
            u64 m37;
            if (v15 == 0) {
                m39 = 0;
                m37 = m4;
            } else {
                u32 v16 = At<u32>(v15, 0x18);
                u32 m36;
                u64 m34;
                if (v16 != v14) {
                    m36 = 0;
                    m34 = m4;
                } else {
                    u32 v17 = At<u8>(v15, 0x1C);
                    u32 m33;
                    u64 m31;
                    if ((v17 & 6) != 2) {
                        m33 = 0;
                        m31 = m4;
                    } else {
                        u64 r2 = ((u64 (*)(u64))VtableEntry(v15, 0x10))(v15);
                        u32 m30;
                        u64 m28;
                        if ((u32)r2 != 0x7BC4824Bu) {
                            m30 = 0;
                            m28 = r2;
                        } else {
                            u8* v20 = At<u8*>(v15, 0);
                            u64 r3 = ((u64 (*)(u64))At<u64>(v20, 0x10))(v15);
                            u32 m23;
                            if ((u32)r3 != 0x7BC4824Bu) {
                                m23 = 0;
                            } else {
                                u32 v22 = At<u8>(v15, 0x664);
                                u32 m22;
                                if (v22 != 0) {
                                    m22 = 1;  // cold
                                } else {
                                    m22 = 0;
                                }
                                m23 = m22;
                            }
                            m30 = m23;
                            m28 = r3;
                        }
                        m33 = m30;
                        m31 = m28;
                    }
                    m36 = m33;
                    m34 = m31;
                }
                m39 = m36;
                m37 = m34;
            }
            m43 = m39;
            m40 = m37;
        }
        m48 = (u64)m43;
        m44 = m40;
    }
    self->mUnk3D8 = (u8)(u32)m48;
    return m44;
}
