
/* ==== FUN_00586cc0 @ 00586cc0 ==== 
 * signature: undefined FUN_00586cc0(void)
 * body: 00586cc0-00586eaf
 */

void __thiscall FUN_00586cc0(int param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  byte bVar10;
  undefined4 *puVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 local_44;
  char local_40 [64];
  
  iVar3 = param_2;
  FUN_0056d8c0(param_2);
  pcVar13 = DAT_00666f00;
  uVar8 = 0xffffffff;
  pcVar12 = DAT_00666f00;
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
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar8);
  }
  FUN_0045ba20(uVar8,&param_2);
  bVar10 = (byte)*(undefined2 *)(param_1 + 0xd4);
  if ((bVar10 >> 6 & 1) == 0) {
    bVar10 = 0;
  }
  else if ((char)bVar10 < '\0') {
    bVar10 = *(byte *)(param_1 + 0x15) & 1;
  }
  else {
    bVar10 = 1;
  }
  uVar8 = 0xffffffff;
  pcVar13 = s_m_bVisual_00652938;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar4 = FUN_00423d90(~uVar8 + 8);
  if (bVar10 == 0) {
    pcVar13 = s__s___false_00651e9c;
  }
  else {
    pcVar13 = s__s___true_00651ea8;
  }
  FUN_005595ff(uVar4,pcVar13,s_m_bVisual_00652938);
  uVar8 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    FUN_0045bbd0(*(int *)(iVar3 + 0x14) + uVar8);
  }
  FUN_0045ba20(uVar8,&param_2);
  puVar11 = (undefined4 *)(param_1 + 0xfc);
  uVar8 = (uint)(*(int *)(param_1 + 0xfc) != 0);
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar5 = FUN_005bb630();
    uVar8 = uVar8 + iVar5;
  }
  if (uVar8 != 0) {
    param_2 = 0;
    for (; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[1]) {
      uVar4 = *puVar11;
      FUN_005595ff(local_40,s_effect__d__0065292c,param_2);
      uVar8 = 0xffffffff;
      pcVar13 = local_40;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      uVar6 = FUN_00423d90(~uVar8 + 0xf);
      FUN_005595ff(uVar6,s__s____p_006522ec,local_40,uVar4);
      uVar8 = *(uint *)(iVar3 + 0xc);
      local_44 = uVar6;
      if (*(uint *)(iVar3 + 8) <= uVar8) {
        uVar2 = *(uint *)(iVar3 + 8);
        uVar7 = *(int *)(iVar3 + 0x14) + uVar8;
        if (uVar7 != uVar2) {
          if (uVar7 < uVar8) {
            piVar9 = (int *)(*(int *)(iVar3 + 4) + uVar7 * 4);
            iVar5 = uVar8 - uVar7;
            do {
              if (*piVar9 != 0) {
                *(int *)(iVar3 + 0x10) = *(int *)(iVar3 + 0x10) + -1;
              }
              piVar9 = piVar9 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            *(uint *)(iVar3 + 0xc) = uVar7;
          }
          *(uint *)(iVar3 + 8) = uVar7;
          uVar4 = FUN_0045b840(uVar7,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
          *(undefined4 *)(iVar3 + 4) = uVar4;
        }
      }
      FUN_0045ba20(uVar8,&local_44);
      param_2 = param_2 + 1;
    }
  }
  return;
}


