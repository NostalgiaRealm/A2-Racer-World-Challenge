
/* ==== FUN_004dbbe0 @ 004dbbe0 ==== 
 * signature: undefined FUN_004dbbe0(void)
 * body: 004dbbe0-004dbf0b
 */

void __thiscall FUN_004dbbe0(int param_1,int param_2,undefined4 *param_3,int param_4)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 extraout_ECX;
  int iVar7;
  int *piVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  undefined1 local_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  int local_14;
  int local_4;
  
  FUN_004dcef0();
  FUN_004dcef0();
  FUN_004cfb40();
  piVar5 = (int *)(param_1 + 0xc);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  if (*piVar5 != 0) {
    FUN_004019a0();
  }
  *piVar5 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    param_3[1] = param_3[1] + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_004019a0();
  }
  *(undefined4 **)(param_1 + 0x10) = param_3;
  piVar1 = (int *)(param_1 + 0x14);
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  uVar3 = 0;
  if (*piVar1 != 0) {
    FUN_004019a0();
    uVar3 = extraout_ECX;
  }
  uVar10 = 1;
  piVar8 = &local_3c;
  *piVar1 = param_4;
  FUN_0050fda0(piVar5);
  FUN_004dd100(uVar3,piVar8,uVar10);
  iVar7 = 0;
  if ((short)local_38 != 0) {
    do {
      FUN_004db510();
      if (*(int *)(local_3c + iVar7 * 4) != 0) {
        uVar3 = FUN_004fe430();
        FUN_00478130(uVar3);
      }
      iVar4 = *(int *)(local_3c + iVar7 * 4);
      piVar5 = (int *)(local_3c + iVar7 * 4);
      if (iVar4 != 0) {
        piVar8 = (int *)(iVar4 + 4);
        *piVar8 = *piVar8 + 1;
      }
      if (local_1c != 0) {
        FUN_004019a0();
      }
      local_1c = *piVar5;
      if (DAT_00665908 == 0) {
        iVar4 = FUN_00423d90(0x38);
        if (iVar4 == 0) {
          DAT_00665908 = 0;
        }
        else {
          DAT_00665908 = FUN_004ccf70();
        }
      }
      if (*(char *)(DAT_00665908 + 9) != '\0') {
        puVar9 = local_20;
        puVar11 = puVar9;
        FUN_0050fda0(param_1 + 0x10);
        piVar5 = (int *)FUN_004dbb10(&local_44,puVar9,puVar11);
        if (*piVar5 != 0) {
          piVar8 = (int *)(*piVar5 + 4);
          *piVar8 = *piVar8 + 1;
        }
        if (local_18 != 0) {
          FUN_004019a0();
        }
        local_18 = *piVar5;
        if (local_44 != 0) {
          FUN_004019a0();
        }
      }
      puVar9 = local_20;
      puVar11 = puVar9;
      FUN_0050fda0(piVar1);
      piVar5 = (int *)FUN_004dbb10(&local_40,puVar9,puVar11);
      if (*piVar5 != 0) {
        piVar8 = (int *)(*piVar5 + 4);
        *piVar8 = *piVar8 + 1;
      }
      if (local_14 != 0) {
        FUN_004019a0();
      }
      local_14 = *piVar5;
      if (local_40 != 0) {
        FUN_004019a0();
      }
      if (*piVar1 != 0) {
        piVar5 = (int *)(*piVar1 + 4);
        *piVar5 = *piVar5 + 1;
      }
      if (local_4 != 0) {
        FUN_004019a0();
      }
      local_4 = *piVar1;
      cVar2 = FUN_004db5d0();
      if ((cVar2 != '\0') && (cVar2 = FUN_004db630(), cVar2 != '\0')) {
        FUN_004db6b0(*(undefined2 *)(param_1 + 0x28));
        FUN_004db550();
        FUN_004db9f0();
        uVar6 = *(ushort *)(param_1 + 0x20) + 1;
        if (*(ushort *)(param_1 + 0x22) < uVar6) {
          uVar3 = FUN_00558420(uVar6);
          FUN_004e2680(uVar3);
        }
        if (*(int *)(param_1 + 0x1c) + (uint)*(ushort *)(param_1 + 0x20) * 0x2c != 0) {
          FUN_004e2170(local_2c);
        }
        *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
      }
      FUN_004e1fd0(0);
      FUN_004e1fd0(0);
      FUN_004e1fd0(0);
      FUN_0041b740(0);
      FUN_0041b690();
      FUN_004fbcc0();
      FUN_004fbcc0();
      FUN_004fbcc0();
      FUN_004fbcc0();
      FUN_004fbcc0();
      FUN_004fbcc0();
      FUN_004780a0();
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(local_38 & 0xffff));
  }
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  FUN_004dbf10(param_4);
  FUN_004dcb20();
  FUN_004c2f80(1);
  FUN_004c2f80(1);
  if (param_2 != 0) {
    FUN_004019a0();
  }
  if (param_3 != (undefined4 *)0x0) {
    piVar5 = param_3 + 1;
    *piVar5 = *piVar5 + -1;
    if (*piVar5 == 0) {
      (**(code **)*param_3)(1);
    }
  }
  if (param_4 != 0) {
    FUN_004019a0();
  }
  return;
}


