// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 Vtable_71017BDB50[] __asm__("g_71017BDB50");
void Fn_7100083558(void*, void*, u64, void*, void*) __asm__("Fn_7100083558");
void DestroyNameArg(void*) __asm__("Fn_7100588AC0");
void Fn_71006A9988(void*, void*, u64, void*, void*, void*) __asm__("Fn_71006A9988");
void Free(u64) __asm__("_Z4FreePv");
void InsertU32s(void*, u64, u64, u64) __asm__("_Z10InsertU32sP18TaggedRecordVectorIjEPjlPKj");
u64 Owner6A9818_HasId(void*, u64) __asm__("_ZNK11Owner6A98185HasIdEj");
void ReserveU32HeapArray(void*, u64) __asm__("_Z19ReserveU32HeapArrayP9HeapArrayIjEm");

struct Obj6A9680;

u32 Init6A9680(Obj6A9680* self, u8* a1, u8* a2);

// 0x71006A9680
u32 Init6A9680(Obj6A9680* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x28];
    At<u32>(a2, 0) = 0;
    u64 r0 = Owner6A9818_HasId(self, 0x15C8258F);
    u64 r1 = Owner6A9818_HasId(self, 0xF0F8BB56);
    if ((((u32)r0 >> 0) & 1) == 0) {
        if ((((u32)r0 >> 0) & 1) == 0) {
            if (!((((u32)r1 >> 0) & 1) == 0)) {
                At<void*>(loc8, 0x18) = Vtable_71017BDB50;
                Fn_7100083558(self, (u8*)a1 + 0x38, 0xF0F8BB56, loc8 + 0x18, a2);
                DestroyNameArg(loc8 + 0x18);
            }
        } else {
            At<void*>(loc8, 0x18) = Vtable_71017BDB50;
            Fn_71006A9988(self, a1, 0x15C8258F, loc8 + 0x18, loc8 + 0x18, a2);
            DestroyNameArg(loc8 + 0x18);
        }
    } else {
        if ((((u32)r1 >> 0) & 1) != 0) {
            At<void*>(loc8, 0) = Vtable_71017BDB50;
            At<u64>(loc8, 0x18) = 0;
            At<u64>(loc8, 0x20) = 0;
            At<u64>(loc8, 0x8) = 0;
            At<u64>(loc8, 0x10) = 0;
            Fn_71006A9988(self, a1, 0x15C8258F, loc8, loc8, loc8 + 0x18);
            DestroyNameArg(loc8);
            At<void*>(loc8, 0) = Vtable_71017BDB50;
            Fn_7100083558(self, (u8*)a1 + 0x38, 0xF0F8BB56, loc8, loc8 + 0x8);
            DestroyNameArg(loc8);
            u64 v0 = (u64)(s32)At<u32>(loc8, 0x18);
            u64 v1 = (u64)(s32)At<u32>(loc8, 0x8);
            ReserveU32HeapArray(a2, v1 + v0);
            u64 v2 = At<u64>(a2, 0x8);
            u64 v3 = (u64)(s32)At<u32>(a2, 0);
            u64 v4 = At<u64>(loc8, 0x20);
            u64 v5 = (u64)(s32)At<u32>(loc8, 0x18);
            InsertU32s(a2, v2 + (v3 << 2), v5, v4);
            u64 v6 = At<u64>(a2, 0x8);
            u64 v7 = (u64)(s32)At<u32>(a2, 0);
            u64 v8 = At<u64>(loc8, 0x10);
            u64 v9 = (u64)(s32)At<u32>(loc8, 0x8);
            InsertU32s(a2, v6 + (v7 << 2), v9, v8);
            Free(At<u64>(loc8, 0x10));
            Free(At<u64>(loc8, 0x20));
        } else {
            if ((((u32)r0 >> 0) & 1) == 0) {
                if (!((((u32)r1 >> 0) & 1) == 0)) {
                    At<void*>(loc8, 0x18) = Vtable_71017BDB50;
                    Fn_7100083558(self, (u8*)a1 + 0x38, 0xF0F8BB56, loc8 + 0x18, a2);
                    DestroyNameArg(loc8 + 0x18);
                }
            } else {
                At<void*>(loc8, 0x18) = Vtable_71017BDB50;
                Fn_71006A9988(self, a1, 0x15C8258F, loc8 + 0x18, loc8 + 0x18, a2);
                DestroyNameArg(loc8 + 0x18);
            }
        }
    }
    u32 t3 = (u32)(((s32)At<u32>(a2, 0) > 0) ? 1 : 0);
    return t3;
}
