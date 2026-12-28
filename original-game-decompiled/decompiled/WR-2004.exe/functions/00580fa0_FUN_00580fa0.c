
/* ==== FUN_00580fa0 @ 00580fa0 ==== 
 * signature: undefined FUN_00580fa0(void)
 * body: 00580fa0-00581193
 */

void __thiscall FUN_00580fa0(int param_1,int param_2)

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
  FUN_005682d0(param_2);
  pcVar13 = DAT_00658890;
  uVar8 = 0xffffffff;
  pcVar12 = DAT_00658890;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar12;
    pcVar12 = pcVar12 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar8 + 8);
  FUN_00553aaf(uVar4,s______s_____006438ac,pcVar13);
  uVar8 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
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
  pcVar13 = s_m_bVisual_006442e4;
  do {
    if (uVar8 == 0) break;
    uVar8 = uVar8 - 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar13 + 1;
  } while (cVar1 != '\0');
  uVar4 = thunk_FUN_00479a60(~uVar8 + 8);
  if (bVar10 == 0) {
    pcVar13 = s__s___false_00643888;
  }
  else {
    pcVar13 = s__s___true_00643894;
  }
  FUN_00553aaf(uVar4,pcVar13,s_m_bVisual_006442e4);
  uVar8 = *(uint *)(iVar3 + 0xc);
  param_2 = uVar4;
  if (*(uint *)(iVar3 + 8) <= uVar8) {
    FUN_0045a120(*(int *)(iVar3 + 0x14) + uVar8);
  }
  FUN_00459330(uVar8,&param_2);
  puVar11 = (undefined4 *)(param_1 + 0xfc);
  uVar8 = (uint)(*(int *)(param_1 + 0xfc) != 0);
  if (*(int *)(param_1 + 0x100) != 0) {
    iVar5 = FUN_005b08f0();
    uVar8 = uVar8 + iVar5;
  }
  if (uVar8 != 0) {
    param_2 = 0;
    for (; puVar11 != (undefined4 *)0x0; puVar11 = (undefined4 *)puVar11[1]) {
      uVar4 = *puVar11;
      FUN_00553aaf(local_40,s_effect__d__006442d8,param_2);
      uVar8 = 0xffffffff;
      pcVar13 = local_40;
      do {
        if (uVar8 == 0) break;
        uVar8 = uVar8 - 1;
        cVar1 = *pcVar13;
        pcVar13 = pcVar13 + 1;
      } while (cVar1 != '\0');
      uVar6 = thunk_FUN_00479a60(~uVar8 + 0xf);
      FUN_00553aaf(uVar6,s__s____p_00643cd0,local_40,uVar4);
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
          uVar4 = FUN_0045a0c0(uVar7,*(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 4),uVar2);
          *(undefined4 *)(iVar3 + 4) = uVar4;
        }
      }
      FUN_00459330(uVar8,&local_44);
      param_2 = param_2 + 1;
    }
  }
  return;
}


