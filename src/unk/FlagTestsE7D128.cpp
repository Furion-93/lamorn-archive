// Small functions that answer from a few bits of an object. Names are guesses.
#include "effect/ElectricSystem.h"

bool TestFlags(void* self, u32 flags) __asm__("Fn_7100E7D128");  // 0x7100E7D128

// 0x7100E7D128
bool TestFlags(void* self, u32 flags) {
    if (flags & 8) return true;
    if (flags & 2) return !(flags & 4);
    return false;
}

// The same virtual function (0x80) of the three kinds of particle effects: two bits of the state and one of the kind.
// What it asks is not known.
bool TestSwoosh(Swoosh* self) __asm__("Fn_7100E08400");                // 0x7100E08400
bool TestElectric(ElectricSystem* self) __asm__("Fn_7100E1FFF4");      // 0x7100E1FFF4
bool TestGenerator(ParticleGenerator* self) __asm__("Fn_7100DED050");  // 0x7100DED050

// 0x7100E08400
bool TestSwoosh(Swoosh* self) {
    u32 state = self->mState;
    if (!(state & ParticleSystem::kUnk4)) return false;  // cold
    if (!(self->mMode & Swoosh::kIsNear)) return false;
    return (state >> 5) & 1;  // kUnk5
}

// 0x7100E1FFF4
bool TestElectric(ElectricSystem* self) {
    u32 state = self->mState;
    if (!(state & ParticleSystem::kUnk4)) return false;  // cold
    if (!(self->mFlags & ElectricSystem::kUnk6)) return false;
    return (state >> 5) & 1;  // kUnk5
}

// 0x7100DED050
bool TestGenerator(ParticleGenerator* self) {
    u32 state = self->mState;
    if (!(state & ParticleSystem::kUnk4)) return false;  // cold
    if (!(self->mFlags & ParticleGenerator::kUnk4)) return false;
    return (state >> 5) & 1;  // kUnk5
}

// the answer to a query: 1 when it asks for bit 1 and the object has the flag, else bit 0 - 1
template <u32 Offset, u32 Mask>
[[gnu::always_inline]] inline u32 AnswerFlag(const u8* object, const u32* query) {
    u32 flag = object[Offset] & Mask;
    asm("" : "+r"(flag) : : "memory");  // the original keeps the mask of the sign bit and reads it first
    u32 q = *query;
    bool asked = (q & 2) != 0;
    u32 rest = (q & 1) - 1;
    return flag == 0 || !asked ? rest : 1;
}

u32 AnswerFlagD6C6C8(void*, const u8* object, void*, const u32* query) __asm__("Fn_7100D6C6C8");
u32 AnswerFlagD6DAD0(void*, const u8* object, void*, const u32* query) __asm__("Fn_7100D6DAD0");

// 0x7100D6C6C8
[[gnu::cold]] u32 AnswerFlagD6C6C8(void*, const u8* object, void*, const u32* query) {
    return AnswerFlag<0x18, 0x80>(object, query);
}

// 0x7100D6DAD0
[[gnu::cold]] u32 AnswerFlagD6DAD0(void*, const u8* object, void*, const u32* query) {
    return AnswerFlag<0x1A, 0x80>(object, query);
}
