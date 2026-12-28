
/* ==== FUN_0045a000 @ 0045a000 ==== 
 * signature: undefined FUN_0045a000(void)
 * body: 0045a000-0045a03b
 */

void __thiscall FUN_0045a000(int param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_005a4ae0(param_2);
  iVar3 = FUN_0059c800();
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x4c);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 0x4c) = iVar3;
  return;
}


