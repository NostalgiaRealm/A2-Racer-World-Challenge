
/* ==== FUN_00581fa0 @ 00581fa0 ==== 
 * signature: undefined FUN_00581fa0(void)
 * body: 00581fa0-00582168
 */

void __thiscall FUN_00581fa0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  char *pcVar12;
  char *pcVar13;
  
  iVar3 = param_2;
  FUN_00580a00(param_2);
  pcVar13 = DAT_00666af0;
  uVar8 = 0xffffffff;
  pcVar12 = DAT_00666af0;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar8 + 8);
  FUN_005595ff(uVar4,s______s_____00651ec0,pcVar13);
  uVar8 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar5 = *(int *)(iVar3 + 0x14) + uVar8;
    if (uVar5 != uVar2) {
      if (uVar5 < uVar8) {
        piVar11 = (int *)(*(int *)(iVar3 + 4) + uVar5 * 4);
        iVar9 = uVar8 - uVar5;
        do {
          if (*piVar11 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar11 = piVar11 + 1;
          iVar9 = iVar9 + -1;
        } while (iVar9 != 0);
        *(uint *)(iVar3 + 0xc) = uVar5;
      }
      *(uint *)(iVar3 + 8) = uVar5;
      uVar4 = FUN_0045b840(uVar5,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
      *(undefined4 *)(iVar3 + 4) = uVar4;
    }
  }
  FUN_0045ba20(uVar8,&param_2);
  uVar4 = *(undefined4 *)(param_1 + 0x34);
  uVar8 = 0xffffffff;
  pcVar13 = &DAT_00652874;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  iVar9 = FUN_00423d90(~uVar8 + 0xf);
  FUN_005595ff(iVar9,s__s____p_006522ec,&DAT_00652874,uVar4);
  uVar8 = *(uint *)(iVar3 + 0xc);
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    uVar2 = *(uint *)(iVar3 + 8);
    uVar5 = *(int *)(iVar3 + 0x14) + uVar8;
    if (uVar5 != uVar2) {
      if (uVar5 < uVar8) {
        piVar11 = (int *)(*(int *)(iVar3 + 4) + uVar5 * 4);
        iVar10 = uVar8 - uVar5;
        do {
          if (*piVar11 != 0) {
            *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
          }
          piVar11 = piVar11 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
        *(uint *)(iVar3 + 0xc) = uVar5;
      }
      param_2 = *(int *)(iVar3 + 4);
      iVar10 = *(int *)(iVar3 + 0xc);
      *(uint *)(iVar3 + 8) = uVar5;
      puVar6 = (undefined4 *)FUN_0047bb40(uVar5 * 4);
      if (0 < iVar10) {
        puVar7 = puVar6;
        do {
          if (puVar7 != (undefined4 *)0x0) {
            *puVar7 = *(undefined4 *)((param_2 - (int)puVar6) + (int)puVar7);
          }
          puVar7 = puVar7 + 1;
          iVar10 = iVar10 + -1;
        } while (iVar10 != 0);
      }
      FUN_0047bb80(param_2,uVar2 * 4);
      *(undefined4 **)(iVar3 + 4) = puVar6;
    }
    if (*(uint *)(iVar3 + 8) <= uVar8) {
      return;
    }
  }
  if (uVar8 < *(uint *)(iVar3 + 0xc)) {
    if (iVar9 == 0) {
      if (*(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) != 0) {
        *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) == 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) = iVar9;
      return;
    }
  }
  else {
    *(uint *)(iVar3 + 0xc) = uVar8 + 1;
    if (iVar9 != 0) {
      *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + 1;
      *(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) = iVar9;
      return;
    }
  }
  *(int *)(*(int *)(iVar3 + 4) + uVar8 * 4) = iVar9;
  return;
}


