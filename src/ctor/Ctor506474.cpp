// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

u64 Fn_710019F8F0(u64, void*, u32, u64) __asm__("Fn_710019F8F0");

struct Obj506474 {
    u8 mPad0[0x80];
    u32 mUnk80;  // 0x80
    u32 mUnk84;  // 0x84
    u64 mUnk88;  // 0x88
    u8 mPad90[0x4];
    u32 mUnk94;  // 0x94
    u8 mPad98[0x4];
    u32 mUnk9C;  // 0x9C
};

void Init506474(Obj506474* self, u64 a1);

// 0x7100506474
void Init506474(Obj506474* self, u64 a1) {
    alignas(16) u8 frame[0x10];
    u32 v0 = self->mUnk94;
    if (!((u32)(v0 + 0x1u) != 0)) {
        u32 v1 = self->mUnk80;
        u32 m15;
        if ((u32)(v1 + 0x1u) == 0) {
            m15 = v1;
        } else {
            u32 m12;
            EntityBase* ent0 = FindAliveEntityRare((EntityWorld*)a1, v1);
            if (!ent0) {
                m12 = 0xFFFFFFFF;
            } else {
                u32 m9;
                u32 m6;
                u64 v2 = (u64)ent0;
                u64 v5 = At<u64>((void*)v2, 0x20);
                u32 m3;
                if (v5 == 0) {
                    m3 = 0xFFFFFFFF;
                } else {
                    u64 v6 = At<u64>((void*)v5, 0x38);
                    u64 v7 = self->mUnk88;
                    u64 v8 = At<u64>((void*)v6, 0x3C);
                    u32 v9 = At<u32>((void*)v6, 0x44);
                    At<u64>(frame, 0x0) = v8;
                    At<u32>(frame, 0x8) = v9;
                    u64 r0 = Fn_710019F8F0(v7, (frame + 0x0), 0x0, 0xFFFFFFFF);
                    u32 m0;
                    if (r0 != 0) {
                        u64 t4 = (u64)((u8*)r0) + 0x23624ull;
                        u32 v10 = At<u32>((void*)t4, 0x0);
                        m0 = v10;
                    } else {
                        m0 = 0xFFFFFFFF;
                    }
                    m3 = m0;
                }
                m6 = m3;
                m9 = m6;
                m12 = m9;
            }
            m15 = m12;
        }
        self->mUnk94 = m15;
    }
    u32 v11 = self->mUnk9C;
    if (!((u32)(v11 + 0x1u) != 0)) {
        u32 v12 = self->mUnk84;  // cold
        u32 m34;  // cold
        if ((u32)(v12 + 0x1u) == 0) {  // cold
            m34 = v12;
        } else {  // cold
            u32 m31;
            EntityBase* ent1 = FindAliveEntityRare((EntityWorld*)a1, v12);
            if (!ent1) {
                m31 = 0xFFFFFFFF;
            } else {
                u32 m28;
                u32 m25;
                u64 v13 = (u64)ent1;
                u64 v16 = At<u64>((void*)v13, 0x20);
                u32 m22;
                if (v16 == 0) {
                    m22 = 0xFFFFFFFF;
                } else {
                    u64 v17 = At<u64>((void*)v16, 0x38);
                    u64 v18 = self->mUnk88;
                    u64 v19 = At<u64>((void*)v17, 0x3C);
                    u32 v20 = At<u32>((void*)v17, 0x44);
                    At<u64>(frame, 0x0) = v19;
                    At<u32>(frame, 0x8) = v20;
                    u64 r1 = Fn_710019F8F0(v18, (frame + 0x0), 0x0, 0xFFFFFFFF);
                    u32 m19;
                    if (r1 != 0) {
                        u64 t9 = (u64)((u8*)r1) + 0x23624ull;
                        u32 v21 = At<u32>((void*)t9, 0x0);
                        m19 = v21;
                    } else {
                        m19 = 0xFFFFFFFF;
                    }
                    m22 = m19;
                }
                m25 = m22;
                m28 = m25;
                m31 = m28;
            }
            m34 = m31;
        }
        self->mUnk9C = m34;  // cold
    }
}
