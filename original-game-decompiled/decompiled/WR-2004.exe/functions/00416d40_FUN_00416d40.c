
/* ==== FUN_00416d40 @ 00416d40 ==== 
 * signature: undefined FUN_00416d40(void)
 * body: 00416d40-00416dd1
 */

undefined4 * __thiscall FUN_00416d40(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00608d8c;
  puVar1 = (undefined4 *)param_1[0xe];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  param_1[0xe] = 0;
  iVar2 = param_1[0xe];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  FUN_0041b060(1);
  FUN_00475e70();
  FUN_00469680();
  iVar2 = param_1[8];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  FUN_004ffcc0();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


