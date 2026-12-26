// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
// Stack arguments: the original passes 6 to Fn_71000F06D4; gen_ctor counted 5 (ldp / big-frame miscount) and kept
// the rest as frame stores. Found by tools/stackargs.py.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kNoParam[] __asm__("g_71013CE3C0");
void Fn_71000F06D4(void*, void*, void*, u64, void*, void*, void*, void*, void*, void*, void*, void*, void*,
                   u64) __asm__("Fn_71000F06D4") NOCAPTURE;
f32 Fn_71000F0E7C(void*, void*, void*, u64) __asm__("Fn_71000F0E7C");
u64 Fn_71000F12BC(void*, void*, void*, void*, u64, void*, f32, f32) __asm__("Fn_71000F12BC");
u64 IsInputPressed(void*, void*, void*, u64) __asm__("Fn_71001103A4");

struct ObjF0378 {
    u8 mPad00[0x30];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x41C];
    u8 mUnk454;  // 0x454
    u8 mPad455[0xB];
    u8 mUnk460;  // 0x460
};

u64 InitF0378(ObjF0378* self, u8* a1, f32 f0);

// 0x71000F0378
u64 InitF0378(ObjF0378* self, u8* a1, f32 f0) {
    alignas(8) u8 loc28[0x30];
    alignas(8) u8 loc58[0x38];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u8* v0 = At<u8*>(t0, 0);
    u8* v1 = At<u8*>(v0, 0x20);
    void* m56;
    if (v1 == 0) {
        m56 = self;
    } else {
        u64 v2 = At<u64>(v1, 0xF0);
        u64 v3 = (u64)(s32)At<u32>(v1, 0xE8);
        u64 m11;
        if ((u32)v3 == 0) {
            u64 m0;
            if (v2 == (v2 + (v3 << 2))) {
                m0 = (u64)kNoParam;
            } else {
                u64 v4 = At<u64>(v1, 0xB0);
                m0 = v4 + (v2 - v2);
            }
            m11 = m0;
        } else {
            u64 m4;
            u64 l0 = v2;
            u64 l1 = v3 << 2;
            for (;;) {
                u32 v5 = At<u32>(l0, 0);
                if (v5 == 0x4B348F82u) {
                    if (l0 == (v2 + (v3 << 2))) {
                        m4 = (u64)kNoParam;
                        break;
                    }
                    u64 v6 = At<u64>(v1, 0xB0);  // cold
                    m4 = v6 + (l0 - v2);  // cold
                    break;  // cold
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
        void* m49;
        void* m42;
        EntityBase* ent0 = FindTypedEntityEven((EntityWorld*)a1, v7, 0x4B348F82u);
        if (!ent0) {
            m42 = self;
        } else {
            void* m35;
            void* m28;
            void* m21;
            u8* v8 = (u8*)((u64)ent0);
            self->mUnk454 = 0;
            u8* v13 = (u8*)self->mUnk30;
            self->mUnk460 = 0;
            f32 v14 = At<f32>(v8, 0x260);
            f32 v15 = At<f32>(v8, 0x264);
            At<f32>(loc58, 0) = v14;
            At<f32>(loc58, 0x4) = v15;
            At<void*>(loc28, 0) = v13 + 0xD4;
            Fn_71000F06D4((u8*)self + 0x44C, a1, (u8*)a1 + 0x6F0480, 0, loc58, v8 + 0x220, v13 + 0xC0, v13 + 0x70, v13 + 0x84, v13 + 0x98, v13 + 0xAC, v13 + 0xE8, v13 + 0xFC, (u64)At<void*>(loc28, 0));
            m21 = self;
            m28 = m21;
            m35 = m28;
            m42 = m35;
        }
        m49 = m42;
        m56 = m49;
    }
    u8* v16 = At<u8*>(m56, 0x30);
    f32 r2 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, v16 + 0x70, (u8*)a1 + 0x6F0480, 0);
    u8* v17 = At<u8*>(m56, 0x30);
    f32 r3 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, v17 + 0x84, (u8*)a1 + 0x6F0480, 0);
    u8* v18 = At<u8*>(m56, 0x30);
    At<f32>(m56, 0x720) = r2;
    At<f32>(m56, 0x724) = r3;
    f32 r4 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, v18 + 0x98, (u8*)a1 + 0x6F0480, 0);
    f32 r5 = Fn_71000F0E7C((u8*)a1 + 0x6F0310, At<u8*>(m56, 0x30) + 0xAC, (u8*)a1 + 0x6F0480, 0);
    u8* v20 = At<u8*>(m56, 0x30);
    At<f32>(m56, 0x728) = r4;
    At<f32>(m56, 0x72C) = r5;
    u64 r6 = IsInputPressed((u8*)a1 + 0x6F0310, v20 + 0xC0, (u8*)a1 + 0x6F0480, 0);
    At<u8>(m56, 0x71E) = (u8)((u32)r6 & 1);
    u8* v21 = At<u8*>(m56, 0x20);
    u64 v22 = At<u64>(v21, 0xF0);
    u64 v23 = (u64)(s32)At<u32>(v21, 0xE8);
    u64 m68;
    if ((u32)v23 == 0) {
        u8* t14 = (u8*)((u64)(v22 + (v23 << 2)));
        u64 m57;
        if ((u8*)v22 == t14) {
            m57 = (u64)kNoParam;
        } else {
            u64 v24 = At<u64>(v21, 0xB0);
            m57 = v24 + (v22 - v22);
        }
        m68 = m57;
    } else {
        u64 m61;
        u64 l2 = v22;
        u64 l3 = v23 << 2;
        for (;;) {
            u32 v25 = At<u32>(l2, 0);
            if (v25 == 0x387CD84Eu) {
                if (l2 == (v22 + (v23 << 2))) {
                    m61 = (u64)kNoParam;
                    break;
                }
                u64 v26 = At<u64>(v21, 0xB0);
                m61 = v26 + (l2 - v22);
                break;
            }
            u64 t21 = l3 - 4;
            if (l3 == 4) {
                m61 = (u64)kNoParam;
                break;
            }
            l2 = (u64)l2 + 0x4;
            l3 = t21;
        }
        m68 = m61;
    }
    EntityBase* ent1 = FindTypedEntityEven((EntityWorld*)a1, At<u32>(m68, 0), 0x387CD84Eu);
    if (ent1) {
        u8* v28 = (u8*)((u64)ent1);
        u32 v33 = At<u8>(v28, 0x1B7);
        u32 v34 = At<u8>(m56, 0x4EC);
        if (v34 != v33) {
            At<u8>(m56, 0x4EC) = (u8)v33;
            if (v33 == 0) {
                At<u8>(m56, 0x345) = 0;
            } else {
                At<u8>(m56, 0x345) = 1;
                if (At<u8>(v28, 0x1B8) == 0) {
                    At<u32>(m56, 0x594) = 0;
                } else {
                    At<u32>(m56, 0x594) = 5;
                }
            }
        }
    }
    u8* v36 = At<u8*>(m56, 0x30);
    u32 v37 = At<u8>(m56, 0x71E);
    f32 v38 = At<f32>(v36, 0x114);
    return Fn_71000F12BC((u8*)m56 + 0x340, a1, (u8*)m56 + 0x720, (u8*)m56 + 0x728, (u64)v37, (u8*)m56 + 0x44C, v38, f0);
}
