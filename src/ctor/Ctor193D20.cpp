// build-flags: -falign-loops=16
// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern u8 kIdentity[] __asm__("g_71013C0168");
extern u8 G_710190F798[] __asm__("g_710190F798");
extern u8 G_710190F7C8[] __asm__("g_710190F7C8") __attribute__((aligned(8)));
u64 Fn___cxa_guard_acquire(void*) __asm__("__cxa_guard_acquire");
void Fn___cxa_guard_release(void*) __asm__("__cxa_guard_release");
void RawMemcpy(void*, void*, u64) __asm__("memcpy");

struct Obj193D20;

struct Ret193D20 {
    u8 mPad0[0x18];
};

Ret193D20 Fn_7100193D20(Obj193D20* self) __asm__("Fn_7100193D20");

// 0x7100193D20
Ret193D20 Fn_7100193D20(Obj193D20* self) {  // hot
    Ret193D20 ret;
    u8* t0 = (u8*)((u64)(self) + 0x6F0268ull);
    u8* v1 = At<u8*>(At<u8*>(t0, 0), 0x20);
    void* m69;
    if (v1 == 0) {
        m69 = kIdentity;  // cold
    } else {
        u32 v7 = ((const ParamSet*)(v1))->GetCounted(0x97E16E10u);  // inline GetCounted
        void* m63;
        void* m57;
        EntityBase* ent0 = FindTypedEntityTwiceOnce((EntityWorld*)self, v7, 0x97E16E10u);
        if (!ent0) {
            m57 = kIdentity;  // cold
        } else {
            void* m51;
            void* m45;
            void* m39;
            void* m33;
            u8* v8 = (u8*)((u64)ent0);
            u8 t13 = __atomic_load_n((u8*)(G_710190F7C8), __ATOMIC_ACQUIRE);
            if ((((u32)t13 >> 0) & 1) == 0) {
                u64 r2 = Fn___cxa_guard_acquire(G_710190F7C8);  // cold
                if ((u32)r2 != 0) {  // cold
                    RawMemcpy(G_710190F798, kIdentity, 0x30);  // cold
                    Fn___cxa_guard_release(G_710190F7C8);  // cold
                }
            }
            u32 v15 = At<u8>(v8, 0x11C);
            void* m27;
            if (v15 != 0) {
                m27 = v8 + 0xEC;  // cold
            } else {
                m27 = G_710190F798;
            }
            m33 = m27;
            m39 = m33;
            m45 = m39;  // count 574
            m51 = m45;
            m57 = m51;
        }
        m63 = m57;
        m69 = m63;
    }
    RawMemcpy(&ret, m69, 0x30);
    return ret;
}
