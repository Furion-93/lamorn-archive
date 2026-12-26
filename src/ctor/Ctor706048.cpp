// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Result {
    u8 mData[0x18];
};

extern u8 kNoRef[] __asm__("g_71013CB294") __attribute__((aligned(4)));
extern u8 G_7101827630[] __asm__("g_7101827630") __attribute__((aligned(8)));
void Fn_71003B4478(u64, void*, void*) __asm__("Fn_71003B4478");
Result Fn_71007061E0(u64, void*) __asm__("Fn_71007061E0");

struct Obj706048 {
    u8 mPad00[0x88];
    u32 mUnk88;  // 0x88
    u8 mPad8C[0x64];
    u8 mUnkF0;  // 0xF0
    u8 mUnkF1;  // 0xF1
};

void Fn_7100706048(Obj706048* self, u8* a1) __asm__("Fn_7100706048");

// 0x7100706048
void Fn_7100706048(Obj706048* self, u8* a1) {
    alignas(8) u8 loc8[0x18];
    u32 v0 = self->mUnkF0;
    u32 v1 = self->mUnkF1;
    u32 m0;
    if (v0 == 0 || v1 == 0) {
        m0 = 0;  // cold
    } else {
        u32 v2 = self->mUnk88;
        u8* t1 = (u8*)((u64)((Stride<16>*)(u64)a1 + ((u64)v2 & 0x1FFFFull)));
        u8* t2 = (u8*)((u64)(t1) + 0x570160ull);
        u64 v3 = At<u64>(t2, 0);
        ((void (*)(u64))VtableEntry(v3, 0x10))(v3);
        new (loc8) Result(Fn_71007061E0(v3, a1));
        u32 v6 = At<u32>(G_7101827630, 0);
        u32 t3 = (u32)(((u32)(At<u32>(loc8, 0x10) & v6) != 0) ? 1 : 0);
        m0 = t3;
    }
    u32 v8 = self->mUnk88;
    u64 m7;
    u64 m6;
    EntityBase* ent0 = FindTypedEntityOnce((EntityWorld*)a1, v8, 0x21C57D2Bu);
    if (!ent0) {
        m6 = 0;  // warm 1
    } else {
        u64 m5;
        u64 m4 = (u64)ent0;
        m5 = m4;
        m6 = m5;
    }
    m7 = m6;
    u8* t8 = (u8*)((u64)(a1) + 0x6F02B8ull);
    u64 v14 = At<u64>(t8, 0);
    if (v14 == 0) {
        At<u64>(loc8, 0xC) = 0;  // warm 1
        u32 v15 = At<u32>(kNoRef, 0);  // warm 1
        At<u32>(loc8, 0) = v15;  // warm 1
        At<u32>(loc8, 0x4) = v15;  // warm 1
        At<u32>(loc8, 0x8) = v15;  // warm 1
    } else {
        u32 v16 = At<u32>(m7, 0x140);
        if ((u32)(v16 + 1) == 0) {
            At<u64>(loc8, 0xC) = 0;  // warm 1
            u32 v17 = At<u32>(kNoRef, 0);  // warm 1
            At<u32>(loc8, 0) = v17;  // warm 1
            At<u32>(loc8, 0x4) = v17;  // warm 1
            At<u32>(loc8, 0x8) = v17;  // warm 1
        } else {
            u8* t10 = (u8*)((u64)&((u64*)(v14))[((u64)v16 & 0x7FFull)]);
            u8* v18 = At<u8*>(t10, 0x10);
            if (v18 == 0) {
                At<u64>(loc8, 0xC) = 0;  // warm 1
                u32 v19 = At<u32>(kNoRef, 0);  // warm 1
                At<u32>(loc8, 0) = v19;  // warm 1
                At<u32>(loc8, 0x4) = v19;  // warm 1
                At<u32>(loc8, 0x8) = v19;  // warm 1
            } else {
                if (At<u32>(v18, 0) != v16) {
                    At<u64>(loc8, 0xC) = 0;  // warm 1
                    u32 v21 = At<u32>(kNoRef, 0);  // warm 1
                    At<u32>(loc8, 0) = v21;  // warm 1
                    At<u32>(loc8, 0x4) = v21;  // warm 1
                    At<u32>(loc8, 0x8) = v21;  // warm 1
                } else {
                    u64 v22 = At<u64>(v18, 0x150);
                    u64 v23 = At<u64>(v18, 0x158);
                    At<u64>(loc8, 0) = v22;
                    At<u64>(loc8, 0x8) = v23;
                    At<u32>(loc8, 0x10) = At<u32>(v18, 0x160);
                }
            }
        }
    }
    u32 v25 = At<u32>(G_7101827630, 0);
    u32 m16;
    if (m0 == 0) {
        u32 v26 = At<u32>(loc8, 0x10);  // warm 1
        m16 = v26 & ~ v25;  // warm 1
    } else {
        m16 = At<u32>(loc8, 0x10) | v25;
    }
    At<u32>(loc8, 0x10) = m16;
    Fn_71003B4478(m7, a1, loc8);
}
