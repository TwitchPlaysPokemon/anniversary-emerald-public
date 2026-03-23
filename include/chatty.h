#ifndef GUARD_CHATTY_H
#define GUARD_CHATTY_H

extern u8 gChattyString[0x3E8];

extern bool8 sChattyReady;

extern u32 sChattyWeatherType;
extern u8 sChattyHPType;
extern u8 sChattyHPPower;
extern u8 sChattyEnemyHPType;
extern u8 sChattyEnemyHPPower;
extern u16 sChattyChatterMove;
extern u16 sChattyEnemyChatterMove;

void EnableChatty(void);
void EnableChattyQuick(void);
void DisableChatty(void);
void PreloadChatty(void);
bool8 IsChattyReady(void);
u8 *ChattyStringOrExpandPlaceholders(const u8 *str);

#endif /* GUARD_CHATTY_H */