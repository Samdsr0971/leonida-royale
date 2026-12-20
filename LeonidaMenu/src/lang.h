/* Menu text language, picked at build time: -DMENU_LANG=1 Persian, 2 Arabic. */
#ifndef LANG_H
#define LANG_H
#if MENU_LANG == 2
#include "lang_ar.h"
#define tr(s) lang_ar_lookup(s)
#elif MENU_LANG == 1
#include "lang_fa.h"
#define tr(s) lang_fa_lookup(s)
#else
#define tr(s) (s)
#endif
#endif
