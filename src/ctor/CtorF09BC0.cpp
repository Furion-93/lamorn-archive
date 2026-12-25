// Written by tools/gen_ctor.py from the original (loops and branches). Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};
inline void* operator new(size_t, void* p) noexcept {
    return p;
}

template <class T>
[[gnu::always_inline]] inline T& At(void* p, s64 off) {
    return *(T*)((u8*)p + off);
}

extern u8 G_7100F09EF0[] __asm__("g_7100F09EF0");
extern u8 G_71018ABA54[] __asm__("g_71018ABA54") __attribute__((aligned(4)));
void Fn_7100085A70(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u32 Fn_7100EEB35C(u64) __asm__("Fn_7100EEB35C");
u32 Fn_7100EEB370(u64) __asm__("Fn_7100EEB370");
void Fn_7100EEB380(u64, void*, void*, void*) __asm__("Fn_7100EEB380");

struct ObjF09BC0 {
    u8 mData[1];
};

void InitF09BC0(ObjF09BC0* self, u8* a1);

// 0x7100F09BC0
void InitF09BC0(ObjF09BC0* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    u32 v0 = At<u32>(G_71018ABA54, 0);
    new ((loc8 + 0x68)) Result(Fn_710061577C(self, (u8*)a1 + 0x38, (u64)v0, 0x56ADBAB3, 0x0));
    new ((loc8 + 0x0)) Result(Fn_71007195F0((loc8 + 0x68)));
    u64 v1 = At<u64>(loc8, 0x0);
    u64 v2 = At<u64>(loc8, 0x8);
    if (!(v1 == v2)) {
        for (;;) {
            u32 v3 = At<u32>(loc8, 0x60);
            EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, v3, 0x56ADBAB3u);
            if (ent0) {
                u64 v4 = (u64)ent0;  // cold
                u64 v9 = At<u64>((void*)v4, 0x0);  // cold
                u64 v10 = At<u64>((void*)v9, 0x98);  // cold
                u64 r3 = ((u64 (*)(u64, void*))v10)(v4, a1);  // cold
                if (!(r3 == 0)) {  // cold
                    u32 r4 = Fn_7100EEB370(r3);
                    if (!((((u32)r4 >> 0) & 1) != 0)) {
                        u64 v11 = At<u64>((void*)v4, 0x0);
                        u64 v12 = At<u64>((void*)v11, 0xA8);
                        u32 r5 = ((u32 (*)(u64, void*))v12)(v4, a1);
                        u32 t4 = (u32)((u32)r5 & 0xFFu);
                        if (!(t4 != 0x1u)) {
                            u32 r6 = Fn_7100EEB35C(r3);
                            if (!((((u32)r6 >> 0) & 1) != 0)) {
                                Fn_7100EEB380(r3, self, a1, G_7100F09EF0);
                            }
                        }
                    }
                }
            }
            u64 v13 = At<u64>(loc8, 0x8);
            u64 v14 = At<u64>(loc8, 0x10);
            Fn_7100085A70(v14, (loc8 + 0x0), v13, (loc8 + 0x18));
            u64 v15 = At<u64>(loc8, 0x0);
            u64 v16 = At<u64>(loc8, 0x8);
            if (v15 != v16) {
                continue;
            } else {
                break;
            }
        }
    }
}
