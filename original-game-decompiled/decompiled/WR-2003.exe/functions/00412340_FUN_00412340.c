
/* ==== FUN_00412340 @ 00412340 ==== 
 * signature: undefined FUN_00412340(void)
 * body: 00412340-004123e1
 */

undefined4 * __thiscall FUN_00412340(undefined4 *param_1,byte param_2)

{
  int iVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_00614b8c;
  FUN_0041bb00(0);
  if (param_1[3] != 0) {
    FUN_00401e50();
  }
  param_1[3] = 0;
  param_1[5] = 0;
  FUN_0041b600(1);
  FUN_0041b600(1);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (iVar2 = *(int *)(iVar1 + 4) + -1, *(int *)(iVar1 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  if ((param_1[2] != 0) && (iVar1 = *(int *)(param_1[2] + 8), iVar1 != 0)) {
    iVar2 = FUN_00402130();
    if (iVar2 == 1) {
      FUN_00402110(iVar1);
    }
  }
  FUN_0041bad0();
  FUN_00504220();
  if ((param_2 & 1) != 0) {
    FUN_0047bc80(param_1);
  }
  return param_1;
}


