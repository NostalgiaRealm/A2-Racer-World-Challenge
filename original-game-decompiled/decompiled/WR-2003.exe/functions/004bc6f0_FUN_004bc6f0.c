
/* ==== FUN_004bc6f0 @ 004bc6f0 ==== 
 * signature: undefined FUN_004bc6f0(void)
 * body: 004bc6f0-004bc85a
 */

void __fastcall FUN_004bc6f0(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_00618d64;
  FUN_004fc460(0);
  iVar3 = 0;
  if (*(short *)(param_1 + 3) != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1[2] + iVar3 * 4);
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 3));
  }
  FUN_004fbdc0(0);
  FUN_00423dd0(param_1[9]);
  param_1[9] = 0;
  FUN_00423dd0(param_1[0xc]);
  param_1[0xc] = 0;
  FUN_004780a0();
  if (param_1[0x2a] != 0) {
    piVar1 = (int *)(param_1[0x2a] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  if (param_1[0x1b] != 0) {
    piVar1 = (int *)(param_1[0x1b] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_004f4230();
    }
  }
  puVar2 = (undefined4 *)param_1[0x11];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004fc460(1);
  FUN_004fc460(1);
  puVar2 = (undefined4 *)param_1[0xb];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[7];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[6];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004c33b0(param_1[4],param_1[4] + (uint)*(ushort *)(param_1 + 5) * 0xc);
  FUN_0047bb80(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) * 0xc);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  FUN_0047bb80(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00614338;
  return;
}


