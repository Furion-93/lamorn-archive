// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "unk/ParamSet.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

u64 GameVariableTable_SetValue(u64, void*, f32) __asm__("_ZN17GameVariableTable8SetValueERK15GameVariableReff");
u64 RunOpsE56A68(u64, u64, u64) __asm__("_Z12RunOpsE56A68P12OpHostE56A68tj");

struct Obj6964CC {
    u8 mPad00[0x20];
    u64 mUnk20;  // 0x20
    u8 mPad28[0x8];
    u64 mUnk30;  // 0x30
    u8 mPad38[0x458];
    u32 mUnk490;  // 0x490
};

struct Arg1_6964CC {
    u8 mPad00[0x10];
    u64 mUnk10;  // 0x10
};

struct Arg2_6964CC {
    u8 mPad00[0xED4];
    f32 mUnkED4;  // 0xED4
};

void Fn_71006964CC(Obj6964CC* self, Arg1_6964CC* a1, Arg2_6964CC* a2, f32 f0) __asm__("Fn_71006964CC");

// 0x71006964CC
void Fn_71006964CC(Obj6964CC* self, Arg1_6964CC* a1, Arg2_6964CC* a2, f32 f0) {  // hot
    a2->mUnkED4 = f0;
    u64 v2 = At<u64>(At<u8*>((u8*)a1->mUnk10, 0x8), 0x7F5F0);
    GameVariableTable_SetValue(v2, ((u8*)self->mUnk30) + 0x128, f0);
    u32 v9 = ((const ParamSet*)self->mUnk20)->GetCounted(0xE7D5ED8B);  // inline GetCounted
    EntityBase* entity = FindTypedEntityOnce((EntityWorld*)a1, v9, 0xE7D5ED8B);
    if (!entity)
        return;
    u32 v15 = self->mUnk490;
    f32 t10 = f0 / 300.0f;
    f32 t12 = ((0.0f - t10) >= 0.0f) ? 0.0f : t10;
    f32 t14 = ((t12 + -1.0f) >= 0.0f) ? 1.0f : t12;
    if (v15 == 0xFFFFFFFF)
        return;
    u64 v18 = At<u64>(At<u8*>(At<u8*>(entity, 0x208), 0), 0x8);
    u64 t15 = v18 + (u64)(At<u16>(v18, 0x16));
    if (v15 >> 31 != 0) {
        RunOpsE56A68(t15, (u64)v15, (u64)__builtin_bit_cast(u32, t14));
        return;
    }
    u8* t19 = (u8*)((u64)&((u64*)t15)[((u64)((u64)(((u64)v15 >> 21) & 7)))]);
    u64 v21 = ((u64*)(At<u64>(t19, 0x30)))[(u64)v15 & 0x3F];
    At<f32>(((u8*)((u64)&((f32*)v21)[(u64)(u32)((v15 >> 6) & 0x3FF)])), 0x4) = t14;
}
