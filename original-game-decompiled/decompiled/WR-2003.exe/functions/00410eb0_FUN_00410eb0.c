
/* ==== FUN_00410eb0 @ 00410eb0 ==== 
 * signature: undefined FUN_00410eb0(void)
 * body: 00410eb0-00410f1b
 */

undefined4 * __thiscall FUN_00410eb0(undefined4 *param_1,byte param_2)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_006145bc;
  if (param_1[0x15] != 0) {
    FUN_00401e50();
  }
  param_1[0x15] = 0;
  if ((((param_1[0x15] != 0) && (iVar1 = *(int *)(param_1[0x15] + 8), iVar1 != 0)) &&
      (*(int *)(iVar1 + 4) != 0)) && (*(int *)(*(int *)(iVar1 + 4) + 4) == 2)) {
    FUN_00402110(iVar1);
  }
  if (param_1[0x15] != 0) {
    FUN_00401e50();
  }
  FUN_0054feb0();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


