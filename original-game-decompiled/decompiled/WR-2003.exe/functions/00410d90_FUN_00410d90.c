
/* ==== FUN_00410d90 @ 00410d90 ==== 
 * signature: undefined FUN_00410d90(void)
 * body: 00410d90-00410e03
 */

undefined4 * __thiscall FUN_00410d90(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00614594;
  if (param_1[0x15] != 0) {
    FUN_00401e50();
  }
  param_1[0x15] = 0;
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  param_1[0x16] = 0;
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  FUN_0041beb0();
  FUN_0054feb0();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


