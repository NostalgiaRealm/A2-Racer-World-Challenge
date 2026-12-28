
/* ==== FUN_004a6a70 @ 004a6a70 ==== 
 * signature: undefined FUN_004a6a70(void)
 * body: 004a6a70-004a6aea
 */

undefined4 * __fastcall FUN_004a6a70(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_0060c4e4;
  FUN_00475cf0();
  FUN_00475d20(&DAT_00654ebc);
  iVar2 = 4;
  param_1[0x14] = 4;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *param_1 = &PTR_FUN_0060c8fc;
  puVar1 = param_1 + 6;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    iVar2 = iVar2 + -1;
    puVar1[2] = 0;
    puVar1 = puVar1 + 3;
  } while (iVar2 != 0);
  return param_1;
}


