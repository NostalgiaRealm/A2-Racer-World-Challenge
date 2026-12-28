
/* ==== FUN_00540e20 @ 00540e20 ==== 
 * signature: undefined FUN_00540e20(void)
 * body: 00540e20-00540e86
 */

int __thiscall FUN_00540e20(int param_1,byte param_2)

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
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 0xffffffff;
    (**(code **)*puVar1)(1);
  }
  FUN_004c0370();
  if ((param_2 & 1) != 0) {
    thunk_FUN_00479b20(param_1);
  }
  return param_1;
}


