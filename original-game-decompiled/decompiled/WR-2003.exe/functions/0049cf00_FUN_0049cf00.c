
/* ==== FUN_0049cf00 @ 0049cf00 ==== 
 * signature: undefined FUN_0049cf00(void)
 * body: 0049cf00-0049cfa4;0049cfa6-0049d0a9
 */

void __fastcall FUN_0049cf00(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *local_4;
  
  *param_1 = &PTR_FUN_006181d0;
  iVar4 = 0;
  local_4 = param_1;
  if (*(short *)(param_1 + 3) != 0) {
    do {
      FUN_0050fda0(param_1[2] + iVar4 * 4);
      if (local_4 != (undefined4 *)0x0) {
        if (local_4[2] != 0) {
          FUN_0041bb00(0);
          FUN_0049e000(&local_4);
        }
        if (local_4 != (undefined4 *)0x0) {
          iVar1 = local_4[2];
          if ((iVar1 != 0) && (iVar3 = FUN_00402130(), iVar3 == 1)) {
            FUN_00402110(iVar1);
          }
          if (local_4 != (undefined4 *)0x0) {
            FUN_00401e50();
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
  FUN_004fbdc0(0);
  if (param_1[0xe] != 0) {
    if (*(char *)(param_1 + 0x11) != '\0') {
      FUN_00497090();
    }
    FUN_00496120();
    if ((int *)param_1[0xe] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xe] + 0x10))(1);
    }
  }
  if (param_1[0xf] != 0) {
    piVar2 = (int *)(param_1[0xf] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_004f4230();
    }
  }
  param_1[0xf] = 0;
  if (param_1[0x17] != 0) {
    piVar2 = (int *)(param_1[0x17] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_004f4230();
    }
  }
  param_1[0x17] = 0;
  if ((undefined4 *)param_1[0x15] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x15])(1);
  }
  iVar4 = param_1[0x16];
  param_1[0x15] = 0;
  if (iVar4 != 0) {
    FUN_0060d750();
    FUN_00423dd0(iVar4);
  }
  param_1[0x16] = 0;
  if (param_1[0x18] != 0) {
    piVar2 = (int *)(param_1[0x18] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_004f4230();
    }
  }
  param_1[0x18] = 0;
  FUN_00423dd0(param_1[0x14]);
  param_1[0x14] = 0;
  FUN_004fc460(1);
  if (param_1[0x18] != 0) {
    piVar2 = (int *)(param_1[0x18] + 4);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      FUN_004f4230();
    }
  }
  if (param_1[0x17] != 0) {
    FUN_00401e50();
  }
  if (param_1[0xf] != 0) {
    FUN_00401e50();
  }
  FUN_004fbdc0(1);
  FUN_00476500(1);
  *param_1 = &PTR_FUN_00614338;
  return;
}


