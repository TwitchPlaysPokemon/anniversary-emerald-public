#include "global.h"
#include "chatty.h"
#include "string_util.h"
#include "script.h"
#include "constants/weather.h"

EWRAM_DATA u8 gChattyString[0x3E8] = {0};

IWRAM_INIT bool8 sChattyReady = TRUE;

IWRAM_DATA u32 sChattyWeatherType = WEATHER_NONE;
IWRAM_DATA u8 sChattyHPType = 0;
IWRAM_DATA u8 sChattyHPPower = 0;
IWRAM_DATA u8 sChattyEnemyHPType = 0;
IWRAM_DATA u8 sChattyEnemyHPPower = 0;
IWRAM_DATA u16 sChattyChatterMove = 0;
IWRAM_DATA u16 sChattyEnemyChatterMove = 0;

void EnableChatty(void)
{
    gSaveBlock1Ptr->chattyEnabled = TRUE;
    sChattyReady = FALSE;
}
void EnableChattyQuick(void)
{
    gSaveBlock1Ptr->chattyEnabled = TRUE;
    // Leave ChattyReady alone in case the script won't have time to populate the Chatty string before the next check
}

void DisableChatty(void)
{
    gSaveBlock1Ptr->chattyEnabled = FALSE;
}

void PreloadChatty(void)
{
    sChattyReady = FALSE;
}

void Script_ChattyEnable(struct ScriptContext *ctx) {
    EnableChattyQuick();
}

void Script_ChattyDisable(struct ScriptContext *ctx) {
    DisableChatty();
}

bool8 IsChattyReady(void)
{
    return gSaveBlock1Ptr->chattyEnabled && sChattyReady;
}

u8 *ChattyStringOrExpandPlaceholders(const u8 *str)
{
    if (IsChattyReady())
    {
        StringExpandPlaceholders(gStringVar4, gChattyString);
        sChattyReady = FALSE;
        return gStringVar4;
    }
    else
    {
        return StringExpandPlaceholders(gStringVar4, str);
    }
}
