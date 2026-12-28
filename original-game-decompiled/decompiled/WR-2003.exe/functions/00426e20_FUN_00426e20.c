
/* ==== FUN_00426e20 @ 00426e20 ==== 
 * signature: undefined FUN_00426e20(void)
 * body: 00426e20-00426e58
 */

undefined4 * __thiscall FUN_00426e20(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00615148;
  puVar1 = param_1 + 0x14;
  iVar2 = 2;
  do {
    puVar1 = puVar1 + -7;
    iVar2 = iVar2 + -1;
    *puVar1 = &PTR_FUN_00615160;
  } while (iVar2 != 0);
  *param_1 = &PTR_FUN_00615178;
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


