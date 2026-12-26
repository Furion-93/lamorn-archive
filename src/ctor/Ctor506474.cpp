// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 Fn_710019F8F0(u64, void*, u32, u64) __asm__("Fn_710019F8F0");

struct Obj506474 {
    u8 mPad00[0x80];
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
    if (!((u32)(v0 + 1) != 0)) {
        u32 v1 = self->mUnk80;
        u32 m15;
        if ((u32)(v1 + 1) == 0) {
            m15 = v1;
        } else {
            u32 m12;
            EntityBase* ent0 = FindAliveEntityRare((EntityWorld*)a1, v1);
            if (!ent0) {
                m12 = 0xFFFFFFFF;
            } else {
                u64 v5 = At<u64>((u64)ent0, 0x20);
                u32 m3;
                if (v5 == 0) {
                    m3 = 0xFFFFFFFF;
                } else {
                    u64 v6 = At<u64>(v5, 0x38);
                    u64 v7 = self->mUnk88;
                    u64 v8 = At<u64>(v6, 0x3C);
                    u32 v9 = At<u32>(v6, 0x44);
                    At<u64>(frame, 0) = v8;
                    At<u32>(frame, 0x8) = v9;
                    u8* r0 = (u8*)Fn_710019F8F0(v7, frame, 0, 0xFFFFFFFF);
                    u32 m0;
                    if (r0 != 0) {
                        u64 t4 = (u64)(r0) + 0x23624ull;
                        m0 = At<u32>(t4, 0);
                    } else {
                        m0 = 0xFFFFFFFF;
                    }
                    m3 = m0;
                }
                m12 = m3;
            }
            m15 = m12;
        }
        self->mUnk94 = m15;
    }
    u32 v11 = self->mUnk9C;
    if (!((u32)(v11 + 1) != 0)) {
        u32 v12 = self->mUnk84;  // cold
        u32 m34;  // cold
        if ((u32)(v12 + 1) == 0) {  // cold
            m34 = v12;
        } else {  // cold
            u32 m31;
            EntityBase* ent1 = FindAliveEntityRare((EntityWorld*)a1, v12);
            if (!ent1) {
                m31 = 0xFFFFFFFF;
            } else {
                u64 v16 = At<u64>((u64)ent1, 0x20);
                u32 m22;
                if (v16 == 0) {
                    m22 = 0xFFFFFFFF;
                } else {
                    u64 v17 = At<u64>(v16, 0x38);
                    u64 v18 = self->mUnk88;
                    u64 v19 = At<u64>(v17, 0x3C);
                    u32 v20 = At<u32>(v17, 0x44);
                    At<u64>(frame, 0) = v19;
                    At<u32>(frame, 0x8) = v20;
                    u8* r1 = (u8*)Fn_710019F8F0(v18, frame, 0, 0xFFFFFFFF);
                    u32 m19;
                    if (r1 != 0) {
                        u64 t9 = (u64)(r1) + 0x23624ull;
                        m19 = At<u32>(t9, 0);
                    } else {
                        m19 = 0xFFFFFFFF;
                    }
                    m22 = m19;
                }
                m31 = m22;
            }
            m34 = m31;
        }
        self->mUnk9C = m34;  // cold
    }
}
