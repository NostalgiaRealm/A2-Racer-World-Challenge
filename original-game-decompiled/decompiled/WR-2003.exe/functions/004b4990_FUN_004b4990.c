
/* ==== FUN_004b4990 @ 004b4990 ==== 
 * signature: undefined FUN_004b4990(void)
 * body: 004b4990-004b4db9
 */

undefined4 __thiscall FUN_004b4990(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_10;
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_0047c050();
  FUN_0047c050();
  iVar4 = param_2;
  piVar2 = (int *)FUN_004797f0(s_general_0063b1e4);
  if (piVar2 == (int *)0x0) {
    uVar3 = FUN_004774b0(&param_2,s_Could_not_find_section__s_in_fil_00643db4,s_general_0063b1e4,
                         *(int *)(iVar4 + 0xc) + 6);
    FUN_004780e0(uVar3);
  }
  else {
    iVar4 = FUN_0047b310(s_NrGears_00643ec0);
    if (iVar4 == 0) {
      uVar3 = FUN_004774b0(&param_2,s_Could_not_find_setting__s_in_sec_00643c18,s_NrGears_00643ec0,
                           *piVar2 + 6);
      FUN_004780e0(uVar3);
    }
    else {
      FUN_0047b470(&param_2);
      uVar3 = FUN_00477620();
      *(undefined4 *)(param_1 + 8) = uVar3;
      FUN_004780a0();
      iVar4 = FUN_0047b310(s_MinRPMRanges_00643eb0);
      if (iVar4 == 0) {
        uVar3 = FUN_004774b0(&param_2,s_Could_not_find_setting__s_in_sec_00643c18,
                             s_MinRPMRanges_00643eb0,*piVar2 + 6);
        FUN_004780e0(uVar3);
      }
      else {
        uVar3 = FUN_0047b470(&param_2);
        FUN_004780e0(uVar3);
        FUN_004780a0();
        iVar4 = FUN_0047c2a0(local_8 + 6,local_4);
        if (iVar4 == *(int *)(param_1 + 8)) {
          iVar4 = FUN_0047b310(s_MaxRPMRanges_00643e60);
          if (iVar4 == 0) {
            uVar3 = FUN_004774b0(&param_2,s_Could_not_find_setting__s_in_sec_00643c18,
                                 s_MaxRPMRanges_00643e60,*piVar2 + 6);
            FUN_004780e0(uVar3);
          }
          else {
            uVar3 = FUN_0047b470(&param_2);
            FUN_004780e0(uVar3);
            FUN_004780a0();
            iVar4 = FUN_0047c2a0(local_10 + 6,local_c);
            if (iVar4 == *(int *)(param_1 + 8)) {
              if (*(int *)(param_1 + 0x28) != 0) {
                param_2 = *(undefined4 *)(param_1 + 0x18);
                FUN_0047bb80(param_2,(uint)*(ushort *)(param_1 + 0x1e) << 2);
                *(undefined2 *)(param_1 + 0x1c) = 0;
                *(undefined2 *)(param_1 + 0x1e) = 0;
                *(undefined4 *)(param_1 + 0x18) = 0;
                param_2 = *(undefined4 *)(param_1 + 0x20);
                FUN_0047bb80(param_2,(uint)*(ushort *)(param_1 + 0x26) << 2);
                *(undefined2 *)(param_1 + 0x24) = 0;
                *(undefined2 *)(param_1 + 0x26) = 0;
                *(undefined4 *)(param_1 + 0x20) = 0;
              }
              param_2 = 0;
              if (0 < *(int *)(param_1 + 8)) {
                do {
                  iVar4 = param_2;
                  uVar3 = FUN_0047c130(local_8 + 6,local_4,param_2);
                  uVar5 = (uint)*(ushort *)(param_1 + 0x1c);
                  if ((uint)*(ushort *)(param_1 + 0x1e) < uVar5 + 1) {
                    uVar6 = uVar5;
                    if (*(ushort *)(param_1 + 0x1c) < 2) {
                      uVar6 = 1;
                    }
                    uVar7 = uVar6 + uVar5;
                    if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
                      uVar7 = (uint)DAT_0063fdc4;
                    }
                    FUN_0048de20(uVar7);
                  }
                  puVar1 = (undefined4 *)
                           (*(int *)(param_1 + 0x18) + (uint)*(ushort *)(param_1 + 0x1c) * 4);
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = uVar3;
                  }
                  *(short *)(param_1 + 0x1c) = *(short *)(param_1 + 0x1c) + 1;
                  uVar3 = FUN_0047c130(local_10 + 6,local_c,iVar4);
                  uVar5 = (uint)*(ushort *)(param_1 + 0x24);
                  if ((uint)*(ushort *)(param_1 + 0x26) < uVar5 + 1) {
                    uVar6 = uVar5;
                    if (*(ushort *)(param_1 + 0x24) < 2) {
                      uVar6 = 1;
                    }
                    uVar7 = uVar6 + uVar5;
                    if ((uint)DAT_0063fdc4 < uVar6 + uVar5) {
                      uVar7 = (uint)DAT_0063fdc4;
                    }
                    FUN_0048de20(uVar7);
                  }
                  puVar1 = (undefined4 *)
                           (*(int *)(param_1 + 0x20) + (uint)*(ushort *)(param_1 + 0x24) * 4);
                  if (puVar1 != (undefined4 *)0x0) {
                    *puVar1 = uVar3;
                  }
                  *(short *)(param_1 + 0x24) = *(short *)(param_1 + 0x24) + 1;
                  param_2 = param_2 + 1;
                } while (param_2 < *(int *)(param_1 + 8));
              }
              iVar4 = FUN_0047b310(s_NrLayers_00643e14);
              if (iVar4 != 0) {
                FUN_0047b470(&param_2);
                uVar3 = FUN_00477620();
                *(undefined4 *)(param_1 + 0x14) = uVar3;
                FUN_004780a0();
                FUN_004780a0();
                FUN_004780a0();
                return 1;
              }
              uVar3 = FUN_004774b0(&param_2,s_Could_not_find_setting__s_in_sec_00643c18,
                                   s_NrLayers_00643e14,*piVar2 + 6);
              FUN_004780e0(uVar3);
            }
            else {
              uVar3 = FUN_0047c2a0(local_10 + 6,local_c);
              uVar3 = FUN_004774b0(&param_2,s_Number_of_maxrpmrange_settings___00643e20,uVar3,
                                   *(undefined4 *)(param_1 + 8));
              FUN_004780e0(uVar3);
            }
          }
        }
        else {
          uVar3 = FUN_0047c2a0(local_8 + 6,local_4);
          uVar3 = FUN_004774b0(&param_2,s_Number_of_minrpmrange_settings___00643e70,uVar3,
                               *(undefined4 *)(param_1 + 8));
          FUN_004780e0(uVar3);
        }
      }
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return 0;
}


