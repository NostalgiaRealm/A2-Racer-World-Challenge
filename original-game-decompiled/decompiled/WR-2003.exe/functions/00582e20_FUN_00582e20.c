
/* ==== FUN_00582e20 @ 00582e20 ==== 
 * signature: undefined FUN_00582e20(void)
 * body: 00582e20-005830fb
 */

void __thiscall FUN_00582e20(int param_1,int param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float *pfVar8;
  char *pcVar9;
  undefined8 uVar10;
  int local_58;
  char *local_54;
  int local_50;
  uint local_4c;
  char local_48 [68];
  
  local_50 = param_1;
  FUN_00586cc0();
  iVar5 = -1;
  local_54 = DAT_00666c88;
  pcVar2 = DAT_00666c88;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar5 = FUN_00423d90();
  FUN_005595ff();
  local_58 = iVar5;
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_58);
  local_54 = (char *)FUN_005b3910(s_m_iIndex_00652728,*(undefined4 *)(param_1 + 0x118));
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_54);
  local_54 = (char *)FUN_005b37f0(s_m_bUpdateOnlyActive_00652714,
                                  *(ushort *)(param_1 + 0x14) >> 10 & 0xff01);
  FUN_0045bad0(*(undefined4 *)(param_2 + 0xc),&local_54);
  iVar5 = -1;
  local_54 = DAT_00667068;
  pcVar2 = DAT_00667068;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  iVar5 = FUN_00423d90();
  FUN_005595ff();
  uVar6 = *(uint *)(param_2 + 0xc);
  local_58 = iVar5;
  if (*(uint *)(param_2 + 8) <= uVar6) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar6,&local_58);
  iVar5 = -1;
  pcVar2 = s_m_kCenter_006528c0;
  do {
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar2 = (char *)FUN_00423d90();
  FUN_005595ff(pcVar2,s__s_____g__g__g__006521e0,s_m_kCenter_006528c0,
               (double)*(float *)(param_1 + 0x140),(double)*(float *)(param_1 + 0x144),
               (double)*(float *)(param_1 + 0x148));
  uVar6 = *(uint *)(param_2 + 0xc);
  local_54 = pcVar2;
  if (*(uint *)(param_2 + 8) <= uVar6) {
    FUN_0045bbd0();
  }
  FUN_0045ba20(uVar6,&local_54);
  pfVar8 = *(float **)(param_1 + 0x158);
  local_54 = (char *)0x0;
  if (*(int *)(local_50 + 0x15c) != 0) {
    do {
      pcVar2 = local_48;
      uVar10 = CONCAT44(local_54,s_range__d__006528b4);
      FUN_005595ff();
      uVar6 = 0xffffffff;
      pcVar9 = local_48;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar9;
        pcVar9 = pcVar9 + 1;
      } while (cVar1 != '\0');
      local_58 = FUN_00423d90(~uVar6 + 0x7b,pcVar2,uVar10);
      FUN_005595ff(local_58,s_N__g_WN_2__g_F__g_WF_2__g_00652898,(double)*pfVar8,(double)pfVar8[2],
                   (double)pfVar8[1],(double)pfVar8[3]);
      uVar6 = *(uint *)(param_2 + 0xc);
      if (uVar6 < *(uint *)(param_2 + 8)) {
LAB_0058308b:
        if (uVar6 < *(uint *)(param_2 + 0xc)) {
          if (local_58 == 0) {
            if (*(int *)(*(int *)(param_2 + 4) + uVar6 * 4) != 0) {
              iVar5 = *(int *)(param_2 + 0x10) + -1;
              goto LAB_005830c8;
            }
          }
          else if (*(int *)(*(int *)(param_2 + 4) + uVar6 * 4) == 0) {
            iVar5 = *(int *)(param_2 + 0x10) + 1;
LAB_005830c8:
            *(int *)(param_2 + 0x10) = iVar5;
          }
        }
        else {
          *(uint *)(param_2 + 0xc) = uVar6 + 1;
          if (local_58 != 0) {
            iVar5 = *(int *)(param_2 + 0x10) + 1;
            goto LAB_005830c8;
          }
        }
        *(int *)(*(int *)(param_2 + 4) + uVar6 * 4) = local_58;
      }
      else {
        local_4c = *(uint *)(param_2 + 8);
        uVar3 = *(int *)(param_2 + 0x14) + uVar6;
        if (uVar3 != local_4c) {
          if (uVar3 < uVar6) {
            piVar7 = (int *)(*(int *)(param_2 + 4) + uVar3 * 4);
            iVar5 = uVar6 - uVar3;
            do {
              if (*piVar7 != 0) {
                *(int *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + -1;
              }
              piVar7 = piVar7 + 1;
              iVar5 = iVar5 + -1;
            } while (iVar5 != 0);
            *(uint *)(param_2 + 0xc) = uVar3;
          }
          *(uint *)(param_2 + 8) = uVar3;
          uVar4 = FUN_0045b840(uVar3,*(undefined4 *)(param_2 + 0xc),*(undefined4 *)(param_2 + 4));
          *(undefined4 *)(param_2 + 4) = uVar4;
        }
        if (uVar6 < *(uint *)(param_2 + 8)) goto LAB_0058308b;
      }
      local_54 = local_54 + 1;
      pfVar8 = pfVar8 + 4;
    } while (local_54 < *(char **)(local_50 + 0x15c));
  }
  return;
}


