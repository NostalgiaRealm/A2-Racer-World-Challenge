
/* ==== FUN_00407ce0 @ 00407ce0 ==== 
 * signature: undefined FUN_00407ce0(void)
 * body: 00407ce0-00407d1d
 */

void __thiscall FUN_00407ce0(int param_1,int *param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 != (int *)0x0) {
    iVar3 = (**(code **)(*param_2 + 0x2c))();
    piVar1 = (int *)(param_1 + 8 + iVar3 * 4);
    param_2[1] = param_2[1] + 1;
    puVar2 = (undefined4 *)*piVar1;
    if (((puVar2 != (undefined4 *)0x0) &&
        (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
       (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
    *piVar1 = (int)param_2;
  }
  return;
}


