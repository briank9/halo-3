// Single source of truth for the current PC release version and its launch MOTD popup card.
// Leave the first heading empty for a hotfix without a launch popup.
#pragma once

#define PORT_RELEASE_VERSION "v0.14.0"
#define PORT_RELEASE_MOTD_HEADER "HALO 3 UPDATED"
#define PORT_RELEASE_MOTD_SUBTITLE "TITLE UPDATE " PORT_RELEASE_VERSION

typedef struct {
    const char *heading;
    const char *detail;
} port_release_note_item;

static const port_release_note_item k_port_release_notes[] = {
    { "APPLE SILICON MAC SUPPORT", "Native Metal rendering and a guided macOS launcher are now available." },
    { "SINGLE-FILE WINDOWS BUILD", "Launcher, tools, and game now ship in one Halo3.exe for cleaner installs and updates." },
    { "SHARPER WATER REFLECTIONS", "Smoother water ripple reflections and improved narrow texture mipmaps." },
    { "", "" },
};
