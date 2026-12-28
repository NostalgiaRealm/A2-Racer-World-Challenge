
/* ==== FUN_005464c0 @ 005464c0 ==== 
 * signature: undefined FUN_005464c0(void)
 * body: 005464c0-0054652a
 */

int __thiscall FUN_005464c0(int param_1,byte param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ((((*(int *)(param_1 + 0x28) != 0) &&
       (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + 8), puVar1 != (undefined4 *)0x0)) &&
      (iVar2 = puVar1[1], iVar2 != 0)) && (*(int *)(iVar2 + 4) == 2)) {
    *(undefined4 *)(iVar2 + 8) = 0;
    (**(code **)*puVar1)(1);
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  if (((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)
      ) && (puVar1[1] = 0xffffffff, puVar1 != (undefined4 *)0x0)) {
    (**(code **)*puVar1)(1);
  }
  FUN_004c3f60();
  if ((param_2 & 1) != 0) {
    FUN_00423dd0(param_1);
  }
  return param_1;
}


