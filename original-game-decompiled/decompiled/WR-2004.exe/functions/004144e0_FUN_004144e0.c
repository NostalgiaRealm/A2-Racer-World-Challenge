
/* ==== FUN_004144e0 @ 004144e0 ==== 
 * signature: undefined FUN_004144e0(void)
 * body: 004144e0-00414583
 */

undefined4 * __thiscall FUN_004144e0(undefined4 *param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00608d14;
  puVar1 = (undefined4 *)param_1[9];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  param_1[9] = 0;
  if ((param_1[0xd] != 0) && (iVar2 = *(int *)(param_1[0xd] + 8), iVar2 != 0)) {
    iVar3 = FUN_004020f0();
    if (iVar3 == 1) {
      FUN_004020d0(iVar2);
    }
  }
  FUN_0041b5d0();
  FUN_0041b5d0();
  FUN_00469680();
  iVar2 = param_1[9];
  if ((iVar2 != 0) && (iVar3 = *(int *)(iVar2 + 4) + -1, *(int *)(iVar2 + 4) = iVar3, iVar3 == 0)) {
    FUN_00401e00();
  }
  FUN_004ffcc0();
  if ((param_2 & 1) != 0) {
    FUN_00479b20(param_1);
  }
  return param_1;
}


