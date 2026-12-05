#include "bgm.h"

#include "common.h"
#include "savefile.h"
#include "z3D/z3D.h"

u8 Bgm_FanfareModEnabled = FALSE;

static u32 rBGMOverrides[128] = { 0 };

u32 SetBGM(u32 original) {
    u8 shouldSkip = gExtSaveData.options[OPTION_ENABLEBGM] == 0 ||  // "Off"
                    (gExtSaveData.options[OPTION_ENABLEBGM] == 2 && // "Partial"
                     original != NA_BGM_ITEM_GET && original != NA_BGM_HEART_GET && original != NA_BGM_S_ITEM_GET &&
                     original != NA_BGM_SPIRIT_STONE && original != NA_BGM_MEDAL_GET && original != NA_BGM_GATE_OPEN);

    if (shouldSkip && IsInGameOrBossChallenge()) {
        return SEQ_AUDIO_BLANK;
    }

    s32 i = original - BGM_BASE;
    u32 bgm;

    // Check for invalid index
    if (i < 0 || i > BGM_COUNT) {
        return original;
    }

    bgm = rBGMOverrides[i];
    // Check for invalid song
    if (bgm < BGM_BASE || bgm > BGM_BASE + BGM_COUNT) {
        return original;
    }

    return rBGMOverrides[i];
}

u32 Bgm_OverrideFanfare(u32 original) {
    Bgm_FanfareModEnabled = FALSE;
    return SetBGM(original);
}

void Bgm_ApplyFanfareMod(void) {
    if (!Bgm_FanfareModEnabled) {
        return;
    }
    if (gUnkSequencePlayerData[SEQ_PLAYER_FANFARE] == NULL) {
        Bgm_FanfareModEnabled = FALSE;
        return;
    }

    // Linearly decrease pitch
    if (gUnkSequencePlayerData[SEQ_PLAYER_FANFARE]->freq > 0.28) {
        gUnkSequencePlayerData[SEQ_PLAYER_FANFARE]->freq -= 0.009;
    }
}
