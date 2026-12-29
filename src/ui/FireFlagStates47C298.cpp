// build-flags: -fno-builtin-memcpy
// CMoviePlayer (kTypeMoviePlayer): sends a state for each event that the movie reports in its byte of flags (bits 0 to
// 5 and 7), movie.event_bit0 to 7 in tools/assets/known. The other names are guesses.
#include "ui/SendStateFrom.h"

// one per bit of the movie's events
static constexpr u32 kStateMovieEvent0 = 0x4D17CF8B;
static constexpr u32 kStateMovieEvent1 = 0xCA720D25;
static constexpr u32 kStateMovieEvent2 = 0x362ADD44;
static constexpr u32 kStateMovieEvent3 = 0x0C803CA0;
static constexpr u32 kStateMovieEvent4 = 0x07980013;
static constexpr u32 kStateMovieEvent5 = 0x0A7CBA15;
static constexpr u32 kStateMovieEvent7 = 0xFCF4B587;

[[gnu::always_inline]] static inline void SendMovieState(CEntityComponent* self, StateContext* ctx, u32 state) {
    SenderInfo sender;
    EntityInfo* entity = self->mEntity;
    sender.sender = self->mId;
    u8* dst = sender.ref;
    const u8* src = entity->ref;
    sender.valid = true;
    memcpy(dst, src, sizeof(sender.ref));
    ConnectionArgs args{ConnectionArgs::Direct{}};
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

void SendMovieEvents(CEntityComponent* self, StateContext* ctx, const u8* flags) __asm__("fn_710047C298");

// M: stack slots and register choice differ. equiv on 12 hand-made states (tools/synth/FireFlagStates47C298.py,
// --real --no-step-in): INCONCLUSIVE at 89 % / 91 %, only '? stack argument' notes for x3 + 0x10 (past the
// 16-byte ConnectionArgs: the saved frame pointer in the original, the SenderInfo in the compiled code); a
// wrong state id and a wrong flag bit are caught (the SenderInfo itself sits at other frame addresses and is
// not compared).
// 0x710047C298
void SendMovieEvents(CEntityComponent* self, StateContext* ctx, const u8* flags) {  // hot
    if (*flags & 0x01)
        SendMovieState(self, ctx, kStateMovieEvent0);  // cold
    if (*flags & 0x02)
        SendMovieState(self, ctx, kStateMovieEvent1);  // cold
    if (*flags & 0x04)
        SendMovieState(self, ctx, kStateMovieEvent2);  // cold
    if (*flags & 0x08)
        SendMovieState(self, ctx, kStateMovieEvent3);  // cold
    if (*flags & 0x10)
        SendMovieState(self, ctx, kStateMovieEvent4);  // cold
    if (*flags & 0x20)
        SendMovieState(self, ctx, kStateMovieEvent5);  // cold
    if (*flags & 0x80)
        SendMovieState(self, ctx, kStateMovieEvent7);  // cold
}
