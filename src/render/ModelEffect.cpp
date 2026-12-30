// The parts that all kinds of ModelEffect share, see render/ModelEffect.h. Names are guesses.
#include "render/ModelEffect.h"

extern u8 vt_ModelEffect[] __asm__("g_7101783810");  // 0x7101783810
extern u8 vt_FloatParam[] __asm__("g_7101782C08");   // 0x7101782C08

// 0x71004010F4
[[gnu::noinline]] void ShaderParams::Add(const void* item) {
    mItems[mCount] = item;
    mCount++;
}

// 0x710061CD20
void Construct(ModelEffect* self, u32 type) {
    self->mType = type;
    *(const void**)self = vt_ModelEffect;
}

// 0x71009A2F30
void Construct(FloatParam* self, u32 id, f32 value) {
    self->mId = id;
    self->mKind = FloatParam::kKind;
    self->mVtable = vt_FloatParam;
    self->mValue = value;
}

// 0x7100610D4C
u8* GetInstanceValue(u8* const* streams, const InstancePlace* place) {
    return streams[place->mStream] + place->mOffset;
}
