// Written by tools/gen_ctor.py from the original (forward branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_710074AD04[] __asm__("g_710074AD04");
extern u8 G_7100C40C5C[] __asm__("g_7100C40C5C");
extern u8 G_7100E88658[] __asm__("g_7100E88658");
extern u8 G_7100E88680[] __asm__("g_7100E88680");
void Fn_7100351538(u64, void*, u64, u32, void*, void*, void*, void*) __asm__("Fn_7100351538");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC40B34 {
    u8 mPad0[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u32 mUnk38;  // 0x38
    u8 mPad3C[0x30];
    u8 mUnk6C;  // 0x6C
    u8 mPad6D[0x3];
    u8 mUnk70;  // 0x70
};

void InitC40B34(ObjC40B34* self, u8* a1, u8* a2);

// 0x7100C40B34
void InitC40B34(ObjC40B34* self, u8* a1, u8* a2) {
    alignas(16) u8 frame[0x60];
    u64 v0 = self->mUnk30;
    u32 v1 = (u32)At<u8>((void*)v0, 0x8);
    if (!(v1 != 0)) {
        u32 v2 = At<u32>(a2, 0x8);
        if ((u32)(v2 + 0x1u) != 0) {
            u32 v3 = (u32)self->mUnk70;  // cold
            self->mUnk38 = v2;  // cold
            if (!(v3 != 0)) {  // cold
                self->mUnk70 = 0x1;
            }
            self->mUnk6C = 0x0;  // cold
            u32 v4 = At<u32>(a2, 0x8);  // cold
            if (!((u32)(v4 + 0x1u) == 0)) {  // cold
                u64 v5 = At<u64>(a1, 0x0);
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)v5, v4);
                if (ent0) {
                    u64 v6 = (u64)ent0;
                    u64 v9 = At<u64>((void*)v6, 0x20);
                    u64 v10 = At<u64>((void*)v9, 0x38);
                    Fn_memcpy((u8*)self + 0x3C, v10, 0x30);
                    self->mUnk6C = 0x1;
                }
            }
        }
    }
    u64 v11 = self->mUnk20;
    At<void*>(frame, 0x58) = G_7100E88680;
    At<void*>(frame, 0x8) = self;
    At<void*>(frame, 0x10) = G_7100C40C5C;
    u64 v12 = At<u64>((void*)v11, 0x90);
    At<void*>(frame, 0x30) = G_710074AD04;
    At<void*>(frame, 0x38) = (G_7100E88680 + 0x8);
    u64 t4 = (u64)(v12 + 0x3F28ull);
    u64 t5 = (u64)(v12 + 0x3F38ull);
    At<u64>(frame, 0x18) = 0x0;
    At<u64>(frame, 0x20) = 0x0;
    At<void*>(frame, 0x28) = G_7100E88658;
    Fn_7100351538(t4, (frame + 0x8), t5, 0x0, (frame + 0x58), (frame + 0x38), (frame + 0x30), (frame + 0x28));
}
