// port/Mods.h: the settings of the encounters, the folders, and their rooms and assets in the patch package (made here, no game data)
#include <cstdlib>
#include <map>

#include "Check.h"
#include "RoomMaker.h"
#include "nn/fs.h"
#include "port/Mods.h"
#include "port/Port.h"

using namespace port;

namespace {

Bytes ReadAll() {
    nn::fs::FileHandle f;
    CHECK(nn::fs::OpenFile(&f, "rom:/Patch/Z_198_NXPatch.pak.patch", nn::fs::OpenMode_Read).IsSuccess());
    int64_t size = 0;
    nn::fs::GetFileSize(&size, f);
    Bytes b((size_t)size, '\0');
    size_t n = 0;
    nn::fs::ReadFile(&n, f, 0, b.data(), b.size());
    CHECK(n == b.size());
    return b;
}
std::string Hex(const Bytes& b) {
    std::string out;
    for (unsigned char c : b) out += "0123456789abcdef"[c >> 4], out += "0123456789abcdef"[c & 15];
    return out;
}
void Environment(const char* name, const std::string& value) {
#ifdef _WIN32
    _putenv_s(name, value.c_str());
#else
    setenv(name, value.c_str(), 1);
#endif
}

void Settings() {
    std::string problems;
    auto all = mods::ReadEncounters("# all of it\r\n8: stages=all weight=300 riding=yes foot=no areas=all story=no health=1.5 damage=0.5 # rest\r\n\r\n 0 : foot=YES\n3: stages=0x0F stages=none\n", &problems);
    CHECK(problems.empty() && all.size() == 3);
    const mods::Encounter &e = all[8], &first = all[0];
    CHECK(e.stages == mods::kAllStages && e.weight == 300u && e.riding == true && e.foot == false && e.everywhere && e.always && e.health == 1.5f && e.damage == 0.5f);
    CHECK(!first.stages && !first.weight && !first.riding && first.foot == true && !first.everywhere && !first.always && first.health == 1 && first.damage == 1);
    CHECK(all[3].stages == 0u);
    all = mods::ReadEncounters("12: foot=yes\n1: size=3 weight=0 weight=many health=1x stages=0xZZ foot=maybe riding=no\nx", &problems);
    CHECK(all.size() == 1 && all[1].riding == false && !all[1].weight && all[1].health == 1);
    CHECK(problems == "line 1: no encounter \"12\", line 2: \"size=3\", line 2: \"weight=0\", line 2: \"weight=many\", line 2: \"health=1x\", line 2: \"stages=0xzz\", line 2: \"foot=maybe\", line 3: no encounter \"x\"");
}

}  // namespace

int main() {
    Settings();
    const std::filesystem::path dir = std::filesystem::temp_directory_path() / "mp4port_mods_test";
    std::filesystem::remove_all(dir);
    const Bytes one = G('R', 1), two = G('R', 2), fresh = G('C', 1), known = G('C', 2), behind = G('C', 3);
    RoomMaker a, b;
    a.Pickup(1, G('G', 1), G('G', 2)), b.Pickup(2, G('G', 1), G('G', 2)), b.Pickup(3, G('G', 1), G('G', 2));
    const Bytes room = a.Make({{G('G', 1)}}, false), other = b.Make({{G('G', 1)}}, true);
    // "known" stands right behind the table of contents, which gets longer
    Put(dir / "romfs/Patch/Z_198_NXPatch.pak.patch", Pack_({{"CMDL", known, "model in the patch"}, {"ROOM", one, room}, {"ROOM", two, room}}, true));
    Put(dir / "romfs/Worlds/A zone/more of it.pak", Pack_({{"CMDL", fresh, "a new model", "its sizes"}, {"CMDL", known, "the same, older"}, {"TXTR", behind, "nobody asks for it"}}));
    Put(dir / "mods/10 first/encounters.txt", "0: weight=5 foot=yes\n1: weight=7\n");
    Put(dir / ("mods/10 first/" + Hex(one) + ".room"), room);
    Put(dir / "mods/20 second/encounters.txt", "0: weight=6\n");
    Put(dir / ("mods/20 second/" + Hex(one) + ".room"), other);
    Put(dir / "mods/20 second/notes.room", "no room");
    Put(dir / "mods/20 second/assets.txt", "# what it needs\nWorlds/A zone/more of it.pak " + Hex(fresh) + "\r\nWorlds/A zone/more of it.pak " + Hex(known) + "\n../outside.pak " + Hex(fresh) + "\nWorlds/x.pak 12\n");

    const mods::Mods read = mods::Read((dir / "mods").string());
    CHECK(read.names.size() == 2 && read.names[0] == "10 first" && read.encounters.size() == 2);
    CHECK(read.encounters.at(0).weight == 6u && !read.encounters.at(0).foot && read.encounters.at(1).weight == 7u);  // the later one as a whole
    CHECK(read.rooms.size() == 1 && read.rooms[0].guid == one && read.rooms[0].file.find("20 second") != std::string::npos);
    CHECK(read.extras.size() == 2 && read.extras[0].package == "Worlds/A zone/more of it.pak" && read.extras[0].guid == fresh);
    CHECK(mods::Read((dir / "nowhere").string()).names.empty());

    Environment("MP4_PCMENU", "0");
    Environment("MP4_MODS", (dir / "mods").string());
    Config config;
    config.video = config.audio = false;
    config.romPath = (dir / "romfs").string();
    CHECK(Initialize(config));
    CHECK(nn::fs::MountRom("rom", 0, nullptr, 0).IsSuccess());
    const Bytes made = ReadAll();
    std::map<Bytes, Asset> assets;
    for (const Asset& x : Assets(made)) assets[x.guid] = x;
    const auto content = [&](const Bytes& guid) { return made.substr(assets[guid].offset, assets[guid].stored); };
    CHECK(assets.size() == 4 && made.size() == 32 + Get<uint64_t>(made, 4));
    CHECK(content(one) == other && assets[one].size == other.size() && content(two) == room);
    CHECK(content(known) == "model in the patch" && content(fresh) == "a new model");
    const size_t about = FindAbout(made, fresh);
    CHECK(about && made.substr(about + 4, Get<uint32_t>(made, about)) == "its sizes");
    Shutdown();
    std::error_code busy;  // Windows removes no file that is still open
    std::filesystem::remove_all(dir, busy);
    return Done();
}
