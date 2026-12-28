
/* ==== FUN_00488050 @ 00488050 ==== 
 * signature: undefined FUN_00488050(void)
 * body: 00488050-004880c1
 */

void __thiscall FUN_00488050(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((*(int *)(param_1 + 8) != 0) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    FUN_0048d820(iVar2);
  }
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  *(int *)(param_1 + 8) = param_2;
  if ((param_2 != 0) && (iVar2 = *(int *)(param_1 + 0x1c), iVar2 != 0)) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    FUN_0041b6b0(iVar2);
  }
  return;
}


