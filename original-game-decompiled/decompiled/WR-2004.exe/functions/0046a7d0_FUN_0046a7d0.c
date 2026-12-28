
/* ==== FUN_0046a7d0 @ 0046a7d0 ==== 
 * signature: undefined FUN_0046a7d0(void)
 * body: 0046a7d0-0046a89e
 */

void __thiscall FUN_0046a7d0(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  FUN_004bf620((int *)(param_1 + 0x88));
  FUN_0045dbb0(param_2);
  FUN_0049a1e0();
  FUN_0049dd70(param_2);
  FUN_0045dbb0(param_2);
  FUN_004bf620((int *)(param_1 + 0x3c0));
  if ((param_2 != (undefined4 *)0x0) &&
     (iVar2 = param_2[1], param_2[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    (**(code **)*param_2)(1);
  }
  if (param_2 != (undefined4 *)0x0) {
    puVar3 = *(undefined4 **)(param_1 + 0x88);
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    puVar4 = *(undefined4 **)(param_1 + 0x3c0);
    uVar5 = puVar3[10];
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[1] = puVar4[1] + 1;
    }
    FUN_005668b0(uVar5,1);
    if (puVar4 != (undefined4 *)0x0) {
      piVar1 = puVar4 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar4)(1);
      }
    }
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  return;
}


