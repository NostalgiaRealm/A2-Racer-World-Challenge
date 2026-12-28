
/* ==== FUN_004c7740 @ 004c7740 ==== 
 * signature: undefined FUN_004c7740(void)
 * body: 004c7740-004c78b0
 */

void __fastcall FUN_004c7740(undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  
  *param_1 = &PTR_FUN_00619348;
  if (param_1[0xb] != 0) {
    FUN_00423dd0(param_1[0xb]);
  }
  iVar5 = 0;
  if (*(short *)(param_1 + 6) != 0) {
    do {
      puVar3 = *(undefined4 **)(param_1[5] + iVar5 * 4);
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1);
        *(undefined4 *)(param_1[5] + iVar5 * 4) = 0;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 6));
  }
  FUN_0047bb80(param_1[5],(uint)*(ushort *)((int)param_1 + 0x1a) << 2);
  piVar1 = param_1 + 2;
  *(undefined2 *)(param_1 + 6) = 0;
  *(undefined2 *)((int)param_1 + 0x1a) = 0;
  param_1[5] = 0;
  if (*piVar1 != 0) {
    FUN_00401e50();
  }
  *piVar1 = 0;
  if (param_1[0x3b] != 0) {
    piVar2 = (int *)(param_1[0x3b] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_004f4230();
    }
  }
  param_1[0x30] = &PTR_FUN_0061936c;
  if (param_1[0x32] != 0) {
    FUN_00401e50();
  }
  FUN_004af240();
  param_1[0x2a] = &PTR_FUN_00619388;
  FUN_004e2aa0(1);
  param_1[0x27] = &PTR_FUN_006193a4;
  if (param_1[0x28] != 0) {
    FUN_00401e50();
  }
  param_1[0x1d] = &PTR_FUN_006193c0;
  if (param_1[0x1e] != 0) {
    FUN_00401e50();
  }
  FUN_004780a0();
  FUN_0041b9c0(1);
  FUN_0041b9c0(1);
  FUN_004e2b20(1);
  if (param_1[9] != 0) {
    FUN_00401e50();
  }
  FUN_004af240();
  FUN_004fbdc0(1);
  if ((*piVar1 != 0) && (iVar5 = *(int *)(*piVar1 + 8), iVar5 != 0)) {
    iVar4 = FUN_00402130();
    if (iVar4 == 1) {
      FUN_00402110(iVar5);
    }
  }
  FUN_0041bad0();
  return;
}


