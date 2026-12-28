// port/setup/Update.cpp: GitHub's list, the ZIP, and the change of the program's files, on folders the test makes itself.
#include <cstring>
#include <fstream>
#include <iterator>

#include "../launcher/Sha256.h"
#include "../setup/Update.h"
#include "Check.h"

using namespace setup;
using namespace setup::update;

static void Write(const sfs::path& p, const std::string& text) {
    sfs::create_directories(p.parent_path());
    std::ofstream(p, std::ios::binary) << text;
}
static std::string Read(const sfs::path& p) {
    std::ifstream in(p, std::ios::binary);
    return {std::istreambuf_iterator<char>(in), {}};
}
static std::string Hash(const std::string& data) {
    uint8_t h[32];
    launcher::Sha256Sum sum;
    sum.Add((const uint8_t*)data.data(), data.size());
    sum.End(h);
    std::string out;
    for (const uint8_t b : h) out += "0123456789abcdef"[b >> 4], out += "0123456789abcdef"[b & 15];
    return out;
}
static std::string FromHex(const char* text) {
    std::string out;
    for (; *text; text += 2) out += (char)std::stoi(std::string(text, 2), nullptr, 16);
    return out;
}
static uint32_t Crc(const std::string& data) {
    uint32_t c = ~0u;
    for (const char b : data) {
        c ^= (uint8_t)b;
        for (int i = 0; i < 8; i++) c = c & 1 ? 0xEDB88320 ^ (c >> 1) : c >> 1;
    }
    return ~c;
}

struct Packed {
    std::string name, text, deflated;   // the last empty: stored
};
static std::string Zip(const std::vector<Packed>& files) {
    std::string out, list;
    const auto put = [](std::string& to, uint32_t v, int n) {
        for (int i = 0; i < n; i++) to += (char)(v >> 8 * i);
    };
    for (const Packed& f : files) {
        const std::string& data = f.deflated.empty() ? f.text : f.deflated;
        std::string head;
        put(head, 20, 2), put(head, 0, 2), put(head, f.deflated.empty() ? 0 : 8, 2), put(head, 0, 4), put(head, Crc(f.text), 4);
        put(head, (uint32_t)data.size(), 4), put(head, (uint32_t)f.text.size(), 4), put(head, (uint32_t)f.name.size(), 2), put(head, 0, 2);
        put(list, 0x02014B50, 4), put(list, 20, 2), list += head, put(list, 0, 10), put(list, (uint32_t)out.size(), 4), list += f.name;
        put(out, 0x04034B50, 4), out += head + f.name + data;
    }
    const uint32_t at = (uint32_t)out.size();
    out += list;
    put(out, 0x06054B50, 4), put(out, 0, 4), put(out, (uint32_t)files.size(), 2), put(out, (uint32_t)files.size(), 2);
    put(out, (uint32_t)list.size(), 4), put(out, at, 4), put(out, 0, 2);
    return out;
}

// made with Python's zlib: words of a small generator (a block with codes of its own), and one with the fixed codes
static const char* const kOwnCodes =
    "7d55496e43210cbd0a47000c18b6d977d5136451a99552a54aa59ebf66fa36e6278b4fb0f1f03cc6d96cdeee8f9f4f73b9de6efd78bfdf06cf172b5f"
    "138229f435e2efebf7fe182786622e1fd76f93eb6bbdb4c3173f041a59edb2edc612af19c3c66b0794d0d4a28bdd33242b25eb9b0423f421a541769f"
    "0056823fa215643bd0a6c6ef201abbde9cb314aaeb4f87b0c45be9028e1c7936c030397af5d815b1b1118b4c13bbe88c7e8f310b601cc3f4a2427347"
    "25920bc3100351905e24544096468484646f11b065d1033a89bb79161374bf6288f4999871f7c68837385cc119707f8c318acaaa69784dea1e3a9b2a"
    "81ab94ccc5526d5f7954266d0621adb5e5089ef48ab3d6af2de1c806eb1f09ead3e2bd6e872a1973914ea6399de3486dcb556e9a216d52dd11c0029b"
    "5f75000bf61ec019fc363634980af918fa5c585cb7fed93610e5c8980c445418b6a6a769174a30c9201cd5ada063dcc7b6551e701b36964a1916ff1b"
    "16168d24da7efd5409d9b7e4772aa313d26eee4646e5690df6664d683cc09319a42e0b64ac2c89b328821f79f171dec6aa2b0138e388562f5c5198ad"
    "70f53df99169b2e708e39acc673bec64245795a5eb4e35d7ddb10ee4f93a507f27cab252aea4cf59260133fc03";
static const char* const kFixedCodes =
    "0bcbd4f5d7f549540843a51501";
static std::string Words() {
    const char* const names[] = {"Morph", "Ball", "Beam", "visor", nullptr, "Sol"};
    std::string out;
    uint32_t s = 7;
    for (int i = 0; i < 400; i++) {
        s = (s * 1103515245u + 12345u) & 0x7FFFFFFF;
        const char* const n = names[(s >> 20) % 6];
        out += (i ? " " : "") + (n ? std::string(n) : std::to_string(s >> 16 & 1023));
    }
    return out;
}

static void TestVersions() {
    CHECK(Newer("0.4.0", "0.3.0") && Newer("v0.10.0", "0.9.9") && Newer("0.3.0.1", "0.3") && Newer("1.0", ""));
    CHECK(!Newer("0.3.0", "0.3.0") && !Newer("0.3", "0.3.0") && !Newer("0.2.9", "0.3.0") && !Newer("test-2026", "0.3.0") && !Newer("", "") && !Newer("1.", "0.1"));
}

static std::string Entry(const std::string& tag, const std::string& more, const std::string& files) {
    return R"({"tag_name":")" + tag + R"(","name":")" + tag + R"(: a \"big\" one \u00fc \ud83d\ude00","html_url":"https://github.com/x","body":"[{]}\\","author":{"id":1.5e3,"x":null},)" +
           more + R"("assets":[)" + files + "]}";
}
static std::string File(const std::string& tag, const std::string& name, const std::string& digest = "sha256:" + std::string(64, 'a'),
                        const std::string& from = "https://github.com/Furion-93/lamorn-archive/releases/download/") {
    return R"({"name":")" + name + R"(","size":77,"digest":")" + digest + R"(","browser_download_url":")" + from + tag + "/" + name + R"("})";
}
static void TestList() {
    const std::string end = ".zip", good = File("v0.3.0", "SHA256SUMS.txt") + "," + File("v0.3.0", "MP4-v0.3.0-windows.zip");
    const auto newest = [&](const std::string& entries) { return Newest("[ " + entries + " ]\n", "-windows", end); };
    auto r = newest(Entry("v0.2.0", "", File("v0.2.0", "a-windows.zip")) + "," + Entry("v0.3.0", R"("draft":false,"prerelease":true,)", good) + "," + Entry("v0.1.0", "", File("v0.1.0", "b-windows.zip")));
    CHECK(r && r->version == "0.3.0" && r->size == 77 && r->sha256 == std::string(64, 'a') && r->page == "https://github.com/x");
    CHECK(r && r->title == "a \"big\" one \xC3\xBC \xF0\x9F\x98\x80" && r->url.ends_with("/v0.3.0/MP4-v0.3.0-windows.zip"));
    r = newest(Entry("v0.4.0", "", File("v0.4.0", "MP4-v0.4.0-linux-x86_64.zip") + "," + File("v0.4.0", "MP4-v0.4.0-windows-x64.zip")));
    CHECK(r && r->url.ends_with("/MP4-v0.4.0-windows-x64.zip"));
    CHECK(!newest(Entry("v0.3.0", R"("draft":true,)", good)));
    CHECK(!newest(Entry("test-1", "", good)));
    CHECK(!newest(Entry("v0.3.0", "", File("v0.3.0", "MP4-linux-x86_64.AppImage"))));
    CHECK(!newest(Entry("v0.3.0", "", File("v0.3.0", "x-windows.zip", ""))));      // no checksum
    CHECK(!newest(Entry("v0.3.0", "", File("v0.3.0", "x-windows.zip", "sha256:" + std::string(64, 'a'), "https://example.com/"))));
    CHECK(!Newest("", "-windows", end) && !Newest("{\"message\":\"no\"}", "-windows", end) && !Newest("[{\"tag_name\":\"v1.0\"", "-windows", end) && !Newest(std::string(5000, '['), "-windows", end));
}

static void TestZip(const sfs::path& top) {
    const sfs::path file = top / "a.zip", to = top / "a";
    std::error_code ec;
    const auto unzip = [&](const std::string& data) {
        Write(file, data);
        sfs::remove_all(to);
        return Unzip(file, to, &ec);
    };
    const std::string words = Words(), whole = Zip({{"MP4/", "", ""}, {"MP4/mp4.exe", words, FromHex(kOwnCodes)}, {"MP4/lib/b.dll", "Vi-O-La Vi-O-La Vi-O-La!", FromHex(kFixedCodes)}, {"MP4/leer.txt", "", ""}});
    CHECK(unzip(whole) && !ec);
    CHECK(Read(to / "mp4.exe") == words && Read(to / "lib" / "b.dll") == "Vi-O-La Vi-O-La Vi-O-La!" && sfs::is_regular_file(to / "leer.txt"));
    CHECK(unzip(Zip({{"a.dll", "1", ""}, {"MP4/b.dll", "2", ""}})) && Read(to / "MP4" / "b.dll") == "2");   // no folder in common: names stay
    for (size_t i = 0; i < whole.size(); i += 7) {      // damaged anywhere: refused, or what was hit did not matter
        std::string bad = whole;
        bad[i] ^= 0x55;
        if (unzip(bad)) CHECK(!sfs::exists(to / "mp4.exe") || Read(to / "mp4.exe") == words);
        CHECK(!unzip(whole.substr(0, i)));
    }
    for (const char* name : {"../x.dll", "a/../../x.dll", "/x.dll", "C:/x.dll", "a\\x.dll", "save/save.bin", "SAVE/save.bin", "pc_settings.ini", "exefs/main", "randomizer_places.txt", "save./x", "launcher.ini", "PC_Profiles.ini", "save_bossrush/save.bin", "screenshots/a.png"})
        CHECK(!unzip(Zip({{"ok.dll", "1", ""}, {name, "2", ""}})));
}

static std::map<std::string, std::string> Files(const sfs::path& folder) {
    std::map<std::string, std::string> out;
    for (const auto& e : sfs::recursive_directory_iterator(folder))
        if (const std::string n = e.path().lexically_relative(folder).generic_string(); e.is_regular_file() && n.find("update/") == std::string::npos && !n.ends_with("launcher.ini")) out[n] = Read(e.path());
    return out;
}

static void TestInstall(const sfs::path& top, bool appImage) {
    const sfs::path folder = top / (appImage ? "apps" : "windows"), game = appImage ? folder / "MP4" : folder;
    const std::string name = appImage ? "MP4-v0.3.0.AppImage" : "";
    const Place place{folder, name, game};
    Write(game / "exefs" / "main", "NSO0"), Write(game / "save" / "save.bin", "mine"), Write(game / "pc_settings.ini", "Fullscreen = 1\n");
    if (appImage) Write(folder / name, "old image");
    else Write(folder / "Launcher.exe", "old launcher"), Write(folder / "mp4.exe", "old game"), Write(folder / "gone.dll", "old dll"), Write(folder / "SDL2.dll", "old sdl");
    const auto before = Files(folder);
    const std::string package = appImage ? "new image" : Zip({{"MP4/Launcher.exe", "new launcher", ""}, {"MP4/mp4.exe", "new game", ""}, {"MP4/SDL2.dll", "new sdl", ""}, {"MP4/fresh/x.dll", "new", ""}});

    std::string sent = package;
    int exit = 0, runs = 0;
    bool online = true;
    Progress progress;
    Tools tools;
    tools.get = [&](const std::string& url, const Take& take, std::string* problem) {
        CHECK(url == "https://there");
        for (size_t i = 0; i < sent.size(); i += 5)
            if (!take(sent.data() + i, std::min<size_t>(5, sent.size() - i))) return false;
        if (!online) *problem = "offline";
        return online;
    };
    tools.run = [&](const sfs::path& program, const std::vector<std::string>& a) {
        runs++;
        CHECK(program.parent_path() == game / "update" / "new" && a.size() == 2 && a[0] == "--fits" && sfs::path(a[1]) == game / "exefs" / "main");
        CHECK(Files(folder) == before);
        return exit;
    };
    tools.errorText = [](std::error_code e) { return e.message(); };
    const Release release{"0.4.0", "", "", "https://there", Hash(package), package.size()};
    const auto install = [&] {
        progress.done = progress.total = 0;
        return update::Install(tools, release, place, &progress);
    };
    const auto refused = [&](bool tried) {
        const Result r = install();
        CHECK(!r.ok && !r.text.empty() && Files(folder) == before && !sfs::exists(game / "update" / "new") && !sfs::exists(game / "update" / "download.part"));
        CHECK(Tried(game, release) == tried && Before(place).empty());
    };
    online = false, refused(false), online = true;
    sent[3] ^= 1, refused(false), sent = package;
    sent += "x", refused(false), sent = package;
    sent.pop_back(), refused(false), sent = package;
    progress.cancel = true, refused(true), progress.cancel = false;
    CHECK(runs == 0);
    exit = 1, refused(true), exit = 0;

    CHECK(install().ok && runs == 2 && Tried(game, release));
    const auto after = Files(folder);
    if (appImage) CHECK(after.at(name) == "new image");
    else CHECK(after.at("Launcher.exe") == "new launcher" && after.at("mp4.exe") == "new game" && after.at("SDL2.dll") == "new sdl" && after.at("fresh/x.dll") == "new" && after.at("gone.dll") == "old dll");
    CHECK(after.at((appImage ? "MP4/" : "") + std::string("save/save.bin")) == "mine");
    CHECK(!sfs::exists(game / "update" / "new") && !sfs::exists(game / "update" / "swap.txt"));
    CHECK(Before(place) == kVersion);
    // the way back, and forward again
    CHECK(WriteMode(game, Mode::Auto) && ReadMode(game) == Mode::Auto);
    CHECK(GoBack(tools, place).ok && ReadMode(game) == Mode::Ask);
    CHECK(Files(folder).at(appImage ? name : "mp4.exe") == (appImage ? "old image" : "old game"));
    CHECK(GoBack(tools, place).ok && Files(folder).at(appImage ? name : "mp4.exe") == (appImage ? "new image" : "new game"));
    CHECK(WriteMode(game, Mode::Off) && ReadMode(game) == Mode::Off);
    CHECK(TakeNews(game).find(kVersion) != std::string::npos && TakeNews(game).empty());
}

// A run that ended at any step of the change: the next start has one version whole
static void TestRecover(const sfs::path& top) {
    const std::vector<sfs::path> names = {"SDL2.dll", "mp4.exe", "x.dll", "Launcher.exe"};     // x.dll: only in the new one
    for (int step = 0; step <= 8; step++) {
        const sfs::path f = top / ("r" + std::to_string(step)), u = f / "update";
        const Place place{f, "", f};
        for (const auto& n : names) {
            if (n != "x.dll") Write(f / n, "old");
            Write(u / "new" / n, "new");
        }
        sfs::create_directories(u / "old");
        Write(u / "swap.txt", "SDL2.dll\nmp4.exe\nx.dll\nLauncher.exe\nend\n");
        for (int s = 0; s < step; s++) {
            const sfs::path n = names[s / 2];
            if (s % 2) sfs::rename(u / "new" / n, f / n);
            else if (n != "x.dll") sfs::rename(f / n, u / "old" / n);
        }
        Recover(place);
        const auto now = Files(f);
        const std::string want = step == 8 ? "new" : "old";
        CHECK(now.size() == (step == 8 ? 4u : 3u) && now.at("SDL2.dll") == want && now.at("mp4.exe") == want && now.at("Launcher.exe") == want);
        CHECK(!sfs::exists(u / "swap.txt") && !sfs::exists(u / "new"));
    }
    const sfs::path f = top / "half";       // ended while writing the list
    Write(f / "mp4.exe", "old"), Write(f / "update" / "new" / "mp4.exe", "new"), Write(f / "update" / "swap.txt", "mp4.e");
    Recover({f, "", f});
    CHECK(Files(f).size() == 1 && Read(f / "mp4.exe") == "old" && !sfs::exists(f / "update" / "swap.txt"));
    // a file that cannot move: all as before
    const sfs::path g = top / "stuck";
    Write(g / "a.dll", "old"), Write(g / "mp4.exe", "old"), Write(g / "update" / "new" / "a.dll", "new");
    std::error_code ec;
    CHECK(!Swap({g, "", g}, {"a.dll", "mp4.exe"}, &ec) && ec);
    CHECK(Read(g / "a.dll") == "old" && Read(g / "mp4.exe") == "old" && !sfs::exists(g / "update" / "swap.txt"));
}

int main() {
    const sfs::path top = sfs::temp_directory_path() / ("mp4port_update_test_" + std::to_string(std::hash<std::string>()(sfs::current_path().string())));
    sfs::remove_all(top);
    TestVersions();
    TestList();
    TestZip(top);
    TestInstall(top, false);
    TestInstall(top, true);
    TestRecover(top);
    sfs::remove_all(top);
    return Done();
}
