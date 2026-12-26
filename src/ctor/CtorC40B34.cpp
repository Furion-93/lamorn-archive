// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 G_710074AD04[] __asm__("g_710074AD04");
extern u8 G_7100C40C5C[] __asm__("g_7100C40C5C");
extern u8 G_7100E88658[] __asm__("g_7100E88658");
extern u8 G_7100E88680[] __asm__("g_7100E88680");
void PushCall(u64, void*, u64, u32, void*, void*, void*, void*) __asm__("Fn_7100351538");
void RawMemcpy(void*, u64, u64) __asm__("memcpy");

struct ObjC40B34 {
    u8 mPad00[0x20];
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
    if (((u32)At<u8>((u8*)self->mUnk30, 0x8)) == 0) {
        u32 v2 = At<u32>(a2, 0x8);
        if ((u32)(v2 + 1) != 0) {
            u32 v3 = self->mUnk70;  // cold
            self->mUnk38 = v2;  // cold
            if (v3 == 0) {  // cold
                self->mUnk70 = 1;
            }
            self->mUnk6C = 0;  // cold
            u32 v4 = At<u32>(a2, 0x8);  // cold
            if (!((u32)(v4 + 1) == 0)) {  // cold
                EntityBase* ent0 = FindAliveEntity((EntityWorld*)At<u64>(a1, 0), v4);
                if (ent0) {
                    u8* v9 = At<u8*>((u8*)((u64)ent0), 0x20);
                    RawMemcpy((u8*)self + 0x3C, At<u64>(v9, 0x38), 0x30);
                    self->mUnk6C = 1;
                }
            }
        }
    }
    u8* v11 = (u8*)self->mUnk20;
    At<void*>(frame, 0x58) = G_7100E88680;
    At<void*>(frame, 0x8) = self;
    At<void*>(frame, 0x10) = G_7100C40C5C;
    u64 v12 = At<u64>(v11, 0x90);
    At<void*>(frame, 0x30) = G_710074AD04;
    At<void*>(frame, 0x38) = (G_7100E88680 + 0x8);
    u64 t4 = v12 + 0x3F28ull;
    u64 t5 = v12 + 0x3F38ull;
    At<u64>(frame, 0x18) = 0;
    At<u64>(frame, 0x20) = 0;
    At<void*>(frame, 0x28) = G_7100E88658;
    PushCall(t4, frame + 0x8, t5, 0, frame + 0x58, frame + 0x38, frame + 0x30, frame + 0x28);
}
