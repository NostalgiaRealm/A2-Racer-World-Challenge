
/* ==== FUN_00588b00 @ 00588b00 ==== 
 * signature: undefined FUN_00588b00(void)
 * body: 00588b00-00588b49
 */

void __thiscall FUN_00588b00(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (param_2 != 0) {
    iVar2 = *(int *)(param_1 + 0xc);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    puVar3 = *(undefined4 **)(param_2 + 0x10);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    *(int *)(param_2 + 0x10) = iVar2;
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    puVar3 = *(undefined4 **)(param_1 + 0xc);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}


