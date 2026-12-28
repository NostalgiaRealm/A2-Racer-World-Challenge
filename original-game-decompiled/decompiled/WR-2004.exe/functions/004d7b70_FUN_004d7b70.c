
/* ==== FUN_004d7b70 @ 004d7b70 ==== 
 * signature: undefined FUN_004d7b70(void)
 * body: 004d7b70-004d7ea6
 */

void __thiscall FUN_004d7b70(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  undefined4 extraout_ECX;
  uint extraout_ECX_00;
  int iVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int local_44;
  int local_40;
  int local_3c;
  ushort local_38;
  undefined1 local_2c [12];
  undefined1 local_20 [4];
  int local_1c;
  int local_18;
  int local_14;
  int local_4;
  
  FUN_004bdac0();
  FUN_004bdac0();
  FUN_004cbd30();
  piVar6 = (int *)(param_1 + 0xc);
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  if (*piVar6 != 0) {
    FUN_00401960();
  }
  *piVar6 = param_2;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_00401960();
  }
  *(int *)(param_1 + 0x10) = param_3;
  piVar1 = (int *)(param_1 + 0x14);
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  if (*piVar1 != 0) {
    FUN_00401960();
  }
  *piVar1 = param_4;
  FUN_004bf620(piVar6);
  uVar9 = 1;
  piVar6 = &local_3c;
  uVar4 = extraout_ECX;
  FUN_004bf620(&local_44);
  FUN_004d8fc0(0,uVar4,piVar6,uVar9);
  FUN_0041b310();
  iVar8 = 0;
  if (local_38 != 0) {
    do {
      FUN_004d74d0();
      if (*(int *)(local_3c + iVar8 * 4) != 0) {
        uVar4 = FUN_00588af0();
        FUN_00475f00(uVar4);
      }
      iVar5 = *(int *)(local_3c + iVar8 * 4);
      piVar6 = (int *)(local_3c + iVar8 * 4);
      if (iVar5 != 0) {
        piVar2 = (int *)(iVar5 + 4);
        *piVar2 = *piVar2 + 1;
      }
      if (local_1c != 0) {
        FUN_00401960();
      }
      local_1c = *piVar6;
      if (DAT_0065739c == 0) {
        iVar5 = thunk_FUN_00479a60(0x38);
        if (iVar5 == 0) {
          DAT_0065739c = 0;
        }
        else {
          DAT_0065739c = FUN_004c91d0();
        }
      }
      uVar7 = (uint)*(byte *)(DAT_0065739c + 9);
      if (*(byte *)(DAT_0065739c + 9) != 0) {
        puVar10 = local_20;
        FUN_004bf620(param_1 + 0x10);
        piVar6 = (int *)FUN_004d7aa0(&local_44,uVar7,puVar10);
        if (*piVar6 != 0) {
          piVar2 = (int *)(*piVar6 + 4);
          *piVar2 = *piVar2 + 1;
        }
        if (local_18 != 0) {
          FUN_00401960();
        }
        local_18 = *piVar6;
        uVar7 = 0;
        if (local_44 != 0) {
          FUN_00401960();
          uVar7 = extraout_ECX_00;
        }
      }
      puVar10 = local_20;
      FUN_004bf620(piVar1);
      piVar6 = (int *)FUN_004d7aa0(&local_40,uVar7,puVar10);
      if (*piVar6 != 0) {
        piVar2 = (int *)(*piVar6 + 4);
        *piVar2 = *piVar2 + 1;
      }
      if (local_14 != 0) {
        FUN_00401960();
      }
      local_14 = *piVar6;
      if (local_40 != 0) {
        FUN_00401960();
      }
      if (*piVar1 != 0) {
        piVar6 = (int *)(*piVar1 + 4);
        *piVar6 = *piVar6 + 1;
      }
      if (local_4 != 0) {
        FUN_00401960();
      }
      local_4 = *piVar1;
      cVar3 = FUN_004d7590();
      if ((cVar3 != '\0') && (cVar3 = FUN_004d75f0(), cVar3 != '\0')) {
        FUN_004d7660(*(undefined2 *)(param_1 + 0x28));
        FUN_004d7510();
        FUN_004d7990();
        uVar7 = *(ushort *)(param_1 + 0x20) + 1;
        if (*(ushort *)(param_1 + 0x22) < uVar7) {
          uVar4 = FUN_004bf5f0(uVar7);
          FUN_004de2f0(uVar4);
        }
        if ((uint)*(ushort *)(param_1 + 0x20) * 0x2c + *(int *)(param_1 + 0x1c) != 0) {
          FUN_004ddde0(local_2c);
        }
        *(short *)(param_1 + 0x20) = *(short *)(param_1 + 0x20) + 1;
      }
      FUN_004f72f0(0);
      FUN_004f72f0(0);
      FUN_004f72f0(0);
      FUN_0041b2e0(0);
      FUN_0041b310();
      FUN_0048ba30();
      FUN_0048ba30();
      FUN_0048ba30();
      FUN_0048ba30();
      FUN_0048ba30();
      FUN_0048ba30();
      FUN_00475e70();
      iVar8 = iVar8 + 1;
    } while (iVar8 < (int)(uint)local_38);
  }
  if (param_4 != 0) {
    *(int *)(param_4 + 4) = *(int *)(param_4 + 4) + 1;
  }
  FUN_004d7eb0(param_4);
  FUN_004d8a60();
  FUN_004acac0(1);
  FUN_004acac0(1);
  if (param_2 != 0) {
    FUN_00401960();
  }
  if (param_3 != 0) {
    FUN_00401960();
  }
  FUN_0041b310();
  return;
}


