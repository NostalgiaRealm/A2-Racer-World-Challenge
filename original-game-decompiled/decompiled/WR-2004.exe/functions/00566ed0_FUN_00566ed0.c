
/* ==== FUN_00566ed0 @ 00566ed0 ==== 
 * signature: undefined FUN_00566ed0(void)
 * body: 00566ed0-00566fb2
 */

void __fastcall FUN_00566ed0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puStack_8;
  int local_4;
  
  puVar5 = DAT_00658a8c;
  if (DAT_00658a8c != (undefined4 *)0x0) {
    piVar1 = DAT_00658a8c + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  DAT_00658a8c = (undefined4 *)0x0;
  puVar5 = (undefined4 *)0x0;
  if (param_1[6] != 0) {
    if (*(int *)(param_1[6] + 0x18) != 0) {
      uVar4 = FUN_0057f2e0(&local_4);
      FUN_005b3110(uVar4);
      if (local_4 != 0) {
        FUN_00401960();
      }
    }
    FUN_0057f350(&puStack_8,0,0);
    FUN_005b00b0();
    puVar5 = puStack_8;
    if (puStack_8 != (undefined4 *)0x0) {
      puStack_8[1] = puStack_8[1] + 1;
      iVar2 = puStack_8[1];
      puStack_8[1] = iVar2 + -1;
      if (iVar2 + -1 == 0) {
        (**(code **)*puStack_8)(1);
      }
    }
  }
  (**(code **)(*param_1 + 0x70))(puVar5);
  puVar3 = DAT_00658a8c;
  if (DAT_00658a8c != (undefined4 *)0x0) {
    piVar1 = DAT_00658a8c + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar3)(1);
    }
  }
  DAT_00658a8c = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    piVar1 = puVar5 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar5)(1);
    }
  }
  return;
}


