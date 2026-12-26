// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 G_7101785188[] __asm__("g_7101785188");
extern u8 Vtable_71017851A8[] __asm__("g_71017851A8");
extern u8 Vtable_71017851D0[] __asm__("g_71017851D0");
extern u8 Vtable_7101785200[] __asm__("g_7101785200");
extern ENGINE_API u8 Got_7101823B68[];  // GOT entry 0x7101823B68
extern ENGINE_API u8 Got_7101823B70[];  // GOT entry 0x7101823B70
void ConstructSceneNode(u64, void*, void*,
                        u64) __asm__("_Z18ConstructSceneNodeP9ImageNodePK10TSharedPtrI10ImageSceneEP13OwnedNodePartb");
void Fn_7100576D44(void*) __asm__("Fn_7100576D44");
u64 AllocGameMemory(u64, u64, u64, u64) __asm__("_Z15AllocGameMemoryijiPi");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj576B40;

struct Arg3_576B40 {
    u8 mPad00[0x38];
    u8 mUnk38;  // 0x38
    u8 mPad39[0x7];
    u64 mUnk40;  // 0x40
};

u64 Fn_7100576B40(Obj576B40* self, u32 a1, u32 a2, Arg3_576B40* a3) __asm__("Fn_7100576B40");

// 0x7100576B40
u64 Fn_7100576B40(Obj576B40* self, u32 a1, u32 a2, Arg3_576B40* a3) {
    alignas(16) u8 frame[0x10];
    u8* early0 = (u8*)a3 + 0x8;
    u64 r0 = AllocTagged(0x150, kAllocTag, 0);
    At<u32>((void*)r0, 0x8) = 1;
    At<void*>((void*)r0, 0) = Vtable_71017851D0;
    At<void*>((void*)r0, 0x10) = G_7101785188;
    At<u32>((void*)r0, 0x18) = 0xFFFF;
    Fn_7100576D44((u8*)r0 + 0x20);
    u64 r2 = AllocGameMemory(0x60, 1, 6, 0);
    At<void*>((void*)r2, 0) = Vtable_7101785200;
    At<void*>((void*)r2, 0x8) = ((u8*)((u64)Got_7101823B68)) + 0x10;
    At<u8>((void*)r2, 0x40) = (u8)((u32)a3->mUnk38);
    if (((u32)a3->mUnk38) != 0) {
        RawMemcpy((u8*)r2 + 0x10, early0, 0x30);
    }
    At<u64>((void*)r2, 0x48) = a3->mUnk40;
    At<void*>((void*)r2, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r2, 0x58) = r0;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u64>(frame, 0x8) = r2;
    At<u8>(frame, 0) = 1;
    u64 r4 = AllocGameMemory(0x198, 1, 6, 0);
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    u32 t8 = (u32)((u32)a1 & 1);
    ConstructSceneNode(r4, self, (frame + 0), (u64)t8);
    At<void*>((void*)r4, 0x50) = (u8*)r0 + 0x10;
    At<u64>((void*)r4, 0x58) = r0;
    At<void*>((void*)r4, 0) = ((u8*)((u64)Got_7101823B70)) + 0x10;
    __atomic_add_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    At<u16>((void*)r4, 0x60) = (u16)(u32)a2;
    u32 m8;
    u32 t14 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m8 = t14;
    if ((s32)m8 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // cold
    }
    At<void*>((void*)r4, 0) = Vtable_71017851A8;
    Fn_7100576D44((u8*)r4 + 0x68);
    if (((u32)At<u8>(frame, 0)) != 0) {
        u64 v8 = At<u64>(frame, 0x8);  // warm 1
        if (v8 != 0) {  // warm 1
            ((void (*)(u64))(At<u64>(At<u8*>((void*)v8, 0), 0x8)))(v8);  // warm 1
        }
    }
    u32 m28;
    u32 t18 = __atomic_sub_fetch((u32*)((u8*)r0 + 0x8), 1, __ATOMIC_ACQ_REL);
    m28 = t18;
    if ((s32)m28 <= 0) {
        ((void (*)(u64))(At<u64>(At<u8*>((void*)r0, 0), 0x8)))(r0);  // cold
    }
    return r4;
}
