// build-flags: -fno-builtin-memcpy
// Sends the states of one of 14 entries (an index 0-13; others send nothing), this component being the
// sender and every state with fresh empty arguments: a state of its own (0-6), then the state of its group
// (0-2, 3-5 and 6-13 share one) and, for 0-6, a common state; 6 and 9-13 send one more state last. The state
// ids are hashes the game fills in at start-up (bss). Names are guesses.
#include "ui/SendStateFrom.h"

extern const u32 gState1BBAF4_00 __asm__("g_71018C53BC");
extern const u32 gState1BBAF4_01 __asm__("g_71018C53C0");
extern const u32 gState1BBAF4_02 __asm__("g_71018C53C4");
extern const u32 gState1BBAF4_03 __asm__("g_71018C53C8");
extern const u32 gState1BBAF4_04 __asm__("g_71018C53CC");
extern const u32 gState1BBAF4_05 __asm__("g_71018C53D0");
extern const u32 gState1BBAF4_06 __asm__("g_71018C53D4");
extern const u32 gState1BBAF4_07 __asm__("g_71018C53D8");
extern const u32 gState1BBAF4_08 __asm__("g_71018C53DC");
extern const u32 gState1BBAF4_09 __asm__("g_71018C53E0");
extern const u32 gState1BBAF4_10 __asm__("g_71018C53E4");
extern const u32 gState1BBAF4_11 __asm__("g_71018C53E8");
extern const u32 gState1BBAF4_12 __asm__("g_71018C53EC");
extern const u32 gState1BBAF4_13 __asm__("g_71018C53F0");
extern const u32 gGroup1BBAF4_A __asm__("g_71018C53FC");   // entries 0-2
extern const u32 gGroup1BBAF4_B __asm__("g_71018C5400");   // entries 3-5
extern const u32 gGroup1BBAF4_C __asm__("g_71018C5404");   // entries 6-13
extern const u32 gCommon1BBAF4 __asm__("g_71018C5408");    // entries 0-6
extern const u32 gExtra1BBAF4 __asm__("g_71018C540C");     // entries 6, 9-13

[[gnu::always_inline]] static inline void SendState1BBAF4(CEntityComponent* self, StateContext* ctx, u32 state) {
    SenderInfo sender;
    EntityInfo* entity = self->mEntity;
    sender.sender = self->mId;
    u8* dst = sender.ref;
    const u8* src = entity->ref;
    sender.valid = true;
    memcpy(dst, src, sizeof(sender.ref));
    ConnectionArgs args;
    ComponentDef* def = self->mDef;
    if (s64 n = def->numConnections) {
        Connection *conn = def->connections, *end = conn + n;
#pragma nounroll
        do {
            if (conn->state == state)
                FireConnection(self, ctx, conn, &args, &sender);
        } while (++conn != end);
    }
}

void FireIndexStates1BBAF4(CEntityComponent* self, StateContext* ctx, u32 index);  // 0x71001BBAF4

// M: equiv INCONCLUSIVE with only '? stack argument' notes for x3 + 0x10 (past the 16-byte ConnectionArgs, as in
// FireFlagStates47C298): generated inputs 95 % / 93 %, hand-made states (tools/synth/FireIndexStates1BBAF4.py,
// --real --no-step-in) 92 % / 94 %; a missing extra state, a wrong own state and a wrong common state are DIFFERENT
// 0x71001BBAF4
void FireIndexStates1BBAF4(CEntityComponent* self, StateContext* ctx, u32 index) {
    const u32* own;
    const u32* group;
    bool common = true;
    switch (index) {
    case 0: own = &gState1BBAF4_00; group = &gGroup1BBAF4_A; break;
    case 1: own = &gState1BBAF4_01; group = &gGroup1BBAF4_A; break;
    case 2: own = &gState1BBAF4_02; group = &gGroup1BBAF4_A; break;
    case 3: own = &gState1BBAF4_03; group = &gGroup1BBAF4_B; break;
    case 4: own = &gState1BBAF4_04; group = &gGroup1BBAF4_B; break;
    case 5: own = &gState1BBAF4_05; group = &gGroup1BBAF4_B; break;
    case 6: own = &gState1BBAF4_06; group = &gGroup1BBAF4_C; break;
    case 7: own = &gState1BBAF4_07; group = &gGroup1BBAF4_C; common = false; break;
    case 8: own = &gState1BBAF4_08; group = &gGroup1BBAF4_C; common = false; break;
    case 9: own = &gState1BBAF4_09; group = &gGroup1BBAF4_C; common = false; break;
    case 10: own = &gState1BBAF4_10; group = &gGroup1BBAF4_C; common = false; break;
    case 11: own = &gState1BBAF4_11; group = &gGroup1BBAF4_C; common = false; break;
    case 12: own = &gState1BBAF4_12; group = &gGroup1BBAF4_C; common = false; break;
    case 13: own = &gState1BBAF4_13; group = &gGroup1BBAF4_C; common = false; break;
    default: return;
    }
    // entries 0-6 send their own state, the group state, then the common one; 7-13 their own and the group's
    if (common) {
        SendState1BBAF4(self, ctx, *own);
        SendState1BBAF4(self, ctx, *group);
        SendState1BBAF4(self, ctx, gCommon1BBAF4);
    } else {
        SendState1BBAF4(self, ctx, *own);
        SendState1BBAF4(self, ctx, *group);
    }
    if ((1u << index) & 0x3E40)
        SendState1BBAF4(self, ctx, gExtra1BBAF4);
}
