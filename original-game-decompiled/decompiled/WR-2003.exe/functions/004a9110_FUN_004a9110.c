
/* ==== FUN_004a9110 @ 004a9110 ==== 
 * signature: undefined FUN_004a9110(void)
 * body: 004a9110-004a9186
 */

undefined4 * __fastcall FUN_004a9110(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_00618504;
  FUN_00477f20();
  FUN_00477f50(&DAT_006633a4);
  iVar2 = 4;
  param_1[0x14] = 4;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *param_1 = &PTR_FUN_0061890c;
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


