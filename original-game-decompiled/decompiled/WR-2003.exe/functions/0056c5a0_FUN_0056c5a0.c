
/* ==== FUN_0056c5a0 @ 0056c5a0 ==== 
 * signature: undefined FUN_0056c5a0(void)
 * body: 0056c5a0-0056c68e
 */

void __fastcall FUN_0056c5a0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puStack_8;
  int local_4;
  
  puVar5 = DAT_00667128;
  if (DAT_00667128 != (undefined4 *)0x0) {
    piVar1 = DAT_00667128 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar5 != (undefined4 *)0x0)) {
      (**(code **)*puVar5)(1);
    }
  }
  DAT_00667128 = (undefined4 *)0x0;
  puVar5 = (undefined4 *)0x0;
  if (param_1[6] != 0) {
    if (*(int *)(param_1[6] + 0x18) != 0) {
      uVar4 = FUN_00585020(&local_4);
      FUN_005bee00(uVar4);
      if (local_4 != 0) {
        FUN_004019a0();
      }
    }
    FUN_00585090(&puStack_8,0,0);
    FUN_005bad30();
    puVar5 = puStack_8;
    if (puStack_8 != (undefined4 *)0x0) {
      puStack_8[1] = puStack_8[1] + 1;
      iVar2 = puStack_8[1];
      puStack_8[1] = iVar2 + -1;
      if ((iVar2 + -1 == 0) && (puStack_8 != (undefined4 *)0x0)) {
        (**(code **)*puStack_8)(1);
      }
    }
  }
  (**(code **)(*param_1 + 0x70))(puVar5);
  puVar3 = DAT_00667128;
  if (DAT_00667128 != (undefined4 *)0x0) {
    piVar1 = DAT_00667128 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar3 != (undefined4 *)0x0)) {
      (**(code **)*puVar3)(1);
    }
  }
  DAT_00667128 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  return;
}


