// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017BE2D8[] __asm__("g_71017BE2D8");
extern ENGINE_API u8 gEventVtE_CF[] __asm__("g_71017E05A8");
extern u8 gNullOwner[] __asm__("g_7101822E08") __attribute__((aligned(8)));
void InitFloatValue(void*) __asm__("Fn_71007C6730");
u64 HasEntryId3F5D14(void*, u64) __asm__("_Z16HasEntryId3F5D14PK18IdTableOwner3F5D14j");
u64 SendStateWithArgs(void*, u64, u64, u64,
                      void*) __asm__("_Z17SendStateWithArgsP16CEntityComponent7StateIdP12StateContextP10SenderInfoP14ConnectionArgs");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");

struct Obj8C4850;

u64 Fn_71008C4850(Obj8C4850* self, u64 a1, u8* a2, u64 a3) __asm__("Fn_71008C4850");

// 0x71008C4850
u64 Fn_71008C4850(Obj8C4850* self, u64 a1, u8* a2, u64 a3) {
    alignas(16) u8 frame[0x20];
    u64 r0 = HasEntryId3F5D14(self, 0xC617D475);
    u64 m20;
    if ((((u32)r0 >> 0) & 1) == 0) {
        m20 = r0;
    } else {
        InitFloatValue((frame + 0x10));
        f32 m0;
        if ((u64)a2 == 0) {
            m0 = 0.0f;  // cold
        } else {
            u8* t0 = (u8*)((u64)(a2) + 0x7F600ull);
            m0 = (f32)At<f64>(t0, 0);
        }
        At<f32>(frame, 0x18) = m0;
        u64 r2 = AllocTagged(0x20, kAllocTag, 0);
        At<void*>((void*)r2, 0) = Vtable_71017BE2D8;
        At<u32>((void*)r2, 0x8) = 1;
        f32 v1 = At<f32>(frame, 0x18);
        At<void*>((void*)r2, 0x10) = gEventVtE_CF;
        At<void*>(frame, 0) = (u8*)r2 + 0x10;
        At<u64>(frame, 0x8) = r2;
        At<f32>((void*)r2, 0x18) = v1;
        u64 v2 = At<u64>(gNullOwner, 0);
        ADD_REF_COUNT(v2);
        u64 r3 = SendStateWithArgs(self, 0xC617D475, a1, a3, (frame + 0));
        u32 m5 = DROP_REF_COUNT(At<u64>(frame, 0x8));
        u64 m10;
        if ((s32)m5 <= 0) {
            u64 v4 = At<u64>(frame, 0x8);  // cold
            u64 r4 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v4, 0), 0x8)))(v4);  // cold
            m10 = r4;  // cold
        } else {
            m10 = r3;
        }
        u32 m13 = DROP_REF_COUNT(v2);
        u64 m18;
        if ((s32)m13 <= 0) {
            u64 r5 = ((u64 (*)(u64))(At<u64>(At<u8*>((void*)v2, 0), 0x8)))(v2);  // warm 1
            m18 = r5;  // warm 1
        } else {
            m18 = m10;
        }
        m20 = m18;
    }
    return m20;
}
