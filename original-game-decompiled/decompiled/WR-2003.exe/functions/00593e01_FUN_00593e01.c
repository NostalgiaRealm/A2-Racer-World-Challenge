
/* ==== FUN_00593e01 @ 00593e01 ==== 
 * signature: undefined FUN_00593e01(void)
 * body: 00593e01-00593e0f
 */

void __thiscall
FUN_00593e01(char param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5,
            undefined4 param_6,int param_7)

{
  char cVar1;
  int iVar2;
  int in_EAX;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  int *piVar10;
  int unaff_EBX;
  char *unaff_ESI;
  char *pcVar11;
  char *pcVar12;
  bool in_CF;
  
  if (in_CF) {
    *(char *)(in_EAX + 0x5f) = *(char *)(in_EAX + 0x5f) + param_1;
    DAT_00667390 = in_EAX;
    return;
  }
  uVar9 = 0xffffffff;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *unaff_ESI;
    unaff_ESI = unaff_ESI + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90(~uVar9 + 8);
  FUN_005595ff(uVar3,s______s_____00651ec0);
  iVar2 = param_7;
  param_4 = uVar3;
  FUN_0045bad0(*(undefined4 *)(param_7 + 0xc),&param_4);
  uVar9 = 0xffffffff;
  pcVar11 = &DAT_006522f4;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar3 = FUN_00423d90(~uVar9 + 0xf);
  FUN_005595ff(uVar3,s__s____p_006522ec,&DAT_006522f4);
  param_7 = uVar3;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_7);
  uVar3 = *(undefined4 *)(unaff_EBX + 4);
  uVar9 = 0xffffffff;
  pcVar11 = s_m_uiRefCount_006522dc;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar9 + 0xd);
  FUN_005595ff(uVar4,s__s____u_006522d4,s_m_uiRefCount_006522dc,uVar3);
  param_7 = uVar4;
  FUN_0045bad0(*(undefined4 *)(iVar2 + 0xc),&param_7);
  pcVar11 = DAT_006670e8;
  uVar9 = 0xffffffff;
  pcVar12 = DAT_006670e8;
  do {
    if (uVar9 == 0) break;
    uVar9 = uVar9 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  iVar5 = FUN_00423d90(~uVar9 + 8);
  param_5 = iVar5;
  FUN_005595ff(iVar5,s______s_____00651ec0,pcVar11);
  uVar9 = *(uint *)(iVar2 + 0xc);
  if (*(uint *)(iVar2 + 8) <= uVar9) {
    param_4 = *(uint *)(iVar2 + 8);
    uVar6 = *(int *)(iVar2 + 0x14) + uVar9;
    if (uVar6 != param_4) {
      if (uVar6 < uVar9) {
        piVar10 = (int *)(*(int *)(iVar2 + 4) + uVar6 * 4);
        iVar5 = uVar9 - uVar6;
        do {
          if (*piVar10 != 0) {
            *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
          }
          piVar10 = piVar10 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
        *(uint *)(iVar2 + 0xc) = uVar6;
      }
      param_7 = *(int *)(iVar2 + 4);
      iVar5 = *(int *)(iVar2 + 0xc);
      *(uint *)(iVar2 + 8) = uVar6;
      puVar7 = (undefined4 *)FUN_0047bb40(uVar6 * 4);
      if (0 < iVar5) {
        puVar8 = puVar7;
        do {
          if (puVar8 != (undefined4 *)0x0) {
            *puVar8 = *(undefined4 *)((param_7 - (int)puVar7) + (int)puVar8);
          }
          puVar8 = puVar8 + 1;
          iVar5 = iVar5 + -1;
        } while (iVar5 != 0);
      }
      FUN_0047bb80(param_7,param_4 * 4);
      *(undefined4 **)(iVar2 + 4) = puVar7;
      iVar5 = param_5;
    }
    if (*(uint *)(iVar2 + 8) <= uVar9) {
      return;
    }
  }
  if (uVar9 < *(uint *)(iVar2 + 0xc)) {
    if (iVar5 == 0) {
      if (*(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) != 0) {
        *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + -1;
      }
    }
    else if (*(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) == 0) {
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      *(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) = iVar5;
      return;
    }
  }
  else {
    *(uint *)(iVar2 + 0xc) = uVar9 + 1;
    if (iVar5 != 0) {
      *(int *)(iVar2 + 0x10) = *(int *)(iVar2 + 0x10) + 1;
      *(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) = iVar5;
      return;
    }
  }
  *(int *)(*(int *)(iVar2 + 4) + uVar9 * 4) = iVar5;
  return;
}


