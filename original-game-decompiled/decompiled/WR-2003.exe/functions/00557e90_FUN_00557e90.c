
/* ==== FUN_00557e90 @ 00557e90 ==== 
 * signature: undefined FUN_00557e90(void)
 * body: 00557e90-00557ef8
 */

void __thiscall FUN_00557e90(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  (**(code **)(*param_1 + 0x14))();
  iVar3 = FUN_00423d90(0xe8);
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = FUN_00556740(param_1);
  }
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar1 = (undefined4 *)param_1[0x1e];
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  param_1[0x1e] = iVar3;
  FUN_005569c0(param_2,param_3);
  return;
}


