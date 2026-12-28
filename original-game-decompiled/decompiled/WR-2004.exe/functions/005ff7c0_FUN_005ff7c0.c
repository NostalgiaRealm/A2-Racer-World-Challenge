
/* ==== FUN_005ff7c0 @ 005ff7c0 ==== 
 * signature: undefined FUN_005ff7c0(void)
 * body: 005ff7c0-005ffb0b
 */

undefined4 * __thiscall
FUN_005ff7c0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  FUN_005fdf70(param_5);
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = param_2;
  param_1[0x2d] = param_3;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  FUN_0058b200();
  FUN_0058b200();
  FUN_0058b200();
  param_1[0x3c] = param_4;
  param_1[0x3d] = 0;
  *param_1 = &PTR_FUN_0061473c;
  *(bool *)(param_1 + 0x27) = param_4 != 0;
  if (param_4 != 0) {
    local_1c = 5;
    local_14 = 3;
    local_18 = 0;
    iVar4 = FUN_0058ca80(param_1[0x2c],param_1[0x2d],param_4,&local_1c);
    if (iVar4 != 0) {
      *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
    }
    puVar7 = (undefined4 *)param_1[0x16];
    if (puVar7 != (undefined4 *)0x0) {
      piVar6 = puVar7 + 1;
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        (**(code **)*puVar7)(1);
      }
    }
    param_1[0x16] = iVar4;
    if (iVar4 == 0) {
      *(undefined1 *)(param_1 + 0x27) = 0;
    }
    if (*(char *)(param_1 + 0x27) != '\0') {
      iVar4 = thunk_FUN_00479a60(600);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_0056bef0();
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      puVar7 = (undefined4 *)param_1[0x28];
      if (puVar7 != (undefined4 *)0x0) {
        piVar6 = puVar7 + 1;
        *piVar6 = *piVar6 + -1;
        if (*piVar6 == 0) {
          (**(code **)*puVar7)(1);
        }
      }
      param_1[0x28] = iVar4;
      if (param_4 != 0) {
        *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
      }
      if (*(int *)(iVar4 + 0x1b4) != 0) {
        FUN_00401960();
      }
      *(int *)(iVar4 + 0x1b4) = param_4;
      iVar4 = param_1[0x28];
      uStack_10 = 0;
      *(undefined4 *)(iVar4 + 0x170) = 0;
      uStack_c = 0x3f800000;
      *(undefined4 *)(iVar4 + 0x174) = 0x3f800000;
      uStack_8 = 0x3f800000;
      *(undefined4 *)(iVar4 + 0x178) = 0x3f800000;
      uStack_4 = 0;
      *(undefined4 *)(iVar4 + 0x17c) = 0;
      FUN_005668b0(0,1);
      iVar4 = thunk_FUN_00479a60(0x10);
      if (iVar4 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00605610();
      }
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
      }
      puVar7 = (undefined4 *)param_1[0x2b];
      if (puVar7 != (undefined4 *)0x0) {
        piVar6 = puVar7 + 1;
        *piVar6 = *piVar6 + -1;
        if (*piVar6 == 0) {
          (**(code **)*puVar7)(1);
        }
      }
      param_1[0x2b] = iVar4;
      goto LAB_005ff9ae;
    }
  }
  else {
LAB_005ff9ae:
    if (*(char *)(param_1 + 0x27) != '\0') goto LAB_005ffa6a;
  }
  param_1[0x3c] = 0;
  iVar4 = thunk_FUN_00479a60(0x48);
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = FUN_00589d80(param_1[0x2c],param_1[0x2d],&DAT_006587f4,1);
  }
  param_1[0x29] = uVar5;
  local_1c = 5;
  local_14 = 3;
  local_18 = 0;
  piVar6 = (int *)FUN_00592c10(uVar5,&local_1c);
  if (piVar6 != (int *)0x0) {
    piVar6[1] = piVar6[1] + 1;
  }
  puVar7 = (undefined4 *)param_1[0x16];
  if (puVar7 != (undefined4 *)0x0) {
    piVar1 = puVar7 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar7)(1);
    }
  }
  param_1[0x16] = piVar6;
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    for (puVar7 = (undefined4 *)(**(code **)(*piVar6 + 4))(); puVar7 != (undefined4 *)0x0;
        puVar7 = (undefined4 *)puVar7[1]) {
      if (puVar7 == &DAT_00658b18) goto LAB_005ffa67;
    }
    piVar6 = (int *)0x0;
  }
LAB_005ffa67:
  *(undefined1 *)(piVar6 + 0xf) = 0;
LAB_005ffa6a:
  uVar8 = FUN_00566750(8);
  if (uVar8 == 0) {
    uVar8 = 0;
  }
  else {
    cVar3 = FUN_004079d0(&DAT_00658474);
    uVar8 = uVar8 & -(uint)(cVar3 != '\0');
  }
  param_5 = **(int **)(uVar8 + 0x24);
  uVar5 = param_1[0x16];
  if (param_5 == 0) {
    iVar4 = thunk_FUN_00479a60(0x18);
    if (iVar4 == 0) {
      param_5 = 0;
    }
    else {
      param_5 = FUN_0046fec0();
    }
    FUN_00459330(0,&param_5);
  }
  FUN_004f72f0(uVar5);
  iVar4 = param_1[0x13];
  iVar2 = param_1[0x16];
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
  }
  puVar7 = *(undefined4 **)(iVar4 + 0x160);
  if (puVar7 != (undefined4 *)0x0) {
    piVar6 = puVar7 + 1;
    *piVar6 = *piVar6 + -1;
    if (*piVar6 == 0) {
      (**(code **)*puVar7)(1);
    }
  }
  *(int *)(iVar4 + 0x160) = iVar2;
  return param_1;
}


