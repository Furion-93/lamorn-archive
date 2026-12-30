// The map of the world that an entity shows or changes: the one in its properties or, when that is empty, the one the
// player is in. A map that is not in the directory yet is added. Names are guesses.
#include "game/EntityComponent.h"
#include "game/GameSession.h"
#include "game/MapDirectory.h"

struct WorldMap;

GameState* GetGameState(void* ctx) __asm__("Fn_710027F33C");             // 0x710027F33C
GameState* GetGameStateOfRooms(void* ctx) __asm__("Fn_71004DB120");      // 0x71004DB120, the same
GameSession* GetSession(void* ctx) __asm__("Fn_710077CB2C");             // 0x710077CB2C
WorldMap* FindMap(MapDirectory* maps, const u64 (*world)[2]) __asm__("Fn_71005AE624");  // 0x71005AE624, or null
// 0x7100A4DA4C, null when `world` is not a world
WorldMap* AddMap(MapDirectory* maps, void* ctx, const u64 (*world)[2]) __asm__("Fn_7100A4DA4C");
// 0x710087E560, unk/ResolveEntry87E560.cpp
const RoomEntry* FindWorldOfRoom(RoomTable* const* rooms,
                                 const u64 (&room)[2]) __asm__("_ZNK14Resolver87E5607ResolveERK9Key87E560");

struct WorldMapUserProps {
    void* vtable;
    u64 mWorld[2];  // 0x08
};

class WorldMapUser : public ComponentWith<WorldMapUserProps> {
public:
    WorldMap* GetMap(void* ctx) __asm__("_ZN9Obj7EC9B06LookupEPv");  // 0x71007EC9B0
};

// 0x71007EC9B0
WorldMap* WorldMapUser::GetMap(void* ctx) {
    MapDirectory* maps = GetGameState(ctx)->mMapDirectory;
    if (!maps)
        return nullptr;  // cold
    PlayerState* player = GetSession(ctx)->mPlayer;
    if (!player)
        return nullptr;  // cold
    const u64(*world)[2] = &mProps->mWorld;
    if ((*world)[0] == 0 && (*world)[1] == 0)
        world = &FindWorldOfRoom(&GetGameStateOfRooms(ctx)->mRooms, player->mRoom)->mId;  // cold
    if (WorldMap* found = FindMap(maps, world))
        return found;
    return AddMap(maps, ctx, world);  // cold
}
