// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Stack arguments: the original passes 6 to Fn_71000F06D4; gen_ctor counted 5 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
u64 Fn_71000F06D4(void*, void*, u64, u64, void*, void*, void*, void*, void*, void*, void*, void*, void*,
                  u64) __asm__("Fn_71000F06D4");

struct ObjD30018 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

u64 InitD30018(ObjD30018* self, u8* a1, u64 a2, u8* a3);

// 0x7100D30018
u64 InitD30018(ObjD30018* self, u8* a1, u64 a2, u8* a3) {
    alignas(8) u8 loc28[0x10];
    alignas(8) u8 loc38[0x48];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x20);
    u64 m59;
    if (v1 == 0) {
        m59 = (u64)self;
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0 = v2 == (v2 + (v3 << 2)) ? (u64)kNoParam : At<u64>(v1, 0xB0) + (v2 - v2);
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0x4B348F82u) {
                    u8* t5 = (u8*)((u64)(v2 + (v3 << 2)));
                    if ((u8*)l0 == t5) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    m4 = At<u64>(v1, 0xB0) + (l0 - v2);
                    break;
                }
                u64 t8 = l1 - 4;
                if (l1 == 4) {
                    m4 = (u64)kNoParam;
                    break;
                }
                l0 = (u64)l0 + 0x4;
                l1 = t8;
            }
            m11 = m4;
        }
        u32 v7 = At<u32>(m11, 0);
        u64 m51;
        if ((u32)(v7 + 1) == 0) {
            m51 = (u64)self;
        } else {
            u8* t10 = (u8*)((u64)((u64)a1 + (((u64)v7 & 0x1FFFFull) << 4)));
            u8* t11 = (u8*)((u64)(t10) + 0x570160ull);
            u64 v8 = At<u64>(t11, 0);
            u64 m43;
            if (v8 == 0) {
                m43 = (u64)self;
            } else {
                u32 v9 = At<u32>(v8, 0x18);
                u64 m35;
                if (v9 != v7) {
                    m35 = (u64)self;
                } else {
                    u32 v10 = At<u8>(v8, 0x1C);
                    u64 m27;
                    if ((v10 & 6) != 2) {
                        m27 = (u64)self;
                    } else {
                        u64 r0 = ((u64 (*)(u64))VtableEntry(v8, 0x10))(v8);
                        u64 m19;
                        if ((u32)r0 != 0x4B348F82u) {
                            m19 = r0;
                        } else {
                            f32 v13 = At<f32>(v8, 0x260);
                            f32 v14 = At<f32>(v8, 0x264);
                            u8* v15 = (u8*)self->mUnk10;
                            u32 v16 = At<u32>(a3, 0x1E0);
                            At<f32>(loc38, 0) = v13;
                            At<f32>(loc38, 0x4) = v14;
                            At<void*>(loc28, 0) = v15 + 0x6C;
                            u64 r1 = Fn_71000F06D4((u8*)self + 0x8C, a1, a2, (u64)v16, loc38, (u8*)v8 + 0x220, v15 + 0x58, v15 + 0x8, v15 + 0x1C, v15 + 0x30, v15 + 0x44, v15 + 0x80, v15 + 0x94, (u64)At<void*>(loc28, 0));
                            m19 = r1;
                        }
                        m27 = m19;
                    }
                    m35 = m27;
                }
                m43 = m35;
            }
            m51 = m43;
        }
        m59 = m51;
    }
    return m59;
}
