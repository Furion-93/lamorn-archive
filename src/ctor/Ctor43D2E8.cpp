// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

void Fn_710007F030(u64, u64, void*) __asm__("Fn_710007F030");
void Fn_710043D3EC(u64, u64, void*) __asm__("Fn_710043D3EC");
void Fn_710043D784(u64, u64, void*) __asm__("Fn_710043D784");
void Fn_710043DBF8(u64, u64, void*) __asm__("Fn_710043DBF8");

struct Obj43D2E8 {
    u8 mPad00[0x8];
    u64 mUnk08;  // 0x08
};

u32 Get43D2E8(Obj43D2E8* self, u8* a1, u64 a2, u8* a3);

// 0x710043D2E8
u32 Get43D2E8(Obj43D2E8* self, u8* a1, u64 a2, u8* a3) {  // hot 100000
    u64 v0 = (u64)(s32)At<u32>(a1, 0x8);
    u64 v1 = self->mUnk08;
    u64 t0 = v1 + (v0 << 4);
    u64 v2 = At<u64>(t0, 0);
    u64 v3 = At<u64>(t0, 0x8);
    __atomic_add_fetch(&At<u32>(v3, 0x8), 1, __ATOMIC_ACQ_REL);
    if (v2 != 0) {
        u64 r0 = ((u64 (*)(void*))VtableEntry(a3, 0x10))(a3);
        if ((u32)r0 != 0) {
            if ((u32)r0 != 2) {  // warm 100
                if ((u32)r0 != 3) {  // cold
                    if (!((u32)r0 != 1)) {  // cold
                        Fn_710043DBF8(v2, a2, a3);  // cold
                    }
                } else {
                    Fn_710043D784(v2, a2, a3);  // cold
                }
            } else {
                Fn_710043D3EC(v2, a2, a3);  // cold
            }
        } else {
            Fn_710007F030(v2, a2, a3);
        }
    }
    u32 m33 = __atomic_sub_fetch(&At<u32>(v3, 0x8), 1, __ATOMIC_ACQ_REL);
    if ((s32)m33 <= 0) {
        ((void (*)(u64))VtableEntry(v3, 0x8))(v3);  // cold
    }
    return v2 != 0;
}
