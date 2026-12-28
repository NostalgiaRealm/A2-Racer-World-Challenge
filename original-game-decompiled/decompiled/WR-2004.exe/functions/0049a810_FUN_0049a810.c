
/* ==== FUN_0049a810 @ 0049a810 ==== 
 * signature: undefined FUN_0049a810(void)
 * body: 0049a810-0049a9b5
 */

void __fastcall FUN_0049a810(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_4;
  
  iVar4 = 0;
  *param_1 = &PTR_FUN_0060c1a4;
  local_4 = param_1;
  if (*(short *)(param_1 + 3) != 0) {
    do {
      FUN_004bf620(param_1[2] + iVar4 * 4);
      if (local_4 != (undefined4 *)0x0) {
        if (local_4[2] != 0) {
          FUN_0041b330(0);
          FUN_0049b8e0(&local_4);
        }
        if (local_4 != (undefined4 *)0x0) {
          iVar1 = local_4[2];
          if ((iVar1 != 0) && (iVar3 = FUN_004020f0(), iVar3 == 1)) {
            FUN_004020d0(iVar1);
          }
          if (local_4 != (undefined4 *)0x0) {
            FUN_00401e10();
          }
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 3));
  }
  iVar4 = 0;
  if (*(short *)(param_1 + 6) != 0) {
    do {
      piVar2 = *(int **)(param_1[5] + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x18))(1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)*(ushort *)(param_1 + 6));
  }
  FUN_004ac990(0);
  if (param_1[0xe] != 0) {
    if (*(char *)(param_1 + 0x11) != '\0') {
      FUN_00494af0();
    }
    FUN_00493d60();
    if ((int *)param_1[0xe] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xe] + 0x10))(1);
    }
  }
  if (param_1[0xf] != 0) {
    piVar2 = (int *)(param_1[0xf] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0xf] = 0;
  if (param_1[0x17] != 0) {
    piVar2 = (int *)(param_1[0x17] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0x17] = 0;
  if ((undefined4 *)param_1[0x15] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x15])(1);
  }
  iVar4 = param_1[0x16];
  param_1[0x15] = 0;
  if (iVar4 != 0) {
    FUN_00601260();
    thunk_FUN_00479b20(iVar4);
  }
  param_1[0x16] = 0;
  if (param_1[0x18] != 0) {
    piVar2 = (int *)(param_1[0x18] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_00401e00();
    }
  }
  param_1[0x18] = 0;
  thunk_FUN_00479b20(param_1[0x14]);
  param_1[0x14] = 0;
  FUN_004de6b0(1);
  if (param_1[0x18] != 0) {
    piVar2 = (int *)(param_1[0x18] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_00401e00();
    }
  }
  if (param_1[0x17] != 0) {
    FUN_00401e10();
  }
  if (param_1[0xf] != 0) {
    FUN_00401e10();
  }
  FUN_004ac990(1);
  FUN_00474620(1);
  *param_1 = &PTR_FUN_00608338;
  return;
}


