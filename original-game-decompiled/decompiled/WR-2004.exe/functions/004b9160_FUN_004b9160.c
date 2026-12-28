
/* ==== FUN_004b9160 @ 004b9160 ==== 
 * signature: undefined FUN_004b9160(void)
 * body: 004b9160-004b92ac
 */

void __fastcall FUN_004b9160(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *param_1 = &PTR_FUN_0060cd58;
  FUN_004de6b0(0);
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
  FUN_004ac990(0);
  thunk_FUN_00479b20(param_1[9]);
  param_1[9] = 0;
  thunk_FUN_00479b20(param_1[0xc]);
  param_1[0xc] = 0;
  FUN_00475e70();
  if (param_1[0x2a] != 0) {
    piVar1 = (int *)(param_1[0x2a] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  if (param_1[0x1b] != 0) {
    piVar1 = (int *)(param_1[0x1b] + 4);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      FUN_00401e00();
    }
  }
  puVar2 = (undefined4 *)param_1[0x11];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004de6b0(1);
  FUN_004de6b0(1);
  puVar2 = (undefined4 *)param_1[0xb];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[7];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      puVar2[1] = 0xffffffff;
      (**(code **)*puVar2)(1);
    }
  }
  puVar2 = (undefined4 *)param_1[6];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  FUN_004bfa10(param_1[4],param_1[4] + (uint)*(ushort *)(param_1 + 5) * 0xc);
  FUN_00479a20(param_1[4],(uint)*(ushort *)((int)param_1 + 0x16) * 0xc);
  *(undefined2 *)(param_1 + 5) = 0;
  *(undefined2 *)((int)param_1 + 0x16) = 0;
  param_1[4] = 0;
  FUN_00479a20(param_1[2],(uint)*(ushort *)((int)param_1 + 0xe) << 2);
  *(undefined2 *)(param_1 + 3) = 0;
  *(undefined2 *)((int)param_1 + 0xe) = 0;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_00608338;
  return;
}


