// The Linux launcher (Windows: Launcher.cpp) of the native build, with GTK 3: takes the game's files out of the player's own
// dump (Session.cpp, Install.cpp), then starts mp4 with the right folders. It holds and downloads nothing of the game.
// New versions of the AppImage come from GitHub (Update.cpp).
// Everything lies in its own folder: exefs, romfs, save, cache, pc_settings.ini, log.txt.
// In the AppImage (tools/appimage.py), which is read-only, that is the folder MP4 beside the AppImage;
// in the Flatpak (tools/flatpak.py) MP4 in the sandbox's data folder, ~/.var/app/<kId>/data.
//   --install <dump folder or .nup package> | --verify | --play | --report   the same without a window; exit code 0 = done (text on stdout)
//   --steam                                        for Steam's library, where nobody sees a window: plays at once when the game is installed
//   --update                                       a newer version, if there is one; --fits <main>: whether mp4 takes this exefs/main
//   --prepare [--game=<dump folder or .nup package>]   the setup step for RecompLauncher (Session.h), whose RECOMPLAUNCHER_DATA
//                                                  names the folder for all that is written, in place of the ones above
//   <dump folder>                                  the window with this folder chosen
#include <fcntl.h>
#include <gtk/gtk.h>
#include <pwd.h>
#include <sys/utsname.h>
#include <sys/wait.h>
#include <unistd.h>

#include <cerrno>
#include <cstring>
#include <fstream>
#include <thread>

#include "Art.h"
#include "Report.h"
#include "Session.h"
#include "Update.h"
#include "Web.h"

namespace {
using setup::Result;
using setup::T;
using setup::sfs::path;

const char* const kTitle = "MP4 Launcher";
const char* const kId = "io.github.mp4port.Launcher";
path gProgram;  // the launcher's folder, with mp4
path gGame;     // the game's folder: the same, but for AppImage, Flatpak and RecompLauncher
path gAppImage; // its file, or empty
bool gFlatpak;
std::string gLastRun = "not in this session";     // how the game ended, for the report

// ---- the game's program ------------------------------------------------------------------------------------------------

typedef std::vector<std::pair<std::string, std::string>> Variables;

// Starts mp4 with its output in a file -> pid, or -1 and *error
pid_t Start(const path& log, const Variables& variables, int* error) {
    const std::string program = (gProgram / "mp4").string(), folder = gGame.string(), file = log.string();
    // nothing may be allocated between fork and exec: other threads may hold the heap's lock
    std::vector<std::string> kept;
    Variables all = variables;
    std::error_code ec;
    if (const path lib = gProgram / "lib"; setup::sfs::is_directory(lib, ec)) {     // SDL2 and FFmpeg of AppImage and Flatpak
        const char* old = g_getenv("LD_LIBRARY_PATH");
        all.push_back({"LD_LIBRARY_PATH", lib.string() + (old && *old ? std::string(":") + old : "")});
    }
    for (char** e = environ; *e; e++) {
        const std::string line = *e;
        bool replaced = line.rfind("MP4X_CHECK=", 0) == 0;
        for (const auto& [name, value] : all) replaced |= line.rfind(name + "=", 0) == 0;
        if (!replaced) kept.push_back(line);
    }
    for (const auto& [name, value] : all) kept.push_back(name + "=" + value);
    std::vector<char*> env;
    for (std::string& line : kept) env.push_back(line.data());
    env.push_back(nullptr);
    char* const argv[] = {const_cast<char*>(program.c_str()), nullptr};
    int pipe[2];
    if (pipe2(pipe, O_CLOEXEC) != 0) {
        *error = errno;
        return -1;
    }
    const pid_t pid = fork();
    if (pid == 0) {
        const int out = open(file.c_str(), O_WRONLY | O_CREAT | O_TRUNC, 0644), in = open("/dev/null", O_RDONLY);
        if (out >= 0 && in >= 0 && dup2(in, 0) >= 0 && dup2(out, 1) >= 0 && dup2(out, 2) >= 0 && chdir(folder.c_str()) == 0)
            execve(program.c_str(), argv, env.data());
        const int code = errno;
        const ssize_t ignored = write(pipe[1], &code, sizeof(code));
        (void)ignored;
        _exit(127);
    }
    const int forkError = errno;
    close(pipe[1]);
    int code = pid < 0 ? forkError : 0;
    ssize_t n = 0;
    if (pid > 0)    // closed by a successful exec
        while ((n = read(pipe[0], &code, sizeof(code))) < 0 && errno == EINTR) {}
    close(pipe[0]);
    if (pid > 0 && n <= 0) return pid;
    if (pid > 0) waitpid(pid, nullptr, 0);
    *error = code;
    return -1;
}
int Wait(pid_t pid) {
    int status = 0;
    while (waitpid(pid, &status, 0) < 0 && errno == EINTR) {}
    return WIFEXITED(status) ? WEXITSTATUS(status) : 128 + WTERMSIG(status);
}

std::string StartProblem(int error) {
    if (error == ENOENT)
        return T("Das Programm mp4 fehlt. Bitte das Paket vollständig in einen Ordner entpacken.",
                 "The program mp4 is missing. Please extract the whole package into one folder.");
    if (error == EACCES)
        return T("Das Programm mp4 darf nicht ausgeführt werden. Bitte mit „chmod +x mp4“ erlauben und prüfen, ob das Laufwerk mit noexec eingehängt ist.",
                 "The program mp4 may not be run. Please allow it with \"chmod +x mp4\" and check whether the drive is mounted with noexec.");
    return setup::Replace(T("mp4 konnte nicht gestartet werden: %", "mp4 could not be started: %"), g_strerror(error));
}

// The dynamic linker's complaint in a log, or empty
std::string LibraryProblem(int code, const path& log) {
    if (code != 127 && code != 1) return {};
    std::ifstream in(log);
    for (std::string line; std::getline(in, line);) {
        const std::string mark = "error while loading shared libraries: ";
        if (const size_t at = line.find(mark); at != std::string::npos) {
            const std::string rest = line.substr(at + mark.size());
            return setup::Replace(T("Eine Bibliothek fehlt: %. Welche Pakete nötig sind, steht in README.txt.",
                                    "A library is missing: %. README.txt lists the packages needed."), rest.substr(0, rest.find(':')));
        }
        // a system older than the one it was built on
        if (const size_t at = line.find("version `"); at != std::string::npos && line.find("not found") != std::string::npos)
            return setup::Replace(T("Dieses System ist zu alt für das Programm (% fehlt).", "This system is too old for the program (% is missing)."),
                                  line.substr(at + 9, line.find('\'', at) - at - 9));
    }
    return {};
}

int Check(const path& main, std::string* problem) {
    const path log = gGame / "check.part";
    int error = 0;
    const pid_t pid = Start(log, {{"MP4_MAIN", main.string()}, {"MP4X_CHECK", "1"}}, &error);
    const int code = pid < 0 ? 1 : Wait(pid);
    *problem = pid < 0 ? StartProblem(error) : LibraryProblem(code, log);
    std::error_code ec;
    setup::sfs::remove(log, ec);
    return code;
}
const setup::Host kHost = {Check, [](std::error_code e) { return std::string(g_strerror(e.value())); }};

pid_t Play(std::string* problem, std::string* note = nullptr) {
    if (*problem = setup::ComputerProblem(); !problem->empty()) return -1;
    std::error_code ec;
    const std::string places = setup::PreparePlay(gGame);
    if (note) *note = places;
    setup::sfs::create_directories(gGame / "save", ec);
    setup::sfs::create_directories(setup::CacheFolder(gGame), ec);
    setup::sfs::create_directories(setup::LogFile(gGame).parent_path(), ec);
    setup::sfs::rename(setup::LogFile(gGame), setup::PreviousLog(gGame), ec);
    Variables v = {{"MP4_MAIN", (gGame / "exefs" / "main").string()}, {"MP4_ROMFS", (gGame / "romfs").string()},
                   {"MP4_SAVE", (gGame / "save").string()}, {"MP4_CACHE", setup::CacheFolder(gGame).string()}};
    if (*setup::update::kVersion) v.push_back({"MP4X_VERSION", setup::update::kVersion});  // seen in the title's menu
    if (!g_getenv("MP4_MODS")) v.push_back({"MP4_MODS", (gGame / "mods").string()});
    // WSL draws in software without this; the Flatpak's OpenGL does not see WSL's libraries
    if (!gFlatpak && access("/dev/dxg", F_OK) == 0 && !g_getenv("GALLIUM_DRIVER")) v.push_back({"GALLIUM_DRIVER", "d3d12"});
    int error = 0;
    const pid_t pid = Start(setup::LogFile(gGame), v, &error);
    if (pid < 0) *problem = StartProblem(error);
    return pid;
}

// A desktop entry that starts the launcher -> its file, or empty
path DesktopEntry(const std::string& id, const std::string& name, const std::string& argument) {
    // the desktop entry's own quoting, then the one of its strings
    std::string quoted = "\"";
    for (char c : (gAppImage.empty() ? gProgram / "launcher" : gAppImage).string()) {
        if (std::strchr("\"`$\\", c)) quoted += '\\';
        if (c == '%') quoted += '%';
        quoted += c;
    }
    quoted += '"';
    std::string text;
    for (char c : quoted) {
        if (c == '\\') text += '\\';
        text += c;
    }
    const path folder = path(g_get_user_data_dir()) / "applications", file = folder / (id + ".desktop");
    std::error_code ec;
    setup::sfs::create_directories(folder, ec);
    std::ofstream out(file, std::ios::trunc);
    out << "[Desktop Entry]\nType=Application\nName=" << name << "\nExec=" << text << argument << "\nIcon=applications-games\nCategories=Game;\nTerminal=false\n";
    return out.flush() ? file : path();
}
// in the desktop's list of programs
bool MenuEntry() { return !DesktopEntry(kId, kTitle, "").empty(); }

// ---- Steam and the Steam Deck ------------------------------------------------------------------------------------------

std::string FirstLine(const path& file, const std::string& start = "");
bool OnDeck() {     // LCD and OLED
    const std::string name = FirstLine("/sys/class/dmi/id/product_name");
    return FirstLine("/sys/class/dmi/id/sys_vendor") == "Valve" && (name == "Jupiter" || name == "Galileo");
}
bool HasSteam() {
    gchar* program = gFlatpak || setup::gHosted ? nullptr : g_find_program_in_path("steam");
    g_free(program);
    return program != nullptr;
}
// Asks Steam to take the launcher into its library, the way SteamOS' own "Add to Steam" does it (steamos-add-to-steam)
Result AddToSteam() {
    const path file = DesktopEntry(std::string(kId) + ".steam", "Metroid Prime 4", " --steam");
    if (file.empty()) return {false, T("Der Eintrag für Steam konnte nicht angelegt werden.", "The entry for Steam could not be made.")};
    std::ofstream("/tmp/addnonsteamgamefile", std::ios::app).flush();
    gchar* escaped = g_uri_escape_string(file.c_str(), nullptr, FALSE);
    const std::string uri = std::string("steam://addnonsteamgame/") + escaped;
    g_free(escaped);
    GError* error = nullptr;
    if (g_app_info_launch_default_for_uri(uri.c_str(), nullptr, &error))
        return {true, T("An Steam übergeben. Das Spiel steht gleich in der Bibliothek als „Metroid Prime 4“ und startet von dort direkt.",
                        "Handed to Steam. The game will be in your library as \"Metroid Prime 4\" and starts from there directly.")};
    const std::string text = error ? error->message : "";
    g_clear_error(&error);
    return {false, T("Steam konnte nicht geöffnet werden: ", "Steam could not be opened: ") + text};
}
// The first settings for its small screen and its graphics chip. Never touches settings that are there
void DeckSettings() {
    const path file = gGame / "pc_settings.ini";
    std::error_code ec;
    if (!OnDeck() || setup::sfs::exists(file, ec)) return;
    setup::Values v = setup::QualityChoice(1, {});
    v["Fullscreen"] = "1", v["WindowSize"] = "720", v["Resolution"] = "720";
    setup::WriteSettings(file, v);
}

// ---- updates -----------------------------------------------------------------------------------------------------------

namespace update = setup::update;
// Only the AppImage is one of the releases' files. The Flatpak and RecompLauncher keep their programs up to date themselves
bool Updates() { return !gAppImage.empty() && !setup::gHosted && *update::kVersion; }
update::Place OwnPlace() { return {gAppImage.parent_path(), gAppImage.filename().string(), gGame}; }

int RunOther(const path& program, const std::vector<std::string>& arguments) {
    std::vector<std::string> all = {program.string()};
    all.insert(all.end(), arguments.begin(), arguments.end());
    std::vector<char*> argv;
    for (std::string& a : all) argv.push_back(a.data());
    argv.push_back(nullptr);
    gint status = 0;
    if (!g_spawn_sync(gGame.c_str(), argv.data(), nullptr, (GSpawnFlags)(G_SPAWN_STDOUT_TO_DEV_NULL | G_SPAWN_STDERR_TO_DEV_NULL), nullptr, nullptr, nullptr, nullptr, &status, nullptr)) return -1;
    return WIFEXITED(status) ? WEXITSTATUS(status) : -1;
}
const update::Tools kTools = {setup::Get, RunOther, [](std::error_code e) { return std::string(g_strerror(e.value())); }};

// The AppImage again, now another file, in place of this process: whoever waits for it goes on waiting
int StartAgain(const char* argument) {
    for (int fd = 3; fd < 1024; fd++)       // among them the pipe that keeps the old AppImage's files there
        if (const int flags = fcntl(fd, F_GETFD); flags >= 0) fcntl(fd, F_SETFD, flags | FD_CLOEXEC);
    for (const char* name : {"APPIMAGE", "APPDIR", "ARGV0", "OWD"}) g_unsetenv(name);
    std::error_code ec;
    const std::string program = (gAppImage.empty() ? setup::sfs::read_symlink("/proc/self/exe", ec) : gAppImage).string();
    if (chdir(gGame.c_str()) == 0) execl(program.c_str(), program.c_str(), argument, nullptr);
    return 1;
}

// ---- error report ------------------------------------------------------------------------------------------------------

std::string FirstLine(const path& file, const std::string& start) {   // the rest of the first line that begins so
    std::ifstream in(file);
    for (std::string line; std::getline(in, line);)
        if (line.rfind(start, 0) == 0) return line.substr(start.size());
    return {};
}
std::string SystemInfo() {
    std::string cpu = FirstLine("/proc/cpuinfo", "model name"), memory = FirstLine("/proc/meminfo", "MemTotal:");
    if (const size_t at = cpu.find(':'); at != std::string::npos) cpu.erase(0, at + 2);
    if (const size_t at = memory.find_first_not_of(' '); at != std::string::npos) memory.erase(0, at);
    std::string system = FirstLine(gFlatpak ? "/run/host/os-release" : "/etc/os-release", "PRETTY_NAME=");
    std::erase(system, '"');
    utsname u = {};
    uname(&u);
    const auto env = [](const char* name) { return std::string(g_getenv(name) ? g_getenv(name) : "-"); };
    const std::string version = update::kVersion;
    std::string out = "Launcher: Linux, " + std::string(gFlatpak ? "Flatpak" : !gAppImage.empty() ? "AppImage" : "folder") + (version.empty() ? "" : ", v" + version) + ", built " __DATE__ "\n" +
                      "Last run: " + gLastRun + "\nSystem: " + system + ", kernel " + u.release + (access("/dev/dxg", F_OK) == 0 ? " (WSL)" : "") + (OnDeck() ? " (Steam Deck)" : "") +
                      "\nDesktop: " + env("XDG_CURRENT_DESKTOP") + ", " + env("XDG_SESSION_TYPE") + "\nCPU: " + cpu + "\nMemory: " + memory + "\n";
    // the names of the cards are in the log ("gl:", "vk:"); here all that the PC has, with their drivers
    std::error_code ec;
    for (const auto& e : setup::sfs::directory_iterator("/sys/class/drm", ec)) {
        const std::string name = e.path().filename().string();
        if (name.rfind("card", 0) != 0 || name.find('-') != std::string::npos) continue;
        const path device = e.path() / "device";
        out += "Graphics card: " + FirstLine(device / "vendor") + ":" + FirstLine(device / "device") + ", driver " + FirstLine(device / "uevent", "DRIVER=") + "\n";
    }
    if (const std::string nvidia = FirstLine("/proc/driver/nvidia/version", "NVRM version: "); !nvidia.empty()) out += "NVIDIA: " + nvidia + "\n";
    return out;
}
path Report() {
    const passwd* user = getpwuid(getuid());
    const char* home = g_getenv("HOME");
    return setup::MakeReport(gGame, gProgram / "mp4", SystemInfo(), {home ? home : "", user && user->pw_name ? user->pw_name : ""});
}

// ---- window ------------------------------------------------------------------------------------------------------------

enum class Page { Setup, Working, Ready, Running, Advanced, Saves, Updates } gPage;
GtkWidget *gWindow, *gPages, *gFolder, *gBrowse, *gEntry, *gInstall, *gBar, *gCancel, *gBack;
GtkWidget *gLanguage, *gPlay, *gFullscreen, *gSize, *gPicture, *gRenderer, *gVerify, *gOpen, *gLog, *gAgain, *gStatus;
GtkWidget *gQuality, *gMore, *gReport, *gSaves, *gShots, *gSavesNow, *gSaved, *gRestore, *gSavesBack, *gSteam, *gAddSteam;
GtkWidget *gBadge, *gUpdates, *gUpdateNow, *gUpdateNew, *gUpdateMode, *gUpdateLook, *gUpdatePage, *gUpdateBack, *gUpdateOld, *gUpdateGo, *gUpdateBar, *gUpdateCancel;
std::vector<setup::SavedState> gStates;   // in the list of the page Saves
std::vector<GtkWidget*> gOptions;    // one per setup::kOptions
setup::Progress gProgress;
std::thread gThread;
Result gResult;
std::string gDump;
enum class Job { Install, Verify, Update, GoBack } gJob;
std::optional<update::Release> gNewer;  // than this launcher
bool gLooking, gLooked, gRestart;       // asking GitHub; it answered; start the launcher again at the end
bool gFilling, gCloseLater;

enum class Tone { Plain, Good, Bad };
void Say(const std::string& text, Tone tone) {
    gtk_label_set_text(GTK_LABEL(gStatus), text.c_str());
    GtkStyleContext* style = gtk_widget_get_style_context(gStatus);
    for (const char* name : {"good", "bad"}) gtk_style_context_remove_class(style, name);
    if (tone != Tone::Plain) gtk_style_context_add_class(style, tone == Tone::Good ? "good" : "bad");
}

void ShowSettings() {
    const path file = gGame / "pc_settings.ini";
    const setup::Shown s = setup::ReadShown(file);
    const setup::Values values = setup::ReadSettings(file);
    gFilling = true;    // no writing back
    gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(gFullscreen), s.fullscreen);
    gtk_combo_box_set_active(GTK_COMBO_BOX(gSize), s.window);
    gtk_combo_box_set_active(GTK_COMBO_BOX(gPicture), s.picture);
    gtk_combo_box_set_active(GTK_COMBO_BOX(gRenderer), s.renderer);
    gtk_combo_box_set_active(GTK_COMBO_BOX(gQuality), setup::QualityOf(values));
    for (size_t i = 0; i < gOptions.size(); i++) gtk_combo_box_set_active(GTK_COMBO_BOX(gOptions[i]), setup::PlaceOf(setup::kOptions[i], values));
    gFilling = false;
}

void ShowSaves() {
    gStates = setup::SavedStates(gGame);
    const std::string now = setup::PresentSave(gGame);
    gtk_label_set_text(GTK_LABEL(gSavesNow), (T("Jetzt: ", "Now: ") + (now.empty() ? std::string(T("kein Spielstand", "no save")) : now)).c_str());
    gtk_combo_box_text_remove_all(GTK_COMBO_BOX_TEXT(gSaved));
    for (const auto& s : gStates) gtk_combo_box_text_append_text(GTK_COMBO_BOX_TEXT(gSaved), s.text.c_str());
    if (gStates.empty()) gtk_combo_box_text_append_text(GTK_COMBO_BOX_TEXT(gSaved), T("noch keine Sicherung", "no copy yet"));
    gtk_combo_box_set_active(GTK_COMBO_BOX(gSaved), 0);
    for (GtkWidget* w : {gSaved, gRestore}) gtk_widget_set_sensitive(w, !gStates.empty());
}

void ShowUpdates() {
    const std::string old = update::Before(OwnPlace());
    const bool work = gPage == Page::Working, bar = work && gJob == Job::Update;
    gtk_label_set_text(GTK_LABEL(gUpdateNow), setup::Replace(T("Installiert: Version %", "Installed: version %"), std::string("v") + update::kVersion).c_str());
    std::string text = T("Noch nicht nachgesehen.", "Not looked yet.");
    if (gLooking) text = T("Auf GitHub wird nachgesehen …", "Looking on GitHub …");
    else if (gNewer) text = setup::Replace(setup::Replace(T("Neu: Version % (%)", "New: version % (%)"), "v" + gNewer->version), update::Megabytes(gNewer->size)) +
                            (gNewer->title.empty() ? "" : "\n" + gNewer->title);
    else if (gLooked) text = T("Das ist die neueste Version.", "This is the newest version.");
    gtk_label_set_text(GTK_LABEL(gUpdateNew), text.c_str());
    gFilling = true;
    gtk_combo_box_set_active(GTK_COMBO_BOX(gUpdateMode), (int)update::ReadMode(gGame));
    gFilling = false;
    gtk_button_set_label(GTK_BUTTON(gUpdateOld), setup::Replace(T("Z_u % wechseln", "Switch _to %"), "v" + old).c_str());
    gtk_widget_set_visible(gUpdateOld, !old.empty() && !work);
    gtk_widget_set_visible(gUpdateBack, !work);
    gtk_widget_set_visible(gUpdatePage, gNewer && !gNewer->page.empty());
    for (GtkWidget* w : {gUpdateBar, gUpdateCancel}) gtk_widget_set_visible(w, bar);
    gtk_widget_set_sensitive(gUpdateCancel, TRUE);
    gtk_widget_set_sensitive(gUpdateLook, !work && !gLooking);
    gtk_widget_set_sensitive(gUpdateMode, !work);
    gtk_widget_set_sensitive(gUpdateGo, !work && gNewer);
}

void Show(Page page) {
    gPage = page;
    const bool work = page == Page::Working, renew = page == Page::Updates || (work && (gJob == Job::Update || gJob == Job::GoBack)),
               install = work && gJob == Job::Install, first = page == Page::Setup || install, run = page == Page::Running;
    gtk_stack_set_visible_child_name(GTK_STACK(gPages), first ? "setup" : page == Page::Advanced ? "advanced" : page == Page::Saves ? "saves" : renew ? "updates" : "play");
    for (GtkWidget* w : {gBrowse, gEntry}) gtk_widget_set_sensitive(w, !work);
    gtk_widget_set_sensitive(gInstall, !work && !gDump.empty());
    for (GtkWidget* w : {gPlay, gFullscreen, gSize, gPicture, gRenderer, gQuality, gMore, gReport, gSaves, gUpdates, gBadge}) gtk_widget_set_sensitive(w, !work && !run);
    gtk_widget_set_sensitive(gLanguage, !work && !run);
    gtk_widget_set_visible(gBadge, gNewer.has_value());
    if (gNewer) gtk_button_set_label(GTK_BUTTON(gBadge), setup::Replace(T("_Update auf % …", "_Update to % …"), "v" + gNewer->version).c_str());
    if (renew) ShowUpdates();
    gtk_widget_set_visible(gBar, install);
    gtk_widget_set_visible(gCancel, install);
    gtk_widget_set_sensitive(gCancel, TRUE);
    gtk_widget_set_visible(gBack, page == Page::Setup && setup::Installed(gGame));
    gtk_button_set_label(GTK_BUTTON(gPlay), run ? T("Spiel läuft", "Running") : T("Spielen", "Play"));
    if (page == Page::Ready || page == Page::Advanced) ShowSettings();
    if (page == Page::Saves) ShowSaves(), gtk_widget_grab_focus(gSavesBack);
    if (page == Page::Ready) gtk_widget_grab_focus(gPlay);
    if (page == Page::Updates) gtk_widget_grab_focus(gNewer ? gUpdateGo : gUpdateBack);
}

void UseFolder(const std::string& folder) {
    gDump = folder;
    gchar* shown = g_filename_display_name(folder.c_str());
    gtk_entry_set_text(GTK_ENTRY(gFolder), shown);
    g_free(shown);
    Show(Page::Setup);
    const Result r = setup::LookAt(folder, gGame);
    Say(r.text, r.ok ? Tone::Good : Tone::Bad);
    if (r.ok) gtk_widget_grab_focus(gInstall);
}

gboolean ShowProgress(gpointer) {
    if (gPage != Page::Working) return G_SOURCE_REMOVE;
    const uint64_t total = gProgress.total, done = gProgress.done;
    if (total && !gProgress.cancel) {
        const auto text = gJob == Job::Update ? update::Megabytes : setup::Gigabytes;
        for (GtkWidget* bar : {gBar, gUpdateBar}) gtk_progress_bar_set_fraction(GTK_PROGRESS_BAR(bar), (double)done / total);
        if (gJob == Job::Update && done == total) Say(T("Die neue Version wird geprüft …", "Checking the new version …"), Tone::Plain);
        else Say(text(done) + T(" von ", " of ") + text(total), Tone::Plain);
    }
    return G_SOURCE_CONTINUE;
}

gboolean Finished(gpointer) {
    if (gThread.joinable()) gThread.join();
    if (gCloseLater) {
        gtk_widget_destroy(gWindow);
        return G_SOURCE_REMOVE;
    }
    if (gJob == Job::Update || gJob == Job::GoBack) {
        gRestart = gResult.ok;
        if (gRestart) {
            gtk_widget_destroy(gWindow);
        } else {
            Show(Page::Updates);
            Say(gResult.text, Tone::Bad);
        }
        return G_SOURCE_REMOVE;
    }
    const bool install = gJob == Job::Install;
    std::string text = gResult.text;
    if (install && gResult.ok) DeckSettings();
    if (install && gResult.ok && gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(gEntry)) && !MenuEntry())
        text += T(" Der Menüeintrag konnte nicht angelegt werden.", " The menu entry could not be made.");
    if (install && gResult.ok && gtk_widget_get_visible(gSteam) && gtk_toggle_button_get_active(GTK_TOGGLE_BUTTON(gSteam))) text += " " + AddToSteam().text;
    Show(gResult.ok || !install ? Page::Ready : Page::Setup);
    Say(text, gResult.ok ? Tone::Good : Tone::Bad);
    return G_SOURCE_REMOVE;
}

void Work(Job job) {
    if (gThread.joinable()) gThread.join();
    gJob = job;
    gProgress.cancel = false;
    gProgress.done = gProgress.total = 0;
    for (GtkWidget* bar : {gBar, gUpdateBar}) gtk_progress_bar_set_fraction(GTK_PROGRESS_BAR(bar), 0);
    Show(Page::Working);
    Say(job == Job::Update ? T("Die neue Version wird geladen …", "Fetching the new version …") : job == Job::GoBack ? "" : T("Spieldateien werden geprüft …", "Checking the game's files …"), Tone::Plain);
    g_timeout_add(200, ShowProgress, nullptr);
    gThread = std::thread([job, dump = path(gDump), release = gNewer] {
        switch (job) {
            case Job::Install: gResult = setup::Install(kHost, dump, gGame, &gProgress); break;
            case Job::Verify: gResult = setup::VerifyFiles(kHost, gGame); break;
            case Job::Update: gResult = update::Install(kTools, *release, OwnPlace(), &gProgress); break;
            case Job::GoBack: gResult = update::GoBack(kTools, OwnPlace()); break;
        }
        g_idle_add(Finished, nullptr);
    });
}

// Asks GitHub in the background. Nobody waits for the answer: the window may be closed before
struct Answer {
    bool asked;     // by the player
    update::Found found;
};
gboolean Looked(gpointer data) {
    const Answer a = *(const Answer*)data;
    delete (Answer*)data;
    gLooking = false;
    gLooked = a.found.problem.empty();
    if (gLooked) gNewer = a.found.release;
    if (gPage == Page::Working || gPage == Page::Running) return G_SOURCE_REMOVE;   // Show tells it later
    if (gNewer && !a.asked && gPage == Page::Ready && update::ReadMode(gGame) == update::Mode::Auto && !update::Tried(gGame, *gNewer)) Work(Job::Update);
    else if (gPage == Page::Ready || gPage == Page::Updates) Show(gPage);
    if (a.asked && gPage == Page::Updates) Say(a.found.problem, Tone::Bad);
    return G_SOURCE_REMOVE;
}
void AskGitHub(bool asked) {
    if (gLooking || !Updates()) return;
    gLooking = true;
    std::thread([asked] { g_idle_add(Looked, new Answer{asked, update::Look(kTools, OwnPlace())}); }).detach();
}

void ChooseDump(GtkWidget*, gpointer) {
    GtkFileChooserNative* dialog =
        gtk_file_chooser_native_new(T("Ordner mit exefs und romfs wählen", "Choose the folder with exefs and romfs"), GTK_WINDOW(gWindow),
                                    GTK_FILE_CHOOSER_ACTION_SELECT_FOLDER, T("Auswählen", "Select"), T("Abbrechen", "Cancel"));
    if (gtk_native_dialog_run(GTK_NATIVE_DIALOG(dialog)) == GTK_RESPONSE_ACCEPT)
        if (gchar* name = gtk_file_chooser_get_filename(GTK_FILE_CHOOSER(dialog))) {
            UseFolder(name);
            g_free(name);
        }
    g_object_unref(dialog);
}

void Dropped(GtkWidget*, GdkDragContext*, gint, gint, GtkSelectionData* data, guint, guint, gpointer) {
    if (gPage != Page::Setup && gPage != Page::Ready) return;
    gchar** uris = gtk_selection_data_get_uris(data);
    if (gchar* name = uris && uris[0] ? g_filename_from_uri(uris[0], nullptr, nullptr) : nullptr) {
        UseFolder(name);
        g_free(name);
    }
    g_strfreev(uris);
}

void GameOver(GPid pid, gint status, gpointer) {
    g_spawn_close_pid(pid);
    if (gCloseLater && status == 0) return gtk_widget_destroy(gWindow);
    gCloseLater = false;
    gtk_widget_show(gWindow);
    const int code = WIFEXITED(status) ? WEXITSTATUS(status) : 128 + WTERMSIG(status);
    gLastRun = "exit code " + std::to_string(code);
    Show(Page::Ready);
    gtk_window_present(GTK_WINDOW(gWindow));
    const std::string library = LibraryProblem(code, setup::LogFile(gGame));
    if (code == 0) Say("", Tone::Plain);
    else if (!library.empty()) Say(library, Tone::Bad);
    else Say(setup::Replace(T("Das Spiel endete mit Fehlercode %. „Fehlerbericht“ speichert Log und Systemdaten zum Weitergeben.",
                              "The game ended with error code %. \"Error report\" saves the log and system data to pass on."),
                            std::to_string(code)), Tone::Bad);
}

void StartGame(GtkWidget*, gpointer) {
    std::string problem, note;
    const pid_t pid = Play(&problem, &note);
    if (pid < 0) return Say(problem, Tone::Bad);
    Show(Page::Running);
    Say(!note.empty() ? note : T("Der erste Start dauert länger, weil Shader übersetzt werden.", "The first start takes longer because shaders are translated."), Tone::Plain);
    gtk_window_iconify(GTK_WINDOW(gWindow));
    g_child_watch_add(pid, GameOver, nullptr);
}

void Keep(const setup::Values& values, const char* tip) {
    if (gFilling) return;
    const bool ok = setup::WriteSettings(gGame / "pc_settings.ini", values);
    ShowSettings();     // one setting changes what another shows
    if (ok) Say(tip, Tone::Plain);
    else Say(T("pc_settings.ini kann nicht geschrieben werden.", "pc_settings.ini cannot be written."), Tone::Bad);
}
void Keep(const char* key, int value) { Keep({{key, std::to_string(value)}}, ""); }

void Open(const path& what) {
    gchar* uri = g_filename_to_uri(what.c_str(), nullptr, nullptr);
    GError* error = nullptr;
    if (!gtk_show_uri_on_window(GTK_WINDOW(gWindow), uri, GDK_CURRENT_TIME, &error)) {
        Say(setup::Text(what) + ": " + error->message, Tone::Bad);
        g_error_free(error);
    }
    g_free(uri);
}

void SaveReport(GtkWidget*, gpointer) {
    const path file = Report();
    if (file.empty()) return Say(T("Der Fehlerbericht konnte nicht gespeichert werden.", "The error report could not be saved."), Tone::Bad);
    Open(gGame);
    Say(setup::Replace(T("% gespeichert. Darin sind Log, Einstellungen und Systemdaten, keine Spieldateien.",
                         "% saved. It holds the log, settings and system data, no files of the game."), file.filename().string()), Tone::Good);
}

gboolean Close(GtkWidget*, GdkEvent*, gpointer) {
    if (gPage == Page::Running) {   // the AppImage's files go away with this process: it waits for the game (GameOver)
        gCloseLater = true;
        gtk_widget_hide(gWindow);
        return TRUE;
    }
    if (gPage != Page::Working) return FALSE;
    gProgress.cancel = true;    // Finished closes it
    gCloseLater = true;
    return TRUE;
}

GtkWidget* Label(const char* text, const char* cls = nullptr) {
    GtkWidget* l = gtk_label_new(text);
    gtk_label_set_xalign(GTK_LABEL(l), 0);
    gtk_label_set_line_wrap(GTK_LABEL(l), TRUE);
    gtk_label_set_max_width_chars(GTK_LABEL(l), 60);
    if (cls) gtk_style_context_add_class(gtk_widget_get_style_context(l), cls);
    return l;
}
GtkWidget* Button(const char* text, GCallback clicked, bool main = false) {
    GtkWidget* b = gtk_button_new_with_mnemonic(text);
    g_signal_connect(b, "clicked", clicked, nullptr);
    if (main) gtk_style_context_add_class(gtk_widget_get_style_context(b), "main");
    return b;
}
GtkWidget* Box(GtkOrientation way, int gap, std::initializer_list<GtkWidget*> items) {
    GtkWidget* b = gtk_box_new(way, gap);
    for (GtkWidget* w : items) gtk_box_pack_start(GTK_BOX(b), w, FALSE, FALSE, 0);
    return b;
}
// The picture behind everything, for the window's size and the screen's scale
gboolean DrawScene(GtkWidget* w, cairo_t* cr, gpointer) {
    static cairo_surface_t* scene;
    static int width, height, scale;
    const int nw = gtk_widget_get_allocated_width(w), nh = gtk_widget_get_allocated_height(w), ns = gtk_widget_get_scale_factor(w);
    if (!scene || nw != width || nh != height || ns != scale) {
        if (scene) cairo_surface_destroy(scene);
        width = nw, height = nh, scale = ns;
        scene = cairo_image_surface_create(CAIRO_FORMAT_RGB24, width * scale, height * scale);
        // a larger font makes the window larger: the picture grows with it
        setup::art::Scene({(uint32_t*)cairo_image_surface_get_data(scene), width * scale, height * scale, (float)scale, (float)width, (float)height});
        cairo_surface_mark_dirty(scene);
        cairo_surface_set_device_scale(scene, scale, scale);
    }
    cairo_set_source_surface(cr, scene, 0, 0);
    cairo_paint(cr);
    return FALSE;
}

// Turning the wheel over the window must not change a setting
GtkWidget* Choices() {
    GtkWidget* c = gtk_combo_box_text_new();
    g_signal_connect(c, "scroll-event", G_CALLBACK(+[](GtkWidget* w, GdkEvent*, gpointer) -> gboolean {
        g_signal_stop_emission_by_name(w, "scroll-event");
        return TRUE;
    }), nullptr);
    return c;
}
GtkWidget* Panel(GtkWidget* content) {
    gtk_style_context_add_class(gtk_widget_get_style_context(content), "panel");
    return content;
}
GtkWidget* Sizes(bool like) {
    GtkWidget* c = Choices();
    if (like) gtk_combo_box_text_append_text(GTK_COMBO_BOX_TEXT(c), T("wie das Fenster", "like the window"));
    for (const char* name : setup::kSizeNames) gtk_combo_box_text_append_text(GTK_COMBO_BOX_TEXT(c), name);
    return c;
}

void Create(GtkApplication* app) {
    const GtkOrientation across = GTK_ORIENTATION_HORIZONTAL, down = GTK_ORIENTATION_VERTICAL;
    GtkCssProvider* css = gtk_css_provider_new();
    // The colors of Art.h. Every part is set, so that the desktop's theme does not shine through
    gtk_css_provider_load_from_data(css, R"(
.mp4 label, .mp4 checkbutton { color: #e6eef9; text-shadow: none; }
.mp4 .name { font-size: 20pt; font-weight: 600; }
.mp4 .note, .mp4 .hint, .mp4 .status { color: #a9b8d0; }
.mp4 .good { color: #7be0b0; }
.mp4 .bad { color: #ff9384; }
.mp4 .panel { background: rgba(12, 17, 41, .82); border: 1px solid rgba(127, 216, 240, .45); border-radius: 18px 3px 18px 3px; padding: 18px 20px; }
.mp4 button, .mp4 entry { background: none; box-shadow: none; text-shadow: none; -gtk-icon-shadow: none; outline-style: none; color: #e6eef9;
  border: 1px solid rgba(127, 216, 240, .5); border-radius: 9px 3px 9px 3px; min-height: 22px; padding: 4px 10px; }
.mp4 button { background-color: rgba(127, 216, 240, .1); }
.mp4 button:hover { background-color: rgba(127, 216, 240, .24); }
.mp4 button:active, .mp4 button:checked { background-color: rgba(127, 216, 240, .34); }
.mp4 entry, .mp4 combobox button { background-color: #141a38; }
.mp4 combobox button:hover { background-color: #202a55; }
.mp4 combobox arrow { color: #7fd8f0; }
.mp4 button:focus, .mp4 entry:focus { border-color: #7fd8f0; box-shadow: inset 0 0 0 1px #7fd8f0; }
.mp4 button:disabled { background-color: rgba(127, 216, 240, .06); border-color: rgba(127, 216, 240, .2); }
.mp4 button:disabled label, .mp4 checkbutton:disabled label, .mp4 button:disabled arrow { color: #6f7c98; }
.mp4 button.main { background-color: #ffb254; border-color: #ffb254; border-radius: 16px 3px 16px 3px; padding: 10px 28px; }
.mp4 button.main label { color: #231405; font-size: 16pt; font-weight: 600; }
.mp4 button.main:hover { background-color: #ffc67f; }
.mp4 button.main:active { background-color: #e8963a; }
.mp4 button.main:focus { border-color: #e6eef9; box-shadow: inset 0 0 0 1px #e6eef9; }
.mp4 button.main:disabled { background-color: rgba(127, 216, 240, .06); border-color: rgba(127, 216, 240, .2); }
.mp4 button.main:disabled label { color: #6f7c98; }
.mp4 check { background: #141a38; border: 1px solid rgba(127, 216, 240, .6); border-radius: 6px 3px 6px 3px; box-shadow: none; color: #7fd8f0; min-width: 16px; min-height: 16px; }
.mp4 check:hover, .mp4 checkbutton:focus check { border-color: #7fd8f0; }
.mp4 checkbutton { outline-style: none; padding: 0; }
.mp4 checkbutton check { margin: 0 6px 0 0; }
.mp4 checkbutton:focus check { box-shadow: inset 0 0 0 1px #7fd8f0; }
menu { background: #141a38; border: 1px solid #7fd8f0; padding: 0; }
menu menuitem { background: none; color: #e6eef9; padding: 6px 10px; min-height: 18px; }
menu menuitem:hover { background: #7fd8f0; }
menu menuitem cellview { color: #e6eef9; text-shadow: none; }
menu menuitem:hover, menu menuitem:hover cellview { color: #0c1129; }
.mp4 progressbar trough { background: #26305a; border: none; border-radius: 4px; min-height: 8px; }
.mp4 progressbar progress { background: #ffb254; border: none; border-radius: 4px; min-height: 8px; }
)", -1, nullptr);
    g_object_set(gtk_settings_get_default(), "gtk-application-prefer-dark-theme", TRUE, nullptr);    // the open lists and the folder dialog
    gtk_style_context_add_provider_for_screen(gdk_screen_get_default(), GTK_STYLE_PROVIDER(css), GTK_STYLE_PROVIDER_PRIORITY_APPLICATION);
    g_object_unref(css);

    GtkWidget* band = gtk_box_new(across, 12);
    gtk_box_pack_start(GTK_BOX(band), Label(kTitle, "name"), FALSE, FALSE, 0);
    gLanguage = Choices();
    for (int i = 0; i < (int)std::size(setup::kLanguages); i++) gtk_combo_box_text_append_text(GTK_COMBO_BOX_TEXT(gLanguage), setup::LanguageName(i));
    gtk_combo_box_set_active(GTK_COMBO_BOX(gLanguage), setup::LanguageOf(gGame / "pc_settings.ini"));
    gtk_widget_set_valign(gLanguage, GTK_ALIGN_CENTER);
    gtk_widget_set_tooltip_text(gLanguage, T("Sprache", "Language"));
    g_signal_connect(gLanguage, "changed", G_CALLBACK(+[](GtkComboBox* c, gpointer) {   // all texts are new: the launcher starts again
        Keep({{"Language", setup::kLanguages[gtk_combo_box_get_active(c)].code}}, "");
        if (setup::LanguageOf(gGame / "pc_settings.ini") != gtk_combo_box_get_active(c)) return;    // Keep said why
        gRestart = true;
        g_idle_add(+[](gpointer) -> gboolean {      // not while the list is still in use
            gtk_widget_destroy(gWindow);
            return G_SOURCE_REMOVE;
        }, nullptr);
    }), nullptr);
    gtk_box_pack_end(GTK_BOX(band), gLanguage, FALSE, FALSE, 0);
    gtk_box_pack_end(GTK_BOX(band), Label(T("Inoffizieller PC-Build, Testversion", "Unofficial PC build, test version"), "note"), FALSE, FALSE, 0);

    gFolder = gtk_entry_new();
    gtk_editable_set_editable(GTK_EDITABLE(gFolder), FALSE);
    gBrowse = Button(T("_Durchsuchen …", "_Browse …"), G_CALLBACK(ChooseDump));
    GtkWidget* row = gtk_box_new(across, 8);
    gtk_box_pack_start(GTK_BOX(row), gFolder, TRUE, TRUE, 0);
    gtk_box_pack_start(GTK_BOX(row), gBrowse, FALSE, FALSE, 0);
    gEntry = gtk_check_button_new_with_mnemonic(T("Ins Anwendungs_menü eintragen", "Add to the applications _menu"));
    gSteam = gtk_check_button_new_with_mnemonic(T("Zu _Steam hinzufügen", "Add to _Steam"));
    gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(gSteam), OnDeck());
    gInstall = Button(T("_Installieren", "_Install"), G_CALLBACK(+[](GtkWidget*, gpointer) { Work(Job::Install); }), true);
    gBar = gtk_progress_bar_new();
    gtk_widget_set_valign(gBar, GTK_ALIGN_CENTER);
    gCancel = Button(T("_Abbrechen", "_Cancel"), G_CALLBACK(+[](GtkWidget*, gpointer) {
        gProgress.cancel = true;
        gtk_widget_set_sensitive(gCancel, FALSE);
    }));
    gBack = Button(T("_Zurück", "_Back"), G_CALLBACK(+[](GtkWidget*, gpointer) { Say("", Tone::Plain); Show(Page::Ready); }));
    for (GtkWidget* w : {gCancel, gBack}) gtk_widget_set_valign(w, GTK_ALIGN_CENTER);
    GtkWidget* go = gtk_box_new(across, 8);
    gtk_box_pack_start(GTK_BOX(go), gBack, FALSE, FALSE, 0);
    gtk_box_pack_start(GTK_BOX(go), gBar, TRUE, TRUE, 0);
    gtk_box_pack_end(GTK_BOX(go), gInstall, FALSE, FALSE, 0);
    gtk_box_pack_end(GTK_BOX(go), gCancel, FALSE, FALSE, 0);
    GtkWidget* first = Panel(Box(down, 14, {
        Label(T("Zum Installieren brauchst du deine eigene, entpackte Kopie des Spiels. Wähle den Ordner, in dem exefs und romfs liegen.",
                "To install you need your own extracted copy of the game. Choose the folder that holds exefs and romfs.")), row,
        Label(gGame == gProgram ? T("Das Spiel wird in den Ordner dieses Launchers installiert. Dein Dump wird nur gelesen.",
                                    "The game is installed into this launcher's folder. Your dump is only read.")
                                : setup::Replace(T("Das Spiel wird in den Ordner % installiert. Dein Dump wird nur gelesen.",
                                                   "The game is installed into the folder %. Your dump is only read."), setup::Text(gGame)).c_str(), "hint"),
        Box(across, 24, {gEntry, gSteam}), go}));
    gtk_box_set_child_packing(GTK_BOX(gtk_widget_get_parent(go)), go, FALSE, FALSE, 0, GTK_PACK_END);

    gPlay = Button(T("Spielen", "Play"), G_CALLBACK(StartGame), true);
    gtk_widget_set_size_request(gPlay, 300, 66);
    gtk_widget_set_valign(gPlay, GTK_ALIGN_END);
    gFullscreen = gtk_check_button_new_with_mnemonic(T("_Vollbild", "_Fullscreen"));
    g_signal_connect(gFullscreen, "toggled", G_CALLBACK(+[](GtkToggleButton* b, gpointer) { Keep("Fullscreen", gtk_toggle_button_get_active(b)); }), nullptr);
    gSize = Sizes(false);
    g_signal_connect(gSize, "changed", G_CALLBACK(+[](GtkComboBox* c, gpointer) { Keep("WindowSize", setup::kSizes[gtk_combo_box_get_active(c)]); }), nullptr);
    gPicture = Sizes(true);
    g_signal_connect(gPicture, "changed", G_CALLBACK(+[](GtkComboBox* c, gpointer) {
        const int i = gtk_combo_box_get_active(c);
        Keep("Resolution", i ? setup::kSizes[i - 1] : 0);
    }), nullptr);
    gRenderer = Choices();
    for (const char* name : setup::kRenderers) gtk_combo_box_text_append_text(GTK_COMBO_BOX_TEXT(gRenderer), name);
    g_signal_connect(gRenderer, "changed", G_CALLBACK(+[](GtkComboBox* c, gpointer) { Keep({{"Renderer", std::to_string(gtk_combo_box_get_active(c))}}, setup::RendererTip()); }), nullptr);
    GtkWidget* grid = gtk_grid_new();
    gtk_grid_set_row_spacing(GTK_GRID(grid), 8);
    gtk_grid_set_column_spacing(GTK_GRID(grid), 12);
    gtk_grid_attach(GTK_GRID(grid), gFullscreen, 0, 0, 2, 1);
    gtk_grid_attach(GTK_GRID(grid), Label(T("Fenstergröße", "Window size")), 0, 1, 1, 1);
    gtk_grid_attach(GTK_GRID(grid), gSize, 1, 1, 1, 1);
    gtk_grid_attach(GTK_GRID(grid), Label(T("Auflösung", "Resolution")), 0, 2, 1, 1);
    gtk_grid_attach(GTK_GRID(grid), gPicture, 1, 2, 1, 1);
    gtk_grid_attach(GTK_GRID(grid), Label("Renderer"), 0, 3, 1, 1);
    gtk_grid_attach(GTK_GRID(grid), gRenderer, 1, 3, 1, 1);
    gtk_grid_attach(GTK_GRID(grid), Label(T("Qualität", "Quality")), 0, 4, 1, 1);
    gQuality = Choices();
    for (const char* name : setup::QualityNames()) gtk_combo_box_text_append_text(GTK_COMBO_BOX_TEXT(gQuality), name);
    g_signal_connect(gQuality, "changed", G_CALLBACK(+[](GtkComboBox* c, gpointer) {
        const int level = gtk_combo_box_get_active(c);
        if (gFilling) return;
        if (level != setup::kCustom) return Keep(setup::QualityChoice(level, setup::ReadSettings(gGame / "pc_settings.ini")), setup::QualityTip(level));
        Say("", Tone::Plain);
        Show(Page::Advanced);
    }), nullptr);
    gtk_grid_attach(GTK_GRID(grid), gQuality, 1, 4, 1, 1);
    gMore = Button(T("_Erweitert …", "Ad_vanced …"), G_CALLBACK(+[](GtkWidget*, gpointer) { Say("", Tone::Plain); Show(Page::Advanced); }));

    GtkWidget* options = gtk_grid_new();
    gtk_grid_set_row_spacing(GTK_GRID(options), 3);
    gtk_grid_set_column_spacing(GTK_GRID(options), 12);
    const int rows = ((int)setup::kOptions.size() + 1) / 2;
    for (int i = 0; i < (int)setup::kOptions.size(); i++) {
        const setup::Option& o = setup::kOptions[i];
        GtkWidget* c = Choices();
        gtk_widget_set_hexpand(c, TRUE);
        for (const setup::Choice& choice : o.choices) gtk_combo_box_text_append_text(GTK_COMBO_BOX_TEXT(c), T(choice.de, choice.en));
        g_signal_connect(c, "changed", G_CALLBACK(+[](GtkComboBox* box, gpointer n) {
            const setup::Option& changed = setup::kOptions[GPOINTER_TO_INT(n)];
            Keep({{changed.key, std::to_string(changed.choices[gtk_combo_box_get_active(box)].value)}}, T(changed.tipDe, changed.tipEn));
        }), GINT_TO_POINTER(i));
        gOptions.push_back(c);
        GtkWidget* l = Label(T(o.de, o.en));
        if (i >= rows) gtk_widget_set_margin_start(l, 16);
        gtk_grid_attach(GTK_GRID(options), l, i / rows * 2, i % rows, 1, 1);
        gtk_grid_attach(GTK_GRID(options), c, i / rows * 2 + 1, i % rows, 1, 1);
    }
    GtkWidget* back = Box(across, 8, {
        Button(T("_Zurück", "_Back"), G_CALLBACK(+[](GtkWidget*, gpointer) { Say("", Tone::Plain); Show(Page::Ready); })),
        Button(T("_Standard wiederherstellen", "Restore _defaults"), G_CALLBACK(+[](GtkWidget*, gpointer) {
            Keep(setup::StandardValues(), T("Alle Werte dieser Seite stehen wieder auf Standard.", "All values of this page are back to standard."));
        }))});
    gVerify = Button(T("Dateien _prüfen", "_Check files"), G_CALLBACK(+[](GtkWidget*, gpointer) { Work(Job::Verify); }));
    gAgain = Button(T("_Neu installieren", "_Install again"), G_CALLBACK(+[](GtkWidget*, gpointer) { Say("", Tone::Plain); Show(Page::Setup); }));
    gAddSteam = Button(T("Zu S_team", "Add to S_team"), G_CALLBACK(+[](GtkWidget*, gpointer) {
        const Result r = AddToSteam();
        Say(r.text, r.ok ? Tone::Good : Tone::Bad);
    }));
    for (GtkWidget* w : {gAgain, gVerify, gAddSteam}) gtk_box_pack_end(GTK_BOX(back), w, FALSE, FALSE, 0);
    GtkWidget* advanced = Panel(Box(down, 16, {options, back}));
    gtk_box_set_child_packing(GTK_BOX(gtk_widget_get_parent(back)), back, FALSE, FALSE, 0, GTK_PACK_END);
    gOpen = Button(T("_Ordner öffnen", "_Open folder"), G_CALLBACK(+[](GtkWidget*, gpointer) { Open(gGame); }));
    gLog = Button(T("_Log öffnen", "Open _log"), G_CALLBACK(+[](GtkWidget*, gpointer) {
        if (access(setup::LogFile(gGame).c_str(), F_OK) == 0) Open(setup::LogFile(gGame));
        else Say(T("Es gibt noch kein Log: Das Spiel lief noch nicht.", "There is no log yet: the game has not run."), Tone::Plain);
    }));
    gReport = Button(T("_Fehlerbericht", "Error _report"), G_CALLBACK(SaveReport));
    gSaves = Button(T("_Spielstände …", "_Saves …"), G_CALLBACK(+[](GtkWidget*, gpointer) { Say("", Tone::Plain); Show(Page::Saves); }));
    gShots = Button(T("_Bildschirmfotos", "S_creenshots"), G_CALLBACK(+[](GtkWidget*, gpointer) {
        if (access(setup::ScreenshotFolder(gGame).c_str(), F_OK) == 0) Open(setup::ScreenshotFolder(gGame));
        else Say(T("Es gibt noch keine Bildschirmfotos: F12 im Spiel macht eines.", "There are no screenshots yet: F12 in the game takes one."), Tone::Plain);
    }));
    const auto toUpdates = G_CALLBACK(+[](GtkWidget*, gpointer) { Say("", Tone::Plain); Show(Page::Updates); });
    gUpdates = Button(T("_Updates …", "_Updates …"), toUpdates);
    gBadge = Button("", toUpdates);
    gUpdateNow = Label("");
    gUpdateNew = Label("");
    gUpdateMode = Choices();
    for (const char* name : update::ModeNames()) gtk_combo_box_text_append_text(GTK_COMBO_BOX_TEXT(gUpdateMode), name);
    g_signal_connect(gUpdateMode, "changed", G_CALLBACK(+[](GtkComboBox* c, gpointer) {
        if (!gFilling && !update::WriteMode(gGame, (update::Mode)gtk_combo_box_get_active(c))) Say(T("launcher.ini kann nicht geschrieben werden.", "launcher.ini cannot be written."), Tone::Bad);
    }), nullptr);
    gUpdateLook = Button(T("_Nach Updates suchen", "_Look for updates"), G_CALLBACK(+[](GtkWidget*, gpointer) {
        AskGitHub(true);
        Say("", Tone::Plain);
        Show(Page::Updates);
    }));
    gUpdatePage = Button(T("_Änderungen …", "_Changes …"), G_CALLBACK(+[](GtkWidget*, gpointer) {
        if (gNewer) gtk_show_uri_on_window(GTK_WINDOW(gWindow), gNewer->page.c_str(), GDK_CURRENT_TIME, nullptr);
    }));
    GtkWidget* when = Box(across, 12, {Label(T("Neue Versionen", "New versions")), gUpdateMode, gUpdateLook, gUpdatePage});
    gUpdateBack = Button(T("_Zurück", "_Back"), G_CALLBACK(+[](GtkWidget*, gpointer) { Say("", Tone::Plain); Show(Page::Ready); }));
    gUpdateOld = Button("", G_CALLBACK(+[](GtkWidget*, gpointer) { Work(Job::GoBack); }));
    gUpdateGo = Button(T("Aktualisieren", "Update"), G_CALLBACK(+[](GtkWidget*, gpointer) { Work(Job::Update); }), true);
    gUpdateBar = gtk_progress_bar_new();
    gUpdateCancel = Button(T("_Abbrechen", "_Cancel"), G_CALLBACK(+[](GtkWidget*, gpointer) {
        gProgress.cancel = true;
        gtk_widget_set_sensitive(gUpdateCancel, FALSE);
    }));
    GtkWidget* renew = gtk_box_new(across, 8);
    for (GtkWidget* w : {gUpdateBack, gUpdateOld, gUpdateBar, gUpdateCancel}) gtk_widget_set_valign(w, GTK_ALIGN_CENTER);
    for (GtkWidget* w : {gUpdateBack, gUpdateOld}) gtk_box_pack_start(GTK_BOX(renew), w, FALSE, FALSE, 0);
    gtk_box_pack_start(GTK_BOX(renew), gUpdateBar, TRUE, TRUE, 0);
    for (GtkWidget* w : {gUpdateGo, gUpdateCancel}) gtk_box_pack_end(GTK_BOX(renew), w, FALSE, FALSE, 0);
    GtkWidget* updates = Panel(Box(down, 14, {gUpdateNow, gUpdateNew, when, renew}));
    gtk_box_set_child_packing(GTK_BOX(gtk_widget_get_parent(renew)), renew, FALSE, FALSE, 0, GTK_PACK_END);
    gSavesNow = Label("");
    gSaved = Choices();
    gRestore = Button(T("_Wiederherstellen", "_Restore"), G_CALLBACK(+[](GtkWidget*, gpointer) {
        const int i = gtk_combo_box_get_active(GTK_COMBO_BOX(gSaved));
        if (i < 0 || i >= (int)gStates.size()) return;
        const Result r = setup::RestoreSave(kHost, gGame, gStates[i]);
        Show(Page::Saves);
        Say(r.text, r.ok ? Tone::Good : Tone::Bad);
    }));
    GtkWidget* earlier = gtk_box_new(across, 12);
    gtk_box_pack_start(GTK_BOX(earlier), Label(T("Früher", "Earlier")), FALSE, FALSE, 0);
    gtk_box_pack_start(GTK_BOX(earlier), gSaved, TRUE, TRUE, 0);
    gtk_box_pack_start(GTK_BOX(earlier), gRestore, FALSE, FALSE, 0);
    gSavesBack = Button(T("_Zurück", "_Back"), G_CALLBACK(+[](GtkWidget*, gpointer) { Say("", Tone::Plain); Show(Page::Ready); }));
    GtkWidget* leave = Box(across, 8, {gSavesBack,
        Button(T("_Ordner öffnen", "_Open folder"), G_CALLBACK(+[](GtkWidget*, gpointer) {
            std::error_code none;
            setup::sfs::create_directories(gGame / "save", none);
            Open(gGame / "save");
        }))});
    GtkWidget* saves = Panel(Box(down, 16, {
        Label(T("Vor der ersten Änderung eines Spielstarts wird der Spielstand kopiert. Hier kommst du zu einem früheren Stand zurück. Der jetzige wird vorher kopiert.",
                "The save is copied before a run of the game first changes it. Here you go back to an earlier one. The present save is copied first.")),
        gSavesNow, earlier, leave}));
    gtk_box_set_child_packing(GTK_BOX(gtk_widget_get_parent(leave)), leave, FALSE, FALSE, 0, GTK_PACK_END);
    GtkWidget* tools = Box(across, 6, {});
    gtk_box_set_homogeneous(GTK_BOX(tools), TRUE);
    for (GtkWidget* w : {gSaves, gShots, gOpen, gLog, gReport, gUpdates}) gtk_box_pack_start(GTK_BOX(tools), w, TRUE, TRUE, 0);
    gtk_grid_attach(GTK_GRID(grid), gMore, 1, 5, 1, 1);
    for (GtkWidget* w : {gSize, gPicture, gRenderer, gQuality}) gtk_widget_set_hexpand(w, TRUE);
    GtkWidget* settings = Panel(grid);
    gtk_widget_set_size_request(settings, 336, -1);
    gtk_widget_set_hexpand(settings, FALSE);     // its lists expand in it, not it in the window
    GtkWidget* upper = gtk_box_new(across, 0);
    GtkWidget* main = Box(down, 12, {gBadge, gPlay});
    gtk_widget_set_valign(main, GTK_ALIGN_END);
    gtk_box_pack_start(GTK_BOX(upper), main, FALSE, FALSE, 0);
    gtk_box_pack_end(GTK_BOX(upper), settings, FALSE, FALSE, 0);
    GtkWidget* play = gtk_box_new(down, 20);
    gtk_box_pack_start(GTK_BOX(play), upper, TRUE, TRUE, 0);
    gtk_box_pack_end(GTK_BOX(play), tools, FALSE, FALSE, 0);

    for (GtkWidget* w : {first, advanced, saves, updates}) {     // as high as the start page's panel
        gtk_widget_set_size_request(w, -1, 274);
        gtk_widget_set_valign(w, GTK_ALIGN_START);
    }
    gPages = gtk_stack_new();
    gtk_stack_add_named(GTK_STACK(gPages), first, "setup");
    gtk_stack_add_named(GTK_STACK(gPages), play, "play");
    gtk_stack_add_named(GTK_STACK(gPages), advanced, "advanced");
    gtk_stack_add_named(GTK_STACK(gPages), saves, "saves");
    gtk_stack_add_named(GTK_STACK(gPages), updates, "updates");
    gStatus = Label("", "status");
    gtk_label_set_max_width_chars(GTK_LABEL(gStatus), 90);
    gtk_label_set_selectable(GTK_LABEL(gStatus), TRUE);
    gtk_widget_set_can_focus(gStatus, FALSE);
    gtk_widget_set_size_request(gStatus, -1, 40);
    gtk_label_set_yalign(GTK_LABEL(gStatus), 0);
    GtkWidget* body = gtk_box_new(down, 16);
    g_object_set(band, "margin-start", 18, "margin-end", 18, nullptr);
    gtk_box_pack_start(GTK_BOX(body), band, FALSE, FALSE, 0);
    gtk_box_pack_start(GTK_BOX(body), gPages, TRUE, TRUE, 0);
    gtk_box_pack_end(GTK_BOX(body), gStatus, FALSE, FALSE, 0);
    g_object_set(body, "margin", 28, "margin-top", 20, nullptr);
    GtkWidget* view = gtk_event_box_new();
    gtk_style_context_add_class(gtk_widget_get_style_context(view), "mp4");
    gtk_widget_set_size_request(view, setup::art::kWidth, setup::art::kHeight);
    g_signal_connect(view, "draw", G_CALLBACK(DrawScene), nullptr);
    gtk_container_add(GTK_CONTAINER(view), body);
    gWindow = gtk_application_window_new(app);
    gtk_window_set_title(GTK_WINDOW(gWindow), kTitle);
    gtk_window_set_icon_name(GTK_WINDOW(gWindow), gFlatpak ? kId : "applications-games");
    gtk_window_set_resizable(GTK_WINDOW(gWindow), FALSE);
    gtk_window_set_position(GTK_WINDOW(gWindow), GTK_WIN_POS_CENTER);
    gtk_container_add(GTK_CONTAINER(gWindow), view);
    g_signal_connect(gWindow, "delete-event", G_CALLBACK(Close), nullptr);
    gtk_drag_dest_set(gWindow, GTK_DEST_DEFAULT_ALL, nullptr, 0, GDK_ACTION_COPY);
    gtk_drag_dest_add_uri_targets(gWindow);
    g_signal_connect(gWindow, "drag-data-received", G_CALLBACK(Dropped), nullptr);
    for (GtkWidget* w : {gBar, gCancel, gBack, gBadge, gUpdateOld, gUpdateBar, gUpdateCancel, gUpdatePage}) gtk_widget_set_no_show_all(w, TRUE);
    if (!Updates()) gtk_widget_set_no_show_all(gUpdates, TRUE);
    if (!HasSteam())
        for (GtkWidget* w : {gSteam, gAddSteam}) gtk_widget_set_no_show_all(w, TRUE);
    if (gFlatpak) {     // brings its own menu entry
        gtk_toggle_button_set_active(GTK_TOGGLE_BUTTON(gEntry), FALSE);
        gtk_widget_set_no_show_all(gEntry, TRUE);
    }
    gtk_widget_show_all(gWindow);
    if (Updates()) update::Recover(OwnPlace());
    if (setup::Installed(gGame)) DeckSettings();
    Show(setup::Installed(gGame) ? Page::Ready : Page::Setup);
    if (!Updates()) return;
    if (const std::string news = update::TakeNews(gGame); !news.empty()) Say(news, Tone::Good);
    if (update::ReadMode(gGame) != update::Mode::Off) AskGitHub(false);
}

// a second start shows the first window (GtkApplication)
void Activate(GtkApplication* app, gpointer) {
    if (!gWindow) Create(app);
    gCloseLater = gCloseLater && gPage == Page::Working;    // hidden while the game runs, and started again
    gtk_window_present(GTK_WINDOW(gWindow));
}
void OpenFiles(GtkApplication* app, GFile** files, gint count, const gchar*, gpointer) {
    Activate(app, nullptr);
    gchar* name = count > 0 ? g_file_get_path(files[0]) : nullptr;
    if (name && (gPage == Page::Setup || gPage == Page::Ready)) UseFolder(name);
    g_free(name);
}

// Folders for a start of the AppImage or the Flatpak. What a run without an installation leaves behind is empty and goes at the end
struct GameFolder {
    GameFolder() {
        std::error_code ec;
        gGame = gProgram = setup::sfs::read_symlink("/proc/self/exe", ec).parent_path();
        if (const char* data = g_getenv("RECOMPLAUNCHER_DATA"); data && *data) {     // it unpacks the AppImage: nothing lies beside that
            setup::gHosted = true;
            gGame = data;
            setup::sfs::create_directories(gGame, ec);
            return;
        }
        if (access("/.flatpak-info", F_OK) == 0 && gProgram == "/app/bin") {
            gFlatpak = true;
            gGame = path(g_get_user_data_dir()) / "MP4";
            setup::sfs::create_directories(gGame, ec);
            return;
        }
        const char *file = g_getenv("APPIMAGE"), *mount = g_getenv("APPDIR");
        // both are also set for programs that another AppImage starts
        if (!file || !mount || gProgram != setup::sfs::weakly_canonical(path(mount) / "usr" / "bin", ec)) return;
        gAppImage = file;
        gGame = gAppImage.parent_path() / "MP4";
        setup::sfs::create_directory(gGame, ec);
    }
    ~GameFolder() {
        std::error_code ec;
        // only an empty folder; of a link to one on another drive it would take the link, with the game in it
        if (gGame != gProgram && !setup::gHosted && !setup::sfs::is_symlink(gGame, ec)) setup::sfs::remove(gGame, ec);
    }
};

int Print(const Result& r) {
    std::printf("%s\n", r.text.c_str());
    return !r.ok;
}

// The choice "Automatic" also holds for a start out of Steam, before the game. Without an answer it starts as it is -> changed
bool UpdateFirst() {
    if (!Updates() || update::ReadMode(gGame) != update::Mode::Auto) return false;
    const update::Found found = update::Look(kTools, OwnPlace());
    return found.release && !update::Tried(gGame, *found.release) && update::Install(kTools, *found.release, OwnPlace(), &gProgress).ok;
}
int PlayOnly() {
    if (setup::Installed(gGame)) DeckSettings();
    std::string problem;
    const pid_t pid = Play(&problem);
    return pid < 0 ? Print({false, problem}) : Wait(pid);
}
}  // namespace

int main(int argc, char** argv) {
    std::error_code ec;
    const GameFolder folder;
    const gchar* const* const names = g_get_language_names();
    setup::ChooseLanguage(gGame / "pc_settings.ini", names && names[0] ? names[0] : "");
    const std::string command = argc > 1 ? argv[1] : "";
    if (command == "--install" && argc > 2) return Print(setup::Install(kHost, setup::sfs::absolute(argv[2], ec), gGame, &gProgress));
    if (command == "--prepare") {
        const std::string option = "--game=", copy = argc > 2 ? argv[2] : "";
        return setup::Prepare(kHost, copy.rfind(option, 0) == 0 ? setup::sfs::absolute(copy.substr(option.size()), ec) : path(), gGame,
                              [](const std::string& line) {
                                  std::printf("%s\n", line.c_str());
                                  std::fflush(stdout);
                              });
    }
    if (command == "--verify") return Print(setup::VerifyFiles(kHost, gGame));
    if (command == "--report") {
        const path file = Report();
        return Print({!file.empty(), file.empty() ? T("Der Fehlerbericht konnte nicht gespeichert werden.", "The error report could not be saved.") : setup::Text(file)});
    }
    if (command == "--fits" && argc > 2) return Print(setup::Fits(kHost, argv[2]));
    if (command == "--update") {
        const update::Found found = Updates() ? update::Look(kTools, OwnPlace()) : update::Found{{}, T("Dieser Launcher aktualisiert sich nicht selbst.", "This launcher does not update itself.")};
        if (found.release) return Print(update::Install(kTools, *found.release, OwnPlace(), &gProgress));
        return Print({found.problem.empty(), found.problem.empty() ? T("Das ist die neueste Version.", "This is the newest version.") : found.problem});
    }
    if (command == "--play") return PlayOnly();
    if (command == "--steam") {
        if (setup::Installed(gGame)) {
            if (UpdateFirst()) return StartAgain("--play");
            return PlayOnly();
        }
        argc = 1;   // the window, to install it
    }
    if (!gtk_init_check(&argc, &argv)) {
        std::fprintf(stderr, "%s\n", T("Keine grafische Oberfläche. Ohne Fenster: --install <Dump-Ordner>, --verify, --play",
                                       "No display. Without a window: --install <dump folder>, --verify, --play"));
        return 1;
    }
    if (access(gGame.c_str(), W_OK) != 0) {
        GtkWidget* d = gtk_message_dialog_new(nullptr, GTK_DIALOG_MODAL, GTK_MESSAGE_ERROR, GTK_BUTTONS_CLOSE, "%s", !gAppImage.empty()
            ? T("Neben dem AppImage kann kein Ordner für das Spiel angelegt werden. Bitte das AppImage in einen eigenen Ordner legen, z. B. ~/Spiele.",
                "No folder for the game can be made beside the AppImage. Please put the AppImage into a folder of its own, e.g. ~/Games.")
            : T("In diesen Ordner kann nicht geschrieben werden. Bitte das Paket in einen eigenen Ordner entpacken, z. B. ~/Spiele/MP4.",
              "This folder cannot be written to. Please extract the package into a folder of its own, e.g. ~/Games/MP4."));
        gtk_window_set_title(GTK_WINDOW(d), kTitle);
        gtk_dialog_run(GTK_DIALOG(d));
        return 1;
    }
    GtkApplication* app = gtk_application_new(kId, G_APPLICATION_HANDLES_OPEN);
    g_signal_connect(app, "activate", G_CALLBACK(Activate), nullptr);
    g_signal_connect(app, "open", G_CALLBACK(OpenFiles), nullptr);
    const int result = g_application_run(G_APPLICATION(app), argc, argv);
    if (gThread.joinable()) gThread.join();
    g_object_unref(app);
    if (gRestart) return StartAgain(nullptr);
    return result;
}
