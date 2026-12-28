
/* ==== FUN_004d8fc0 @ 004d8fc0 ==== 
 * signature: undefined FUN_004d8fc0(void)
 * body: 004d8fc0-004d9074
 */

undefined2 FUN_004d8fc0(undefined4 param_1,undefined4 *param_2,int param_3)

{
  int *piVar1;
  undefined2 uVar2;
  int iVar3;
  int local_18;
  ushort local_14;
  ushort local_12;
  
  FUN_004bdac0();
  FUN_004856d0(param_2);
  uVar2 = *(undefined2 *)(param_3 + 4);
  for (iVar3 = local_18; iVar3 != local_18 + (uint)local_14 * 4; iVar3 = iVar3 + 4) {
    FUN_0048c090(0);
  }
  FUN_00479a20(local_18,(uint)local_12 << 2);
  if (param_2 != (undefined4 *)0x0) {
    piVar1 = param_2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*param_2)(1);
    }
  }
  return uVar2;
}


