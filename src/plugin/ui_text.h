/* Menu texts in every supported language. Included once by AAPlugin.cpp.
 *
 * This file is UTF-8 without BOM: GCC 3.3.5 copies the bytes of string literals unchanged,
 * and ui() converts UTF-8 to the CIC's UTF-16 strings (build.py checks the encoding).
 * Adding a language: a UiLang entry, its row in kUiText (same order as UiText), its code in
 * kUiLangCode (for lang.txt) and its CIC number in kCicLang. A 0 cell falls back to English.
 * Keep texts short: the page buttons and the status line are narrow.
 * Not translated on purpose: ON, BT Audio / AA Audio, Auto, and the diagnostic messages
 * (they go to the logs and to support requests, where English is easier to read). */
#ifndef AAP_UI_TEXT_H
#define AAP_UI_TEXT_H

enum UiLang {
    L_EN, L_DE, L_ES, L_IT, L_FR, L_NL, L_SV, L_DA, L_NO, L_FI, L_RU, L_PT, L_PL, L_EL, L_HU,
    L_COUNT
};
enum UiText {
    T_CONNECT, T_DISCONNECT, T_ZOOM, T_SWITCH_AUDIO, T_LOGGING, T_AUTOCONNECT,
    T_SCREEN, T_M_NORMAL, T_M_CENTRED, T_M_LEFT, T_M_RIGHT, T_M_STRETCHED, T_M_FULL, T_LOGS,
    T_COUNT
};

static const char* const kUiText[L_COUNT][T_COUNT] = {
    /* L_EN */ {"Connect", "Disconnect", "Zoom Mode", "Switch Audio", "Logging", "Autoconnect",
                "Screen", "Normal", "Centred", "Left", "Right", "Stretched", "Full screen", "Logs"},
    /* L_DE */ {"Verbinden", "Trennen", "Bildmodus", "Audio wechseln", "Protokoll", "Auto-Verbinden",
                "Bild", "Normal", "Mittig", "Links", "Rechts", "Gestreckt", "Vollbild", "Logs"},
    /* L_ES */ {"Conectar", "Desconectar", "Modo pantalla", "Cambiar audio", "Registros", "Conexión auto",
                "Pantalla", "Normal", "Centrado", "Izquierda", "Derecha", "Estirado", "Completa", "Registros"},
    /* L_IT */ {"Connetti", "Disconnetti", "Modalità schermo", "Cambia audio", "Log", "Connessione auto",
                "Schermo", "Normale", "Centrato", "Sinistra", "Destra", "Allungato", "Schermo intero", "Log"},
    /* L_FR */ {"Connecter", "Déconnecter", "Mode écran", "Changer l'audio", "Journaux", "Connexion auto",
                "Écran", "Normal", "Centré", "Gauche", "Droite", "Étiré", "Plein écran", "Journaux"},
    /* L_NL */ {"Verbinden", "Verbreken", "Schermmodus", "Audio wisselen", "Logboek", "Auto verbinden",
                "Scherm", "Normaal", "Midden", "Links", "Rechts", "Uitgerekt", "Volledig", "Logs"},
    /* L_SV */ {"Anslut", "Koppla från", "Skärmläge", "Byt ljud", "Loggning", "Autoanslut",
                "Skärm", "Normal", "Centrerad", "Vänster", "Höger", "Utsträckt", "Helskärm", "Loggar"},
    /* L_DA */ {"Tilslut", "Afbryd", "Skærmtilstand", "Skift lyd", "Logning", "Autotilslut",
                "Skærm", "Normal", "Centreret", "Venstre", "Højre", "Strakt", "Fuld skærm", "Logfiler"},
    /* L_NO */ {"Koble til", "Koble fra", "Skjermmodus", "Bytt lyd", "Logging", "Autotilkobling",
                "Skjerm", "Normal", "Sentrert", "Venstre", "Høyre", "Strukket", "Fullskjerm", "Logger"},
    /* L_FI */ {"Yhdistä", "Katkaise", "Näyttötila", "Vaihda ääni", "Lokitus", "Autoyhdistys",
                "Näyttö", "Normaali", "Keskitetty", "Vasen", "Oikea", "Venytetty", "Koko näyttö", "Lokit"},
    /* L_RU */ {"Подключить", "Отключить", "Режим экрана", "Сменить звук", "Журнал", "Автоподключение",
                "Экран", "Обычный", "По центру", "Слева", "Справа", "Растянутый", "Полный экран", "Журналы"},
    /* L_PT */ {"Ligar", "Desligar", "Modo de ecrã", "Mudar áudio", "Registos", "Ligação auto",
                "Ecrã", "Normal", "Centrado", "Esquerda", "Direita", "Esticado", "Ecrã inteiro", "Registos"},
    /* L_PL */ {"Połącz", "Rozłącz", "Tryb ekranu", "Przełącz dźwięk", "Logowanie", "Automatyczne łączenie",
                "Ekran", "Normalny", "Środek", "Lewo", "Prawo", "Rozciągnięty", "Pełny ekran", "Logi"},
    /* L_EL */ {"Σύνδεση", "Αποσύνδεση", "Λειτουργία οθόνης", "Αλλαγή ήχου", "Καταγραφή", "Αυτόματη σύνδεση",
                "Οθόνη", "Κανονική", "Κέντρο", "Αριστερά", "Δεξιά", "Τεντωμένη", "Πλήρης οθόνη", "Καταγραφή"},
    /* L_HU */ {"Csatlakozás", "Leválasztás", "Képernyő mód", "Hang váltása", "Naplózás", "Auto csatlakozás",
                "Képernyő", "Normál", "Középen", "Bal", "Jobb", "Nyújtott", "Teljes kép", "Naplók"},
};

/* lang.txt codes, in UiLang order. */
static const char kUiLangCode[L_COUNT][3] = {
    "en", "de", "es", "it", "fr", "nl", "sv", "da", "no", "fi", "ru", "pt", "pl", "el", "hu"
};

/* CIC system language (mmi.language, the NCS "wert" number = raw coding byte + 1) -> UiLang.
 * 18 = Polish is confirmed in the car (E9x C1A). Japanese (12), Chinese (13, 14) and
 * Korean (15) fall back to English: a European CIC has no fonts for them. Unknown numbers
 * also fall back to English. */
static const signed char kCicLang[21] = {
    -1,                 /*  0  (none)                */
    L_DE,               /*  1  wert_01 German        */
    L_EN, L_EN,         /*  2, 3  English UK / US    */
    L_ES, L_IT, L_FR,   /*  4, 5, 6                  */
    L_NL, L_SV, L_DA,   /*  7 Dutch/Flemish, 8, 9    */
    L_NO, L_FI,         /* 10, 11                    */
    -1, -1, -1, -1,     /* 12-15 Japanese, Chinese x2, Korean */
    L_RU, L_PT, L_PL,   /* 16, 17, 18                */
    L_EL, L_HU          /* 19 Greek, 20 Hungarian    */
};

#endif
