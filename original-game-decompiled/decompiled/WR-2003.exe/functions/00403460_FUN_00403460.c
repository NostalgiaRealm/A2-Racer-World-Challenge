
/* ==== FUN_00403460 @ 00403460 ==== 
 * signature: undefined FUN_00403460(void)
 * body: 00403460-00403516
 */

undefined4 * __thiscall FUN_00403460(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0061472c;
  FUN_00403800();
  FUN_0041bb00(0);
  FUN_0041bb00(0);
  FUN_0041bb00(0);
  FUN_0041bb00(0);
  FUN_0041b9c0(1);
  iVar1 = param_1[0x15];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  iVar1 = param_1[0x14];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  iVar1 = param_1[0x13];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  if (param_1[4] != 0) {
    FUN_00401e50();
  }
  *param_1 = &PTR_FUN_00614338;
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


