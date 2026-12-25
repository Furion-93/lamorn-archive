// Appends a 16-byte value to a block list (BlockListPush16ZS.h): passes the list, its cursor at
// self + 0x10 and four policy functions by address (first block, next block, grow, advance).
// Names are guesses.
#include "types.h"

template <u8* First, u8* Next, u8* Grow, u8* Advance,
          void (*Push)(u8*, void*, u8*, u8**, u8**, u8**, u8**)>
[[gnu::always_inline]] inline void PushPolicy(u8* self, void* value) {
    u8* first = First;
    u8* next = Next;
    u8* grow = Grow;
    u8* advance = Advance;
    Push(self, value, self + 0x10, &first, &next, &grow, &advance);
}

#define POLICY_FN(addr) extern u8 Policy_##addr[] __asm__("Fn_" #addr);
POLICY_FN(7100E86544)
POLICY_FN(7100E8654C)
POLICY_FN(7100E841F4)
POLICY_FN(7100E840D8)
POLICY_FN(7100F94980)
POLICY_FN(7100F94988)
POLICY_FN(7100F9470C)
POLICY_FN(7100F94748)
POLICY_FN(71012502EC)
POLICY_FN(71012502F4)
POLICY_FN(7101250078)
POLICY_FN(71012500B4)
POLICY_FN(7101250924)
POLICY_FN(710125092C)
POLICY_FN(71012506B0)
POLICY_FN(71012506EC)

// the BlockListPush16ZS copies
void PushE86458(u8*, void*, u8*, u8**, u8**, u8**, u8**) __asm__("Fn_7100E86458");
void PushF94898(u8*, void*, u8*, u8**, u8**, u8**, u8**) __asm__("Fn_7100F94898");
void Push1250204(u8*, void*, u8*, u8**, u8**, u8**, u8**) __asm__("Fn_7101250204");
void Push125083C(u8*, void*, u8*, u8**, u8**, u8**, u8**) __asm__("Fn_710125083C");

void PushPolicyE863FC(u8* self, void* value);   // 0x7100E863FC
void PushPolicyF9483C(u8* self, void* value);   // 0x7100F9483C
void PushPolicy12501A8(u8* self, void* value);  // 0x71012501A8
void PushPolicy12507E0(u8* self, void* value);  // 0x71012507E0

// 0x7100E863FC
void PushPolicyE863FC(u8* self, void* value) {
    PushPolicy<Policy_7100E86544, Policy_7100E8654C, Policy_7100E841F4, Policy_7100E840D8,
               PushE86458>(self, value);
}

// 0x7100F9483C
void PushPolicyF9483C(u8* self, void* value) {
    PushPolicy<Policy_7100F94980, Policy_7100F94988, Policy_7100F9470C, Policy_7100F94748,
               PushF94898>(self, value);
}

// 0x71012501A8
void PushPolicy12501A8(u8* self, void* value) {
    PushPolicy<Policy_71012502EC, Policy_71012502F4, Policy_7101250078, Policy_71012500B4,
               Push1250204>(self, value);
}

// 0x71012507E0
void PushPolicy12507E0(u8* self, void* value) {
    PushPolicy<Policy_7101250924, Policy_710125092C, Policy_71012506B0, Policy_71012506EC,
               Push125083C>(self, value);
}
