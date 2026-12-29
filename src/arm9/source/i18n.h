// OpenDSi translations (Simplified Chinese addition).
#pragma once
// 0: English (default, upstream), 1: Simplified Chinese. Stored in /OpenDSi/volume.cfg.
extern int ui_lang;
// Return the translation of an English UI literal when Chinese is active, else the input.
const char *tr(const char *en);
// Names of the two languages, shown in Settings.
extern const char *const ui_lang_name[2];
