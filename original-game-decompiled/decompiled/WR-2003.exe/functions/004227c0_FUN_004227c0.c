
/* ==== FUN_004227c0 @ 004227c0 ==== 
 * signature: undefined FUN_004227c0(void)
 * body: 004227c0-0042280c
 */

undefined4 * __thiscall FUN_004227c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  *param_1 = &PTR_FUN_00615068;
  *(undefined2 *)(param_1 + 10) = 0x10;
  *(undefined2 *)((int)param_1 + 0x2a) = 0;
  uVar1 = FUN_00423d90(0x40);
  param_1[0xb] = uVar1;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00615050;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[3] = 0;
  param_1[9] = param_2;
  param_1[8] = 0xbf800000;
  return param_1;
}


