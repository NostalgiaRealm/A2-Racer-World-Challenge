
/* ==== FUN_004c8380 @ 004c8380 ==== 
 * signature: undefined FUN_004c8380(void)
 * body: 004c8380-004c8415
 */

undefined4 * __thiscall
FUN_004c8380(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  undefined4 uVar1;
  
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00608340;
  param_1[3] = 0x3e4ccccd;
  param_1[4] = 0;
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[6] = 0;
  *(undefined2 *)(param_1 + 7) = 0;
  *(undefined2 *)((int)param_1 + 0x1e) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 9) = 0;
  *(undefined2 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xb) = 0;
  *(undefined1 *)((int)param_1 + 0x2d) = 0;
  *(undefined1 *)(param_1 + 0xf) = param_4;
  uVar1 = FUN_00588af0();
  FUN_00475d20(uVar1);
  uVar1 = FUN_004d0610(&param_4);
  FUN_00475e70();
  param_1[0x10] = uVar1;
  *param_1 = &PTR_FUN_0060d580;
  FUN_004c85f0(param_2,param_3);
  return param_1;
}


