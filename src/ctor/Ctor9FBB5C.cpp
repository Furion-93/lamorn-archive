// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE2D8[] __asm__("g_71017BE2D8");
extern u8 gEventVtE_CF[] __asm__("g_71017E05A8");
u64 Fn_71009FBCFC(u64, void*) __asm__("Fn_71009FBCFC");
u64 SendStateWithArgs(void*, u64, void*, void*,
                      void*) __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj9FBB5C {
    u8 mPad00[0x18];
    u32 mUnk18;  // 0x18
    u8 mPad1C[0x14];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x7C];
    u32 mUnkB4;  // 0xB4
};

void Init9FBB5C(Obj9FBB5C* self, u8* a1);

// 0x71009FBB5C
void Init9FBB5C(Obj9FBB5C* self, u8* a1) {
    alignas(16) u8 frame[0x50];
    u8* t0 = (u8*)((u64)(a1) + 0x6F0268ull);
    u64 v1 = (u64)VtableEntry(t0, 0x20);
    if (v1 != 0) {
        u8* r0 = (u8*)Fn_71009FBCFC(v1, a1);
        if (r0 != 0) {
            u32 v2 = self->mUnkB4;
            if (v2 != 0) {
                u64 v3 = (u64)(s32)At<u32>(r0, 0xD10);
                u8* v4 = (u8*)self->mUnk30;
                f32 m6;
                u32 m8;
                if (v2 != 1) {
                    u32 v5 = At<u32>(v4, 0x68);  // cold
                    f32 m0;  // cold
                    if (v5 != 3) {  // cold
                        m0 = 0.0f;  // cold
                    } else {
                        u8* t1 = (u8*)((u64)(At<u64>(v4, 0x70) + (v3 << 2)));  // cold
                        m0 = At<f32>(t1, -4);  // cold
                    }
                    m6 = m0;  // cold
                    m8 = 0xAC782BBF;  // cold
                } else {
                    u32 v8 = At<u32>(v4, 0x48);
                    f32 m3;
                    if (v8 != 3) {
                        m3 = 0.0f;  // cold
                    } else {
                        u8* t2 = (u8*)((u64)(At<u64>(v4, 0x50) + (v3 << 2)));
                        m3 = At<f32>(t2, -4);
                    }
                    m6 = m3;
                    m8 = 0x353A5739;
                }
                u64 r1 = AllocTagged(0x20, kAllocTag, 0);
                At<f32>((void*)r1, 0x18) = m6;
                At<void*>((void*)r1, 0) = Vtable_71017BE2D8;
                At<u32>((void*)r1, 0x8) = 1;
                At<void*>((void*)r1, 0x10) = gEventVtE_CF;
                u32 v11 = self->mUnk18;
                At<u8>(frame, 0x4C) = 0;
                At<void*>(frame, 0x8) = (u8*)r1 + 0x10;
                At<u64>(frame, 0x10) = r1;
                At<u32>(frame, 0x18) = v11;
                ADD_REF_COUNT(r1);
                SendStateWithArgs(self, (u64)m8, a1, (frame + 0x18), (frame + 0x8));
                if ((s32)DROP_REF_COUNT(At<u64>(frame, 0x10)) <= 0) {
                    u64 v13 = At<u64>(frame, 0x10);  // cold
                    ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v13, 0), 0x8)))(v13);  // cold
                }
                self->mUnkB4 = 0;
                if ((s32)DROP_REF_COUNT(r1) <= 0) {
                    ((u64 (*)(u64))(At<u64>(At<u8*>((void*)r1, 0), 0x8)))(r1);  // warm 1
                }
            }
        }
    }
}
