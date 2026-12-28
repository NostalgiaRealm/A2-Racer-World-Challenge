
/* ==== FUN_005c0530 @ 005c0530 ==== 
 * signature: undefined FUN_005c0530(void)
 * body: 005c0530-005c0588
 */

undefined4 * __fastcall FUN_005c0530(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  param_1[3] = 1;
  param_1[4] = 1;
  *param_1 = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[1] = 10;
  param_1[0x17] = 2;
  puVar2 = param_1 + 6;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[6] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x19] = 0;
  *(undefined1 *)(param_1 + 0x18) = 1;
  return param_1;
}


