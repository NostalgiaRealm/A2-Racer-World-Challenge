
/* ==== FUN_0058c0b0 @ 0058c0b0 ==== 
 * signature: undefined FUN_0058c0b0(void)
 * body: 0058c0b0-0058c0e4
 */

undefined4 * __fastcall FUN_0058c0b0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_0060cca4;
  param_1[1] = 0;
  DAT_00658ce0 = DAT_00658ce0 + 1;
  puVar2 = param_1 + 2;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *param_1 = &PTR_FUN_00612844;
  FUN_0058c160();
  return param_1;
}


