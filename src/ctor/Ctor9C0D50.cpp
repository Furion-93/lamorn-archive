// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "util/RawMemory.h"

extern u8 kEmptyOwner[] __asm__("g_7101825338");
void Fn_710082DC5C(u64) __asm__("Fn_710082DC5C");
void Fn_710082E5FC(void*) __asm__("Fn_710082E5FC");
void RawMemset(u64, int, u64) __asm__("memset");

struct Obj9C0D50;

void Fn_71009C0D50(Obj9C0D50* self) __asm__("Fn_71009C0D50");

// 0x71009C0D50
void Fn_71009C0D50(Obj9C0D50* self) {
    alignas(16) u8 frame[0x1280];
    u8* t0 = (u8*)((u64)(frame + 0x120C));
    RawMemset((u64)(frame + 0), 0, 0x1280);
    At<u32>(frame, 0x5EC) = 0xFFFFFFFF;
    RawMemset((u64)(frame + 0xAE4), 0, 0xFC);
    At<u32>(frame, 0xBE0) = 0xFFFFFFFF;
    u64 t1 = (u64)(frame + 0x10D8);
    RawMemset(t1, 0, 0xFC);
    At<u32>(frame, 0x11D4) = 0xFFFFFFFF;
    u64 t2 = (u64)(frame + 0x11E0);
    At<void*>(frame, 0x11E8) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>(frame, 0x11F8) = 0;
    At<u64>(frame, 0x11F0) = 0;
    At<void*>(frame, 0x1200) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u32>(frame, 0x1208) = 0;
    At<u8>(t0, 0) = 0;
    At<u64>(frame, 0x1210) = 0;
    At<void*>(frame, 0x1218) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>(frame, 0x1228) = 0;
    At<u64>(frame, 0x1220) = 0;
    At<void*>(frame, 0x1230) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u32>(frame, 0x1238) = 0;
    At<u8>(t0, 0x30) = 0;
    At<u64>(frame, 0x1240) = 0;
    At<void*>(frame, 0x1248) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u64>(frame, 0x1258) = 0;
    At<u64>(frame, 0x1250) = 0;
    At<void*>(frame, 0x1260) = kEmptyOwner;
    ADD_REF_COUNT(kEmptyOwner);
    At<u32>(frame, 0x1268) = 0;
    At<u8>(t0, 0x60) = 0;
    At<u64>(frame, 0x1270) = 0;
    At<u32>(frame, 0x1278) = 0xFFFFFFFF;
    Fn_710082E5FC((frame + 0));
    Fn_710082DC5C(t2);
}
