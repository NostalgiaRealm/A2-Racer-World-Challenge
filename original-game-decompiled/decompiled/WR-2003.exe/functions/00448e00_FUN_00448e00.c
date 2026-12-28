
/* ==== FUN_00448e00 @ 00448e00 ==== 
 * signature: undefined FUN_00448e00(void)
 * body: 00448e00-00448e3b
 */

void __thiscall FUN_00448e00(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_005a4ae0(param_2);
  iVar3 = FUN_0059c800();
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x3c);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x3c) = iVar3;
  return;
}


