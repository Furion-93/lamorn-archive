// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/HeapFreeSel.h"
#include "util/RawMemory.h"

struct Floats4f {
    f32 f0, f1, f2, f3;
};

extern u8 gCountedRecordVtbl0[] __asm__("g_7101788160");
extern u8 Vtable_7101791838[] __asm__("g_7101791838");
extern u8 gCountedBuffers[] __asm__("g_71018520BC") __attribute__((aligned(4)));
extern u8 gCountedRecordObjects[] __asm__("g_71018520C0") __attribute__((aligned(8)));
void FreeGameMemory(u64) __asm__("Fn_71000FBF14");

struct ObjDEE0CC {
    void* mVtable;  // 0x00
    u8 mPad08[0x8];
    u64 mUnk10;  // 0x10
    u64 mUnk18;  // 0x18
    u32 mUnk20;  // 0x20
};

void InitDEE0CC(ObjDEE0CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7);

// 0x7100DEE0CC
void InitDEE0CC(ObjDEE0CC* self, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7, f32 f0, f32 f1, f32 f2,
                f32 f3, f32 f4, f32 f5, f32 f6, f32 f7) {
    u8* v0 = (u8*)(self->mUnk10);
    self->mVtable = Vtable_7101791838;
    if ((u64)v0 != 0) {
        if ((s32)At<u32>((void*)v0, 0x18) < (s32)1) {  // cold
            __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);  // cold
            FreeGameMemory(At<u64>((void*)v0, 0x20));  // cold
            FreeGameMemory((u64)v0);  // cold
        } else {
            u64 l11 = 0;  // cold
            for (;;) {  // cold
                u8* t4 = (u8*)((u64)&((u64*)(At<u64>((void*)v0, 0x20)))[l11]);  // cold
                u8* v4 = (u8*)(At<u64>(t4, 0));  // cold
                ((Floats4f (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x128)))((u64)v4);  // cold
                u64 v7 = (u64)(s32)At<u32>((void*)v0, 0x18);  // cold
                if ((s64)((u64)l11 + 0x1) < (s64)v7) {  // cold
                    l11 = ((u64)l11 + 0x1);  // cold
                    continue;  // cold
                }
                break;  // cold
            }
            u8* v8 = (u8*)(self->mUnk10);  // cold
            if ((u64)v8 != 0) {  // cold
                __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);  // cold
                FreeGameMemory(At<u64>((void*)v8, 0x20));  // cold
                FreeGameMemory((u64)v8);  // cold
            }
        }
        self->mUnk10 = 0;  // cold
    }
    u8* v10 = (u8*)(self->mUnk18);
    if ((u64)v10 != 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)v10, 0), 0x8)))((u64)v10);
        u8* v13 = (u8*)(self->mUnk10);
        self->mUnk18 = 0;
        self->mUnk20 = 0;
        self->mVtable = gCountedRecordVtbl0;
        if ((u64)v13 != 0) {
            __atomic_sub_fetch((u32*)(gCountedBuffers), 1, __ATOMIC_ACQ_REL);  // warm 300
            FreeGameMemory(At<u64>((void*)v13, 0x20));  // warm 300
            FreeGameMemory((u64)v13);  // warm 300
            self->mUnk10 = 0;  // warm 300
        }
    } else {
        self->mUnk20 = 0;
        self->mVtable = gCountedRecordVtbl0;
    }
    __atomic_sub_fetch((u32*)(gCountedRecordObjects), 1, __ATOMIC_ACQ_REL);
    HeapFreeSel(self);  // inline HeapFreeSel
}
