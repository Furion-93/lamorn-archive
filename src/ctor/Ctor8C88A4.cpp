// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/InlineRelease.h"
#include "util/RawMemory.h"

extern u8 kAllocTag[] __asm__("g_71013B3A56");  // "NA(0)"
extern u8 Vtable_71017C3980[] __asm__("g_71017C3980");
extern u8 gEventVtD_CF[] __asm__("g_71017DEED8");
extern ENGINE_API u8 Got_7101822E08[];  // GOT entry 0x7101822E08
u64 Fn_CEntityComponent_FireConnections(void*, void*, u64, void*, void*,
                                        void*) __asm__("_ZN16CEntityComponent15FireConnectionsEP12StateContextjPKjP14ConnectionArgsPv") NOCAPTURE;
void Fn_FilteredIterator_Next(void*, u64, u64) __asm__("_ZN16FilteredIterator4NextEv") NOCAPTURE;
Pair2 Fn_FindEntry50B01C(void*) __asm__("_Z15FindEntry50B01CP11Query50B01C") NOCAPTURE;
void Fn_FireConnection(void*, void*, u64, void*,
                       void*) __asm__("_Z14FireConnectionP16CEntityComponentP12StateContextP10ConnectionP14ConnectionArgsP10SenderInfo") NOCAPTURE;
u64 SortedTableA16B14_Find(u64, void*) __asm__("_ZNK17SortedTableA16B144FindEPKj");
u64 AllocTagged(u64, void*, u64) __asm__("_ZnwmPKcPv");
void Fn_memcpy(void*, u64, u64) __asm__("memcpy") NOCAPTURE;

struct Obj8C88A4 {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
    u32 mUnk18;  // 0x18
    u8 mUnk1C;  // 0x1C
    u8 mPad1D[0x3];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
};

void Init8C88A4(Obj8C88A4* self, u8* a1, u8* a2);

// 0x71008C88A4
void Init8C88A4(Obj8C88A4* self, u8* a1, u8* a2) {
    alignas(8) u8 loc8[0x88];
    u32 t0 = (u32)(((u32)self->mUnk1C) & 0xF8u);
    if (t0 == 0xD8u) {
        u8* v2 = At<u8*>(At<u8*>(a1, 0x10), 0x8);
        At<void*>(loc8, 0x68) = gEventVtD_CF;
        u8* t1 = (u8*)((u64)(v2) + 0x81C08ull);
        u8* r0 = (u8*)SortedTableA16B14_Find(At<u64>(t1, 0), (u8*)a2 + 0x8);
        u32 v4 = At<u32>(r0, 0x10);
        u64 v5 = At<u64>(r0, 0);
        u64 v6 = At<u64>(r0, 0x8);
        At<u64>(loc8, 0x70) = v5;
        At<u64>(loc8, 0x78) = v6;
        At<u32>(loc8, 0x80) = v4;
        u64 r1 = AllocTagged(0x30, kAllocTag, 0);
        At<u32>((void*)r1, 0x8) = 1;
        At<void*>((void*)r1, 0) = Vtable_71017C3980;
        At<void*>((void*)r1, 0x10) = gEventVtD_CF;
        u32 v7 = At<u32>(loc8, 0x80);
        u64 v8 = At<u64>(loc8, 0x70);
        u64 v9 = At<u64>(loc8, 0x78);
        At<void*>(loc8, 0x58) = (u8*)r1 + 0x10;
        At<u64>(loc8, 0x60) = r1;
        At<u64>((void*)r1, 0x18) = v8;
        At<u64>((void*)r1, 0x20) = v9;
        At<u32>((void*)r1, 0x28) = v7;
        u64 v10 = (u64)Got_7101822E08;
        ADD_REF_COUNT(v10);
        ReleaseRef((void*)v10);
        u8* v13 = (u8*)self->mUnk20;
        At<u32>(loc8, 0x20) = self->mUnk18;
        u64 v15 = At<u64>(v13, 0x38);
        At<u8>(loc8, 0x54) = 1;
        Fn_memcpy((loc8 + 0x24), v15, 0x30);
        At<void*>(loc8, 0x10) = ((u8*)self->mUnk10) + 0x20;
        At<u64>(loc8, 0x18) = 0xA62A133DC6CBC9AC;
        Pair2 p4 = Fn_FindEntry50B01C((loc8 + 0x10));
        u64 y4 = p4.y;
        u8* v17 = At<u8*>(loc8, 0x10);
        At<u64>(loc8, 0) = p4.x;
        At<u64>(loc8, 0x8) = y4;
        u64 v18 = At<u64>(v17, 0x18);
        u64 v19 = (u64)(s32)At<u32>(v17, 0x10);
        u64 t10 = (u64)(v18 + (v19 << 6));
        if (t10 != y4) {
            u64 l0 = y4;
            for (;;) {
                u32 v21 = At<u32>(a2, 0x8);
                u32 v22 = At<u32>(At<u8*>((void*)l0, 0x20), 0x8);
                if (v21 != v22) {
                    if (v22 == 0x1344B4AAu) {  // cold
                        if (v21 == At<u32>((u8*)self->mUnk30, 0x8)) {
                            Fn_FireConnection(self, a1, l0, (loc8 + 0x58), (loc8 + 0x20));
                        }
                    }
                } else {
                    Fn_FireConnection(self, a1, l0, (loc8 + 0x58), (loc8 + 0x20));
                }
                Fn_FilteredIterator_Next((loc8 + 0), 0, 0);
                u64 v25 = At<u64>(loc8, 0x8);
                if (v25 == t10) {
                    break;
                }
                l0 = v25;
            }
        }
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = v10;
        ADD_REF_COUNT(v10);
        Fn_CEntityComponent_FireConnections(self, a1, 0xEADEB62A, (loc8 + 0x70), (loc8 + 0x10), (loc8 + 0x20));
        ReleaseRefAtWarm1((u8*)loc8 + 0x18);
        ReleaseRefAtWarm1((u8*)loc8 + 0x60);
    }
}
