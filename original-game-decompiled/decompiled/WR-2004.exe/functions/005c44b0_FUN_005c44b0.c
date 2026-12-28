
/* ==== FUN_005c44b0 @ 005c44b0 ==== 
 * signature: undefined FUN_005c44b0(void)
 * body: 005c44b0-005c4527
 */

undefined4 * __fastcall FUN_005c44b0(undefined4 *param_1)

{
  undefined4 uVar1;
  uint uVar2;
  
  param_1[6] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[5] = 0;
  uVar1 = thunk_FUN_00479a60(0x400);
  param_1[7] = uVar1;
  uVar1 = thunk_FUN_00479a60(0x400);
  param_1[9] = uVar1;
  uVar2 = 0;
  do {
    *(undefined4 *)(uVar2 + param_1[9]) = 0;
    *(undefined4 *)(uVar2 + param_1[7]) = 0;
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x400);
  uVar1 = thunk_FUN_00479a60(0x40);
  param_1[10] = uVar1;
  uVar2 = 0;
  do {
    *(undefined4 *)(uVar2 + param_1[10]) = 0;
    uVar2 = uVar2 + 4;
  } while (uVar2 < 0x40);
  return param_1;
}


