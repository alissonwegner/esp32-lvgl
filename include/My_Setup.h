// User_Setup.h para display GC9A01 1.28" 240x240
// Coloque este arquivo na pasta: .pio/libdeps/esp32dev/TFT_eSPI/

#define USER_SETUP_ID 200

// Driver do display
#define GC9A01_DRIVER

// VSPI padrão do ESP32
#define TFT_MOSI 23  // SDA - Master Out Slave In
#define TFT_SCLK 18  // SCL - Serial Clock  
#define TFT_CS    5  // CS  - Chip Select
#define TFT_DC    2  // DC  - Data/Command (pode usar 21 se preferir)
#define TFT_RST  22  // RST - Reset
#define TFT_BL   -1  // BL  - Backlight (use 15 se ligar o backlight nesse pino)
// #define TFT_BACKLIGHT_ON HIGH  // se usar TFT_BL ativo em HIGH

// Configuração de Fontes
#define LOAD_GLCD   // Font 1. Original Adafruit 8 pixel font
#define LOAD_FONT2  // Font 2. Small 16 pixel high font
#define LOAD_FONT4  // Font 4. Medium 26 pixel high font  
#define LOAD_FONT6  // Font 6. Large 48 pixel font
#define LOAD_FONT7  // Font 7. 7 segment 48 pixel font
#define LOAD_FONT8  // Font 8. Large 75 pixel font
#define LOAD_GFXFF  // FreeFonts

#define SMOOTH_FONT

// SPI: 40 MHz costuma ser estável nesse display
#define SPI_FREQUENCY       40000000  // 40MHz para escrita
#define SPI_READ_FREQUENCY  20000000  // 20MHz para leitura
#define SPI_TOUCH_FREQUENCY  2500000  // 2.5MHz para touch (se houver)