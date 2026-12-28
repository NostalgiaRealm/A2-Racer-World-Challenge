
/* ==== FUN_0041fd10 @ 0041fd10 ==== 
 * signature: undefined FUN_0041fd10(void)
 * body: 0041fd10-0041fd2d
 */

void __thiscall FUN_0041fd10(int param_1,int param_2,undefined4 *param_3)

{
  *(undefined4 *)(param_1 + param_2 * 4) = *param_3;
  *(undefined4 *)(param_1 + 0x10 + param_2 * 4) = param_3[1];
  *(undefined4 *)(param_1 + 0x20 + param_2 * 4) = param_3[2];
  return;
}


