
/* ==== FUN_0057f7f0 @ 0057f7f0 ==== 
 * signature: undefined FUN_0057f7f0(void)
 * body: 0057f7f0-0057f923
 */

void FUN_0057f7f0(int param_1)

{
  char cVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  int iVar12;
  
  FUN_0056d8c0(param_1);
  pcVar3 = DAT_00666ec8;
  uVar8 = 0xffffffff;
  pcVar11 = DAT_00666ec8;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  iVar4 = FUN_00423d90(~uVar8 + 8);
  FUN_005595ff(iVar4,s______s_____00651ec0,pcVar3);
  uVar8 = *(uint *)(param_1 + 0xc);
  if (*(uint *)(param_1 + 8) <= uVar8) {
    uVar2 = *(uint *)(param_1 + 8);
    uVar5 = *(int *)(param_1 + 0x14) + uVar8;
    if (uVar5 != uVar2) {
      if (uVar5 < uVar8) {
        piVar10 = (int *)(*(int *)(param_1 + 4) + uVar5 * 4);
        iVar9 = uVar8 - uVar5;
        do {
          if (*piVar10 != 0) {
            *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *(uint *)(param_1 + 0xc) = uVar5;
      }
      iVar9 = *(int *)(param_1 + 4);
      iVar12 = *(int *)(param_1 + 0xc);
      *(uint *)(param_1 + 8) = uVar5;
      puVar6 = (undefined4 *)FUN_0047bb40(uVar5 * 4);
      if (0 < iVar12) {
        puVar7 = puVar6;
        do {
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = *(undefined4 *)((iVar9 - (int)puVar6) + (int)puVar7);
          }
          puVar7 = puVar7 + 1;
          iVar12 = iVar12 + -1;
        } while (iVar12 != 0);
      }
      FUN_0047bb80(iVar9,uVar2 * 4);
      *(undefined4 **)(param_1 + 4) = puVar6;
    }
    if (*(uint *)(param_1 + 8) <= uVar8) {
      return;
    }
  }
  if (uVar8 < *(uint *)(param_1 + 0xc)) {
    if (iVar4 == 0) {
      if (*(int *)(*(int *)(param_1 + 4) + uVar8 * 4) != 0) {
        *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(param_1 + 4) + uVar8 * 4) == 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(int *)(*(int *)(param_1 + 4) + uVar8 * 4) = iVar4;
      return;
    }
  }
  else {
    *(uint *)(param_1 + 0xc) = uVar8 + 1;
    if (iVar4 != 0) {
      *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
      *(int *)(*(int *)(param_1 + 4) + uVar8 * 4) = iVar4;
      return;
    }
  }
  *(int *)(*(int *)(param_1 + 4) + uVar8 * 4) = iVar4;
  return;
}


