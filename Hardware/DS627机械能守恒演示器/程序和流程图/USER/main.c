// 测试工作频率为 24 MHz
//------------------------------STC函数库文件--------------------------
#include "stc32g.h"
//------------------------------用户文件------------------------------
#include "DS627_MECons_drive.h"


/**
 * @brief STC 系统初始化
 * @note  配置系统时钟（24MHz）、USB 通信、LED 显示和按键 GPIO。
 *        开启全局中断 EA。
 */
void STC_init(void)
{
    WTST = 0;    /* 零等待状态 */
    EAXFR = 1;   /* 使能扩展 XFR 访问 */
    CKCON = 0;   /* 系统时钟不分频 */

    usb_init();   /* USB CDC 初始化 */
    EA = 1;       /* 开启全局中断 */
}

void main(void)
{
    STC_init();
    ME_Init();

    while (1)
    {
        ME_GetSpeed();
    }
}
