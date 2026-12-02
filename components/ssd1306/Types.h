#ifndef SSD1306_TYPES_H
#define SSD1306_TYPES_H

enum class Directions
{
    HORIZONTAL = 0,
    VERTICAL   = 1,
    STOP       = 2
};

enum class Protocols
{
    SPI_BUS  = 0,
    I2C_BUS  = 1,
    UART_BUS = 2
};

enum class Statuses
{
    NONE  = 0,
    OK    = 1,
    ERROR = 2
};

struct SSD1306ControlBytes
{
    static constexpr int DUMMY_BYTE   = 0x00;
    static constexpr int COMMAND_MODE = 0x00;
    static constexpr int DATA_MODE    = 0x40;
};

#endif
