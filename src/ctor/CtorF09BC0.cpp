// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/PlacementNew.h"
#include "util/RawMemory.h"

// a result built where the caller says (x8); its size does not matter
struct Elem10 {
    u8 mData[0x10];
};

struct Result {
    u8 mData[0x18];
};

extern u8 G_7100F09EF0[] __asm__("g_7100F09EF0");
extern u8 G_71018ABA54[] __asm__("g_71018ABA54") __attribute__((aligned(4)));
void Advance(u64, void*, u64, void*) __asm__("Fn_7100085A70");
Result Fn_710061577C(void*, void*, u64, u64, u64) __asm__("Fn_710061577C");
Result Fn_71007195F0(void*) __asm__("Fn_71007195F0");
u32 Fn_7100EEB35C(u64) __asm__("Fn_7100EEB35C");
u32 Fn_7100EEB370(u64) __asm__("Fn_7100EEB370");
void Fn_7100EEB380(u64, void*, void*, void*) __asm__("Fn_7100EEB380");

struct ObjF09BC0;

void InitF09BC0(ObjF09BC0* self, u8* a1);

// 0x7100F09BC0
void InitF09BC0(ObjF09BC0* self, u8* a1) {
    alignas(8) u8 loc8[0xA8];
    new (loc8 + 0x68) Result(Fn_710061577C(self, (u8*)a1 + 0x38, (u64)At<u32>(G_71018ABA54, 0), 0x56ADBAB3, 0));
    new (loc8) Result(Fn_71007195F0(loc8 + 0x68));
    if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
        for (;;) {
            EntityBase* ent0 = FindTypedEntityOnce18((EntityWorld*)a1, At<u32>(loc8, 0x60), 0x56ADBAB3u);
            if (ent0) {
                u64 v4 = (u64)ent0;  // cold
                u64 r3 = ((u64 (*)(u64, void*))VtableEntry(v4, 0x98))(v4, a1);  // cold
                if (r3 != 0) {  // cold
                    u32 r4 = Fn_7100EEB370(r3);
                    if (!((((u32)r4 >> 0) & 1) != 0)) {
                        u32 r5 = ((u32 (*)(u64, void*))VtableEntry(v4, 0xA8))(v4, a1);
                        if (((u32)r5 & 0xFFu) == 1) {
                            u32 r6 = Fn_7100EEB35C(r3);
                            if (!((((u32)r6 >> 0) & 1) != 0)) {
                                Fn_7100EEB380(r3, self, a1, G_7100F09EF0);
                            }
                        }
                    }
                }
            }
            Advance(At<u64>(loc8, 0x10), loc8, At<u64>(loc8, 0x8), loc8 + 0x18);
            if (At<u64>(loc8, 0) != At<u64>(loc8, 0x8)) {
                continue;
            }
            break;
        }
    }
}
