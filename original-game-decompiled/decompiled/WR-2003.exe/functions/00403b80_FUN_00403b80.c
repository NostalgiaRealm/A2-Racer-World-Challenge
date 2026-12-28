
/* ==== FUN_00403b80 @ 00403b80 ==== 
 * signature: undefined FUN_00403b80(void)
 * body: 00403b80-00403c37
 */

undefined4 * __thiscall FUN_00403b80(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00614774;
  iVar1 = param_1[0x18];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  param_1[0x18] = 0;
  if ((param_1[0x1d] != 0) && (iVar1 = *(int *)(param_1[0x1d] + 8), iVar1 != 0)) {
    iVar2 = FUN_00402130();
    if (iVar2 == 1) {
      FUN_00402110(iVar1);
    }
  }
  if (param_1[0x1d] != 0) {
    FUN_00401e50();
  }
  if ((param_1[0x1c] != 0) && (iVar1 = *(int *)(param_1[0x1c] + 8), iVar1 != 0)) {
    iVar2 = FUN_00402130();
    if (iVar2 == 1) {
      FUN_00402110(iVar1);
    }
  }
  FUN_0041bad0();
  FUN_0041b9c0(1);
  if (param_1[0x18] != 0) {
    FUN_00401e50();
  }
  FUN_00403520();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


