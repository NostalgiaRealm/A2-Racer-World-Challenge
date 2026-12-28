
/* ==== FUN_004b33f0 @ 004b33f0 ==== 
 * signature: undefined FUN_004b33f0(void)
 * body: 004b33f0-004b3798
 */

undefined4 __thiscall FUN_004b33f0(int *param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  FUN_00477f20();
  FUN_0047c050();
  FUN_0047c050();
  uVar6 = param_3;
  uVar2 = FUN_004774b0(&param_3,s_Nr_sCtrlPoints_00643c40,param_3);
  FUN_004780e0(uVar2);
  FUN_004780a0();
  iVar3 = FUN_0047b310(local_1c + 6);
  if (iVar3 == 0) {
    uVar2 = FUN_004774b0(&param_3,s_Could_not_find_setting__s_in_sec_00643c18,local_1c + 6,
                         *param_2 + 6);
    FUN_004780e0(uVar2);
  }
  else {
    FUN_0047b470(&param_3);
    iVar3 = FUN_00477620();
    FUN_004780a0();
    uVar2 = FUN_004774b0(&param_3,s_X_sCtrlPoints_00643c08,uVar6);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    iVar4 = FUN_0047b310(local_1c + 6);
    if (iVar4 == 0) {
      uVar2 = FUN_004774b0(&param_3,s_Could_not_find_setting__s_in_sec_00643c18,local_1c + 6,
                           *param_2 + 6);
      FUN_004780e0(uVar2);
    }
    else {
      uVar2 = FUN_0047b470(&param_3);
      FUN_004780e0(uVar2);
      FUN_004780a0();
      iVar4 = FUN_0047c2a0(local_10 + 6,local_c);
      if (iVar4 == iVar3) {
        uVar2 = FUN_004774b0(&param_3,s_Y_sCtrlPoints_00643bb8,uVar6);
        FUN_004780e0(uVar2);
        FUN_004780a0();
        iVar4 = FUN_0047b310(local_1c + 6);
        if (iVar4 == 0) {
          uVar2 = FUN_004774b0(&param_3,s_Could_not_find_setting__s_in_sec_00643c18,local_1c + 6,
                               *param_2 + 6);
          FUN_004780e0(uVar2);
        }
        else {
          uVar2 = FUN_0047b470(&param_3);
          FUN_004780e0(uVar2);
          FUN_004780a0();
          iVar4 = FUN_0047c2a0(local_18 + 6,local_14);
          if (iVar4 == iVar3) {
            iVar4 = 0;
            if (0 < iVar3) {
              do {
                uVar2 = FUN_0047c130(local_10 + 6,local_c,iVar4);
                uVar5 = FUN_0047c130(local_18 + 6,local_14,iVar4);
                uVar6 = (uint)*(ushort *)(param_1 + 1);
                if ((uint)*(ushort *)((int)param_1 + 6) < uVar6 + 1) {
                  uVar8 = uVar6;
                  if (*(ushort *)(param_1 + 1) < 2) {
                    uVar8 = 1;
                  }
                  param_3 = uVar8 + uVar6;
                  if ((uint)DAT_0063fdc4 < uVar8 + uVar6) {
                    param_3 = (uint)DAT_0063fdc4;
                  }
                  iVar7 = FUN_004b7840(&param_3);
                  FUN_004b7870(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 8,iVar7);
                  FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
                  *param_1 = iVar7;
                  *(undefined2 *)((int)param_1 + 6) = (undefined2)param_3;
                }
                puVar1 = (undefined4 *)(*param_1 + (uint)*(ushort *)(param_1 + 1) * 8);
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = uVar2;
                  puVar1[1] = uVar5;
                }
                *(short *)(param_1 + 1) = (short)param_1[1] + 1;
                iVar4 = iVar4 + 1;
              } while (iVar4 < iVar3);
            }
            FUN_004780a0();
            FUN_004780a0();
            FUN_004780a0();
            return 1;
          }
          uVar2 = FUN_0047c2a0(local_18 + 6,local_14);
          uVar2 = FUN_004774b0(&param_3,s_Number_of_YCtrl_points___d__diff_00643b78,uVar2,iVar3);
          FUN_004780e0(uVar2);
        }
      }
      else {
        uVar2 = FUN_0047c2a0(local_10 + 6,local_c);
        uVar2 = FUN_004774b0(&param_3,s_Number_of_XCtrl_points___d__diff_00643bc8,uVar2,iVar3);
        FUN_004780e0(uVar2);
      }
    }
  }
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  FUN_004780a0();
  return 0;
}


