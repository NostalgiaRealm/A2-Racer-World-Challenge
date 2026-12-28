
/* ==== FUN_004cc730 @ 004cc730 ==== 
 * signature: undefined FUN_004cc730(void)
 * body: 004cc730-004cc7e6
 */

undefined4 * __fastcall FUN_004cc730(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar5 = (undefined4 *)thunk_FUN_00479a60(0x20);
  if (puVar5 == (undefined4 *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    FUN_004012b0();
    puVar5[1] = 0;
    *puVar5 = &PTR_FUN_00608340;
    puVar5[2] = 0;
    FUN_004bdac0();
    FUN_004bdac0();
    *puVar5 = &PTR_FUN_0060d6d0;
    FUN_0041b2e0(0);
    puVar5[7] = 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x11c);
  if (puVar2 != (undefined4 *)0x0) {
    iVar3 = puVar2[1];
    puVar2[1] = iVar3 + 1;
    if (puVar2 != (undefined4 *)0x0) {
      puVar2[1] = iVar3 + 2;
    }
  }
  puVar4 = (undefined4 *)puVar5[2];
  if (puVar4 != (undefined4 *)0x0) {
    piVar1 = puVar4 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar4)(1);
    }
  }
  puVar5[2] = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  iVar3 = puVar5[2];
  if (iVar3 != 0) {
    *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
  }
  FUN_004dd3f0(iVar3);
  return puVar5;
}


