
/* ==== FUN_00483480 @ 00483480 ==== 
 * signature: undefined FUN_00483480(void)
 * body: 00483480-00483541
 */

void __fastcall FUN_00483480(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar2 = param_1[2];
  *param_1 = &PTR_FUN_0060bb88;
  if (iVar2 != 0) {
    puVar3 = *(undefined4 **)(iVar2 + 0x180);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    *(undefined4 *)(iVar2 + 0x180) = 0;
  }
  iVar4 = param_1[0x17];
  iVar2 = iVar4 + (uint)*(ushort *)(param_1 + 0x18) * 0xc;
  for (; iVar4 != iVar2; iVar4 = iVar4 + 0xc) {
    FUN_0048bdb0(0);
  }
  FUN_00479a20(param_1[0x17],(uint)*(ushort *)((int)param_1 + 0x62) * 0xc);
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)((int)param_1 + 0x62) = 0;
  param_1[0x17] = 0;
  puVar3 = (undefined4 *)param_1[8];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar3[1] = 0xffffffff;
      (**(code **)*puVar3)(1);
    }
  }
  FUN_00475e70();
  puVar3 = (undefined4 *)param_1[3];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  puVar3 = (undefined4 *)param_1[2];
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  *param_1 = &PTR_FUN_00608338;
  return;
}


