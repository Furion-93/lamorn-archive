// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

void Fn_7100003D98(void*, void*) __asm__("Fn_7100003D98") NOCAPTURE;
void Fn_710080A0D4(u64, f32) __asm__("Fn_710080A0D4");
u64 Fn_710080A180(u64, void*) __asm__("Fn_710080A180");
u64 Fn_7100AF3CB0(u64) __asm__("Fn_7100AF3CB0");
u32 Fn_7100AF3CD0(void*) __asm__("Fn_7100AF3CD0");
u64 Fn_7100AF3CF0(void*) __asm__("Fn_7100AF3CF0");
u64 Fn_7100AF3D08(u64, void*) __asm__("Fn_7100AF3D08");
u64 Fn_7100AF3D54(u64, void*) __asm__("Fn_7100AF3D54");

struct ObjAF3B98;

void InitAF3B98(ObjAF3B98* self, u8* a1, u8* a2);

// 0x7100AF3B98
void InitAF3B98(ObjAF3B98* self, u8* a1, u8* a2) {
    alignas(4) u8 locC[4];
    u32 v0 = At<u32>(a2, 0x8);
    At<u32>(locC, 0) = v0;
    EntityBase* ent0 = FindLiveEntity((EntityWorld*)a1, v0);
    if (ent0) {
        u64 v4 = At<u64>((u64)ent0, 0x20);
        if (v4 != 0) {
            u64 r0 = Fn_710080A180(v4, a1);
            if (r0 != 0) {
                u64 t4 = (u64)(a1) + 0x6F0268ull;
                u64 v6 = At<u64>(At<u64>(t4, 0), 0x20);
                if (v6 != 0) {
                    u8* r1 = (u8*)Fn_7100AF3CB0(r0);
                    if (r1 != 0) {
                        u32 r2 = Fn_7100AF3CD0(r1 + 0x8C);
                        u64 r3 = Fn_7100AF3CF0(r1 + 0x8C);
                        if (((r2 >> 0) & 1) != 0) {
                            u64 v7 = At<u64>(v6, 0x20);
                            if (At<u32>(r0, 0xA08) == At<u32>(v7, 0x18)) {
                                Fn_710080A0D4(r0, 10.0f);
                                Fn_7100003D98((u8*)self + 0x350, locC);
                            }
                            u64 r6 = Fn_7100AF3D54(v6, a1);
                            if (r6 != 0) {
                                Fn_7100AF3D08(r6, a1);
                            }
                        } else {
                            if ((((u32)r3 >> 0) & 1) != 0) {
                                u64 r8 = Fn_7100AF3D54(v6, a1);  // cold
                                if (r8 != 0) {  // cold
                                    Fn_7100AF3D08(r8, a1);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
}
