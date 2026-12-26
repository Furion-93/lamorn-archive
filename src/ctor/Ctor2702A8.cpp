// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 G_7101809EB8[] __asm__("g_7101809EB8");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
u64 Fn_7100270460(void*, void*) __asm__("Fn_7100270460");
void DestroyNameArg(void*) __asm__("Fn_7100588AC0");
u64 FindKeyIndex(void*, u64, f32) __asm__("_Z12FindKeyIndexfP11EntityWorldRK8ParamSet");
void Free(u64) __asm__("_Z4FreePv");
u32 RandomRangeI(u64, u64, u64) __asm__("_Z12RandomRangeIPjii");

struct Obj2702A8 {
    u8 mPad00[0xE4];
    u32 mUnkE4;  // 0xE4
};

u64 Init2702A8(Obj2702A8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7);

// 0x71002702A8
u64 Init2702A8(Obj2702A8* self, u8* a1, u8* a2, u64 a3, u64 a4, u64 a5, u64 a6, u64 a7) {
    alignas(16) u8 frame[0x40];
    u32 v0 = self->mUnkE4;
    if (v0 != 1) {
        if (v0 > 5) {
            return 0xFFFFFFFF;
        }
        switch (v0) {
        case 1:
            {
                return 0xFFFFFFFF;
            }
        case 2:
        case 3:
            {
                return Fn_7100270460(a1, At<u8*>(At<u8*>(a2, 0x20), 0x38) + 0x3C);
            }
        case 0:
            {
                u8* v3 = At<u8*>(a2, 0);
                At<u64>(frame, 0) = 0;
                At<u64>(frame, 0x8) = 0;
                u32 r1 = ((u32 (*)(void*))At<u64>(v3, 0x100))(a2);
                At<void*>(frame, 0x28) = G_7101809EB8;
                Fn_7100083558(a2, (u8*)a1 + 0x38, (u64)r1, frame + 0x28, frame);
                DestroyNameArg(frame + 0x28);
                u32 v5 = At<u32>(frame, 0);
                u64 m0;
                u32 m2;
                if (v5 == 0) {
                    m0 = At<u64>(frame, 0x8);
                    m2 = 0xFFFFFFFF;
                } else {
                    u32 r4 = RandomRangeI(At<u64>(At<u8*>(a2, 0x20), 0x90), 0, (u64)(v5 - 1));
                    u64 v9 = At<u64>(frame, 0x8);
                    u8* t1 = (u8*)((u64)((u8*)v9) + ((u64)(s32)r4 << 2));
                    u32 v10 = At<u32>(t1, 0);
                    m0 = v9;
                    m2 = v10;
                }
                Free(m0);
                return (u64)m2;
            }
        case 4:
            {
                u64 v12 = (u64)VtableEntry(a2, 0xB8);
                return ((u64 (*)(void*, u64, void*, u64, u64, u64, u64, u64))v12)(a2, v12, a2, a3, a4, a5, a6, a7);
            }
        case 5:
            {
                u32 r7 = ((u32 (*)(void*))VtableEntry(a2, 0xB8))(a2);
                if ((u32)(r7 + 1) == 0) {
                    return 0xFFFFFFFF;
                }
                u8* t3 = (u8*)((u64)((u64)a1 + ((u64)(u32)(r7 & 0x1FFFFu) << 4)));
                u8* t4 = (u8*)((u64)(t3) + 0x570160ull);
                u8* v15 = At<u8*>(t4, 0);
                if (v15 == 0) {
                    return 0xFFFFFFFF;
                }
                if (At<u32>(v15, 0x18) != r7) {
                    return 0xFFFFFFFF;
                }
                if ((At<u8>(v15, 0x1C) & 6) != 2) {
                    return 0xFFFFFFFF;
                }
                u64 v18 = At<u64>(v15, 0x20);
                if (v18 == 0) {
                    return 0xFFFFFFFF;
                }
                return FindKeyIndex(a1, v18, 2.0f);
            }
        }
    } else {
        u8* t6 = (u8*)((u64)(a1) + 0x6F0268ull);
        u8* v20 = At<u8*>(At<u8*>(t6, 0), 0x20);
        u32 m4 = v20 == 0 ? 0xFFFFFFFF : At<u32>(v20, 0x18);
        return (u64)m4;
    }
}
