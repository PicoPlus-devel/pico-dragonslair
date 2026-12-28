// The splash screen of the graphical menu
#include "menu_gfx.h"
#if FRENS_GFX_MENU
#include "splash_picture.h"
#include "repo_code.h"

void splashPage(MenuGfx::Splash &page)
{
    static const MenuGfx::Credit credits[] = {
        {"Based on", "MAME, A. Giles"},
        {"LD-V1000", "DAPHNE and Hypseus Singe"},
        {nullptr, "M. Ownby, M. Broadhead"},
        {"Z80", "J. Buchmueller, A. Holub"},
        {"CHD", "libchdr, dr_flac"},
        {"Pico port", "@frenskefrens"},
#if HSTX
        {"HDMI driver", "fliperama86"},
#else
        {"DVI driver", "@shuichi_takano"},
#endif
        {"NES/WII controllers", "@PaintYourDragon"},
        {nullptr, "@adafruit"},
    };
    page.picture = &splashPicture;
    page.clip = &splashPictureClip;
    page.title = "Dragon's Lair";
    page.subtitle = "Laserdisc game emulator";
    page.credits = credits;
    page.creditCount = sizeof(credits) / sizeof(credits[0]);
    page.link = "github.com/PicoPlus-devel/pico-dragonslair";
    page.repo = &repoCode;
}
#endif
