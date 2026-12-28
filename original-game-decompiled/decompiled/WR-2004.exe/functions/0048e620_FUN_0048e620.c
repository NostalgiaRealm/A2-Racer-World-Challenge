
/* ==== FUN_0048e620 @ 0048e620 ==== 
 * signature: undefined FUN_0048e620(void)
 * body: 0048e620-0048e6d6
 */

undefined4 * __fastcall FUN_0048e620(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_0042aaa0();
  FUN_00475cf0();
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined1 *)(param_1 + 0x2a) = 0;
  param_1[0x2b] = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  *param_1 = &PTR_FUN_0060bd3c;
  param_1[0x19] = 0x3f800000;
  puVar2 = &DAT_006589b4;
  puVar3 = param_1 + 0x1e;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  *(undefined1 *)((int)param_1 + 0xa9) = 0;
  param_1[0x2c] = 0;
  return param_1;
}


