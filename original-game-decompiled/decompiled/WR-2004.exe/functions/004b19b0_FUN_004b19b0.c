
/* ==== FUN_004b19b0 @ 004b19b0 ==== 
 * signature: undefined FUN_004b19b0(void)
 * body: 004b19b0-004b1d73
 */

undefined4 __thiscall FUN_004b19b0(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_00479ee0();
  FUN_00479ee0();
  iVar3 = param_2;
  piVar2 = (int *)FUN_004774d0(s_general_0062d104);
  if (piVar2 == (int *)0x0) {
    iVar3 = *(int *)(iVar3 + 0xc) + 6;
    pcVar9 = s_general_0062d104;
    pcVar8 = s_Could_not_find_section__s_in_fil_00635a4c;
  }
  else {
    iVar3 = FUN_00478fb0(s_NrGears_00635b58);
    if (iVar3 == 0) {
      iVar3 = *piVar2 + 6;
      pcVar9 = s_NrGears_00635b58;
      pcVar8 = s_Could_not_find_setting__s_in_sec_006358b0;
    }
    else {
      FUN_00479110(&param_2);
      uVar6 = FUN_00475480();
      *(undefined4 *)(param_1 + 8) = uVar6;
      FUN_00475e70();
      iVar3 = FUN_00478fb0(s_MinRPMRanges_00635b48);
      if (iVar3 == 0) {
        iVar3 = *piVar2 + 6;
        pcVar9 = s_MinRPMRanges_00635b48;
        pcVar8 = s_Could_not_find_setting__s_in_sec_006358b0;
      }
      else {
        uVar6 = FUN_00479110(&param_2);
        FUN_00475eb0(uVar6);
        FUN_00475e70();
        iVar3 = FUN_0047a140(local_8 + 6,local_4);
        if (iVar3 != *(int *)(param_1 + 8)) {
          uVar6 = FUN_0047a140(local_8 + 6,local_4);
          uVar6 = FUN_00475330(&param_2,s_Number_of_minrpmrange_settings___00635b08,uVar6,
                               *(undefined4 *)(param_1 + 8));
          goto LAB_004b1d05;
        }
        iVar3 = FUN_00478fb0(s_MaxRPMRanges_00635af8);
        if (iVar3 == 0) {
          iVar3 = *piVar2 + 6;
          pcVar9 = s_MaxRPMRanges_00635af8;
          pcVar8 = s_Could_not_find_setting__s_in_sec_006358b0;
        }
        else {
          uVar6 = FUN_00479110(&param_2);
          FUN_00475eb0(uVar6);
          FUN_00475e70();
          iVar3 = FUN_0047a140(local_10 + 6,local_c);
          if (iVar3 != *(int *)(param_1 + 8)) {
            uVar6 = FUN_0047a140(local_10 + 6,local_c);
            uVar6 = FUN_00475330(&param_2,s_Number_of_maxrpmrange_settings___00635ab8,uVar6,
                                 *(undefined4 *)(param_1 + 8));
            FUN_00475eb0(uVar6);
            FUN_00475e70();
            FUN_00475e70();
            FUN_00475e70();
            return 0;
          }
          if (*(int *)(param_1 + 0x28) != 0) {
            FUN_00479a20(*(undefined4 *)(param_1 + 0x18),(uint)*(ushort *)(param_1 + 0x1e) << 2);
            *(undefined2 *)(param_1 + 0x1c) = 0;
            *(undefined2 *)(param_1 + 0x1e) = 0;
            *(undefined4 *)(param_1 + 0x18) = 0;
            FUN_00479a20(*(undefined4 *)(param_1 + 0x20),(uint)*(ushort *)(param_1 + 0x26) << 2);
            *(undefined2 *)(param_1 + 0x24) = 0;
            *(undefined2 *)(param_1 + 0x26) = 0;
            *(undefined4 *)(param_1 + 0x20) = 0;
          }
          param_2 = 0;
          if (0 < *(int *)(param_1 + 8)) {
            do {
              iVar3 = param_2;
              uVar6 = FUN_00479fc0(local_8 + 6,local_4,param_2);
              uVar4 = (uint)*(ushort *)(param_1 + 0x1c);
              if ((uint)*(ushort *)(param_1 + 0x1e) < uVar4 + 1) {
                uVar7 = uVar4;
                if (uVar4 < 2) {
                  uVar7 = 1;
                }
                uVar5 = uVar4 + uVar7;
                if ((uint)DAT_00631b00 < uVar4 + uVar7) {
                  uVar5 = (uint)DAT_00631b00;
                }
                FUN_0048bc30(uVar5);
              }
              puVar1 = (undefined4 *)
                       (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = uVar6;
              }
              *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
              uVar6 = FUN_00479fc0(local_10 + 6,local_c,iVar3);
              uVar4 = (uint)*(ushort *)(param_1 + 0x24);
              if ((uint)*(ushort *)(param_1 + 0x26) < uVar4 + 1) {
                uVar7 = uVar4;
                if (uVar4 < 2) {
                  uVar7 = 1;
                }
                uVar5 = uVar4 + uVar7;
                if ((uint)DAT_00631b00 < uVar4 + uVar7) {
                  uVar5 = (uint)DAT_00631b00;
                }
                FUN_0048bc30(uVar5);
              }
              puVar1 = (undefined4 *)
                       (*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4);
              if (puVar1 != (undefined4 *)0x0) {
                *puVar1 = uVar6;
              }
              *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
              param_2 = param_2 + 1;
            } while (param_2 < *(int *)(param_1 + 8));
          }
          iVar3 = FUN_00478fb0(s_NrLayers_00635aac);
          if (iVar3 != 0) {
            FUN_00479110(&param_2);
            uVar6 = FUN_00475480();
            *(undefined4 *)(param_1 + 0x14) = uVar6;
            FUN_00475e70();
            FUN_00475e70();
            FUN_00475e70();
            return 1;
          }
          iVar3 = *piVar2 + 6;
          pcVar9 = s_NrLayers_00635aac;
          pcVar8 = s_Could_not_find_setting__s_in_sec_006358b0;
        }
      }
    }
  }
  uVar6 = FUN_00475330(&param_2,pcVar8,pcVar9,iVar3);
LAB_004b1d05:
  FUN_00475eb0(uVar6);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return 0;
}


