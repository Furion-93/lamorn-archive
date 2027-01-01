// Drafted by tools/gen_ctor.py, then simplified. Names are guesses.
#include "types.h"
#include "game/EntityLookup.h"
#include "util/RawMemory.h"

extern ENGINE_API u8 G_710097B42C[] __asm__("g_710097B42C");
extern ENGINE_API u8 G_7100AD2144[] __asm__("g_7100AD2144");
extern ENGINE_API u8 G_7100BD1638[] __asm__("g_7100BD1638");
extern ENGINE_API u8 G_7100EFFB60[] __asm__("g_7100EFFB60");
extern ENGINE_API u8 G_7100EFFEBC[] __asm__("g_7100EFFEBC");
extern ENGINE_API u8 G_7100EFFF4C[] __asm__("g_7100EFFF4C");
extern ENGINE_API u8 G_7100EFFFE4[] __asm__("g_7100EFFFE4");
extern ENGINE_API u8 G_7100F00064[] __asm__("g_7100F00064");
extern ENGINE_API u8 G_7100F000BC[] __asm__("g_7100F000BC");
extern ENGINE_API u8 G_7100F000EC[] __asm__("g_7100F000EC");
extern u8 kNoParam[] __asm__("g_71013CE3C0");
extern ENGINE_API u8 Got_7101823F08[];  // GOT entry 0x7101823F08

struct Obj1002E74 {
    u8 mPad00[0x8A8];
    u64 mUnk8A8;  // 0x8A8
    void* mUnk8B0;  // 0x8B0
    void* mUnk8B8;  // 0x8B8
    void* mUnk8C0;  // 0x8C0
    void* mUnk8C8;  // 0x8C8
    void* mUnk8D0;  // 0x8D0
    u64 mUnk8D8;  // 0x8D8
    void* mUnk8E0;  // 0x8E0
    void* mUnk8E8;  // 0x8E8
    void* mUnk8F0;  // 0x8F0
    void* mUnk8F8;  // 0x8F8
    void* mUnk900;  // 0x900
    u8 mPad908[0x100];
    u32 mUnkA08;  // 0xA08
};

void Init1002E74(Obj1002E74* self, u8* a1, u8* a2);

// 0x7101002E74
void Init1002E74(Obj1002E74* self, u8* a1, u8* a2) {
    u64 t0 = (u64)(At<u8*>(a1, 0)) + 0x6F0308ull;
    u64 v1 = At<u64>(t0, 0);
    self->mUnk8B0 = G_7100EFFB60;
    self->mUnk8B8 = G_7100EFFEBC;
    self->mUnk8C0 = G_7100EFFF4C;
    self->mUnk8C8 = G_7100BD1638;
    self->mUnk8A8 = v1;
    self->mUnk8D0 = G_7100EFFFE4;
    self->mUnk8D8 = (u64)Got_7101823F08;
    self->mUnk8E0 = G_7100F00064;
    self->mUnk8E8 = G_7100AD2144;
    self->mUnk8F0 = G_710097B42C;
    self->mUnk8F8 = G_7100F000BC;
    self->mUnk900 = G_7100F000EC;
    u32 v3 = At<u32>(a2, 0x8);
    u32 m5;
    if ((u32)(v3 + 1) == 0) {
        m5 = v3;
    } else {
        u64 v4 = At<u64>(a1, 0);
        u32 m4;
        EntityBase* ent0 = FindAliveEntity((EntityWorld*)v4, v3);
        if (!ent0) {
            m4 = 0xFFFFFFFF;  // cold
        } else {
            u32 m2;
            u32 m1;
            u8* v8 = At<u8*>((u64)ent0, 0x20);
            void* m0;
            if (v8 != 0) {
                m0 = v8 + 0x18;  // cold
            } else {
                m0 = kNoParam;
            }
            m1 = At<u32>(m0, 0);
            m2 = m1;
            m4 = m2;
        }
        m5 = m4;
    }
    asm("" : "+r"(self));
    self->mUnkA08 = m5;
}
