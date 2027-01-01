#pragma once
// "Scenes in the Game" (settings::LiveScenes): films of the story whose scene is still in the level, complete with its cameras and actors, but in a
// part of the room that never loads. As with Aberax' end (LiveEnding.h) that part gets what it needs from the player's own packages when the game
// opens the patch package. What started the film's scene then starts the other one, whose end does what the film's did.
#include "LiveEnding.h"
#include "port/LiveScenes.h"

namespace port::pcmenu {

struct LiveScene {
    int count = 0;                     // number of components of the room; another version of the game has others
    struct Load {
        Bytes unit;                // of the room; it asks for the variable of that place in live::Scene
        std::vector<Bytes> layers; // what it loads and nothing else does
    };
    std::vector<Load> loads;
    int from = -1, film = -1, starts = -1;  // relays: the one that starts the film's scene, that scene's first one, the first one of the scene in the level
    struct Also { int film, scene, to, as = -1; uint32_t when = 0; };  // when: in this state of `scene`, if one of the two is no relay
    std::vector<Also> also;        // what a relay of the film's scene sends to `to`, that of the other one sends as well, or the same to `as`
    int scene = -1, second = -1;   // that scene, if it also shows shots of another one in the level: what belongs to `second` then belongs to it, too
    struct Cut { int shot, next; };
    std::vector<Cut> cuts;         // the shot, and the entity of the one that follows it here
    int aroundCount = 0;           // the same for the room of live::Scene::around
    Load around;
    std::vector<int> asleep;       // entities of it that do not wake up
    struct Before {                // the room of live::Scene::before. There is no `film` then, and `from` is where she comes in
        int count = 0;
        int from = -1, scene = -1;     // relays: what starts the film's scene, and that scene's first one
        int begin = -1, end = -1;      // what its begin and its end run: the one gets the other room ready, the other one goes there
        int film = -1;                 // the film, if the end tells it that it is over
        int ready = -1;                // what runs `from` once the film is there: not here, the launcher does (live::Scene::Before::goes)
        std::vector<int> more;         // relays that the film runs on its way
        const char* package = nullptr; // the package with the film. It closes with that room, and the film has to be opened after it: so the patch package names it too
    } before;
    std::vector<std::pair<int, int>> less;  // connections the room goes without, after `also`: from, to
    std::vector<const char*> packages;  // below Worlds/Suits: open whenever the room is
    std::vector<const char*> far;       // others with files the scene needs: those come into the patch package
    std::vector<const char*> without;   // models of a character's other looks, with textures in none of these: the room would wait for them for ever
};
Bytes AddAround(const Bytes& room, const LiveScene& scene, const Bytes& variable, AssetLibrary* library, const std::set<Bytes>& resident = {}, std::set<Bytes>* far = nullptr);
Bytes AddBefore(const Bytes& room, const LiveScene& scene);
const std::vector<LiveScene>& LiveScenes();  // in the order of live::kScenes
Bytes AddLiveScene(const Bytes& room, const LiveScene& scene, const std::vector<Bytes>& variables, AssetLibrary* library, const std::set<Bytes>& resident = {}, std::set<Bytes>* far = nullptr);

struct LiveRooms {
    std::vector<std::pair<size_t, Bytes>> rooms;  // place in the table of contents, content
    std::vector<size_t> units;                    // bytes there that have to be kLoads
    std::vector<size_t> scenes;                   // those that are built, of live::kScenes
};
LiveRooms RoomsWithScenes(std::ifstream& package, const Bytes& contents, const std::string& path, std::vector<NewAsset>* added, const std::set<Bytes>& taken = {});  // taken: rooms that a mod replaces, their scenes stay films

}  // namespace port::pcmenu
