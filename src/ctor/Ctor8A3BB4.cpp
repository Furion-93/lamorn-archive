// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 G_710038BB24[] __asm__("g_710038BB24");
extern u8 G_7100ADF870[] __asm__("g_7100ADF870");
extern u8 G_7100CBCCB8[] __asm__("g_7100CBCCB8");
extern u8 G_710122E9BC[] __asm__("g_710122E9BC");
extern u8 G_710139FE03[] __asm__("g_710139FE03");  // "UserState.PlayerBikePowerSlideDamage"
void RemoveRegistryEntry(void*, void*) __asm__("Fn_71001C2404");
Result ListenForScript(u64, void*) __asm__("Fn_71003E6A4C") NOCAPTURE;
u64 Fn_710040DB28(u64) __asm__("Fn_710040DB28");
Result Fn_710040DFB0(u64, void*) __asm__("Fn_710040DFB0") NOCAPTURE;
void Fn_71008A3E60(u64, u64, void*) __asm__("Fn_71008A3E60") NOCAPTURE;
Result Fn_71008C1F44(u64, void*) __asm__("Fn_71008C1F44") NOCAPTURE;
u64 FindEntity4EA0D0(u64, u64) __asm__("_Z16FindEntity4EA0D0RK8ParamSetP11EntityWorld");
void Free(u64) __asm__("_Z4FreePv");
u64 Fn_LookupName632F00(u64, void*, u64) __asm__("_Z16LookupName632F00P11Owner632F00PK6Stringi") NOCAPTURE;

struct Obj8A3BB4 {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x10];
    u64 mUnk48;  // 0x48
    u8 mPad50[0x30];
    u64 mUnk80;  // 0x80
    u64 mUnk88;  // 0x88
    u64 mUnk90;  // 0x90
    u8 mPad98[0x1190];
    u32 mUnk1228;  // 0x1228
    u32 mUnk122C;  // 0x122C
};

u64 Init8A3BB4(Obj8A3BB4* self, u64 a1);

// 0x71008A3BB4
u64 Init8A3BB4(Obj8A3BB4* self, u64 a1) {
    alignas(8) u8 loc8[0x68];
    u64 r0 = FindEntity4EA0D0(self->mUnk20, a1);
    if (r0 != 0) {
        u64 v3 = At<u64>(At<u8*>(At<u8*>(r0, 0x208), 0), 0x8);
        At<void*>(loc8, 0x20) = G_710139FE03;
        At<u64>(loc8, 0x28) = 0;
        At<u64>(loc8, 0x30) = 0x24;
        u64 r1 = Fn_LookupName632F00(v3, loc8 + 0x20, 3);
        u8* v4 = (u8*)self->mUnk30;
        self->mUnk1228 = (u32)r1;
        u64 r2 = Fn_LookupName632F00(v3, v4 + 0xA0, 3);
        self->mUnk122C = (u32)r2;
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_710038BB24;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x50) Result(Fn_71008C1F44(r0, loc8));
        u64 v5 = At<u64>(loc8, 0x50);
        At<u64>(loc8, 0x50) = 0;
        u64 v6 = self->mUnk80;
        if (v6 != v5) {
            self->mUnk80 = v5;
            if (v6 != 0) {
                ((void (*)(u64))VtableEntry(v6, 0x8))(v6);
                u64 v9 = At<u64>(loc8, 0x50);
                if (v9 != 0) {
                    At<u64>(loc8, 0x50) = 0;
                    ((void (*)(u64))VtableEntry(v9, 0x8))(v9);
                }
            }
        }
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100CBCCB8;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x50) Result(ListenForScript(r0, loc8));
        u64 v12 = At<u64>(loc8, 0x50);
        At<u64>(loc8, 0x50) = 0;
        u64 v13 = self->mUnk88;
        if (v13 != v12) {
            self->mUnk88 = v12;
            if (v13 != 0) {
                ((void (*)(u64))VtableEntry(v13, 0x8))(v13);
                u64 v16 = At<u64>(loc8, 0x50);
                if (v16 != 0) {
                    At<u64>(loc8, 0x50) = 0;
                    ((void (*)(u64))VtableEntry(v16, 0x8))(v16);
                }
            }
        }
        u64 r9 = Fn_710040DB28(r0);
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_710122E9BC;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        new (loc8 + 0x50) Result(Fn_710040DFB0(r9, loc8));
        u64 v19 = At<u64>(loc8, 0x50);
        At<u64>(loc8, 0x50) = 0;
        u64 v20 = self->mUnk90;
        if (v20 != v19) {
            self->mUnk90 = v19;
            if (v20 != 0) {
                ((void (*)(u64))VtableEntry(v20, 0x8))(v20);
                u64 v23 = At<u64>(loc8, 0x50);
                if (v23 != 0) {
                    At<u64>(loc8, 0x50) = 0;
                    ((void (*)(u64))VtableEntry(v23, 0x8))(v23);
                }
            }
        }
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0x9F62FDED, loc8);
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0x290071FD, loc8);
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0x69246D89, loc8);
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0x9F0E768E, loc8);
        At<void*>(loc8, 0) = self;
        At<void*>(loc8, 0x8) = G_7100ADF870;
        At<u64>(loc8, 0x10) = 0;
        At<u64>(loc8, 0x18) = 0;
        Fn_71008A3E60(r0, 0x3E90EEB9, loc8);
        u8* v26 = At<u8*>(loc8, 0x28);
        if (v26 != 0) {
            u32 m20;
            for (;;) {
                u32 t0 = __atomic_load_n(&At<u32>(v26, 0x8), __ATOMIC_ACQUIRE);
                u32 t1 = t0 - 1;
                u32 t2 = t0;
                u32 t3 = (u32)!__atomic_compare_exchange_n(&At<u32>(v26, 0x8), &t2, t1, true, __ATOMIC_ACQ_REL, __ATOMIC_ACQUIRE);
                if (t3 == 0) {
                    m20 = (u32)(t0 != 1);
                    break;
                }
            }
            if (m20 == 0) {
                Free(At<u64>(loc8, 0x28));
            }
        }
    }
    RemoveRegistryEntry(At<u8*>((u8*)self->mUnk20, 0x90) + 0x6C0, (u8*)self + 0x40);
    u64 v30 = self->mUnk48;
    u64 m27;
    if (v30 == 0) {
        m27 = v30;
    } else {
        u64 r20 = ((u64 (*)(u64, void*, u32))VtableEntry(v30, 0x10))(v30, (u8*)self + 0x40, 0);
        m27 = r20;
    }
    return m27;
}
