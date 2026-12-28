
/* ==== FUN_004b0620 @ 004b0620 ==== 
 * signature: undefined FUN_004b0620(void)
 * body: 004b0620-004b0945
 */

undefined4 __thiscall FUN_004b0620(int *param_1,int *param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  char *pcVar9;
  int local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  
  FUN_00475cf0();
  FUN_00479ee0();
  FUN_00479ee0();
  uVar6 = param_3;
  uVar2 = FUN_00475330(&param_3,s_Nr_sCtrlPoints_006358d8,param_3);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  iVar3 = FUN_00478fb0(local_1c + 6);
  if (iVar3 != 0) {
    FUN_00479110(&param_3);
    iVar3 = FUN_00475480();
    FUN_00475e70();
    uVar2 = FUN_00475330(&param_3,s_X_sCtrlPoints_006358a0,uVar6);
    FUN_00475eb0(uVar2);
    FUN_00475e70();
    iVar4 = FUN_00478fb0(local_1c + 6);
    if (iVar4 != 0) {
      uVar2 = FUN_00479110(&param_3);
      FUN_00475eb0(uVar2);
      FUN_00475e70();
      iVar4 = FUN_0047a140(local_10 + 6,local_c);
      if (iVar4 == iVar3) {
        uVar2 = FUN_00475330(&param_3,s_Y_sCtrlPoints_00635850,uVar6);
        FUN_00475eb0(uVar2);
        FUN_00475e70();
        iVar4 = FUN_00478fb0(local_1c + 6);
        if (iVar4 == 0) {
          iVar3 = *param_2 + 6;
          iVar4 = local_1c + 6;
          pcVar9 = s_Could_not_find_setting__s_in_sec_006358b0;
        }
        else {
          uVar2 = FUN_00479110(&param_3);
          FUN_00475eb0(uVar2);
          FUN_00475e70();
          iVar4 = FUN_0047a140(local_18 + 6,local_14);
          if (iVar4 == iVar3) {
            if (0 < iVar3) {
              iVar4 = 0;
              do {
                uVar2 = FUN_00479fc0(local_10 + 6,local_c,iVar4);
                uVar5 = FUN_00479fc0(local_18 + 6,local_14,iVar4);
                uVar6 = (uint)*(ushort *)(param_1 + 1);
                if ((uint)*(ushort *)((int)param_1 + 6) < uVar6 + 1) {
                  uVar8 = uVar6;
                  if (uVar6 < 2) {
                    uVar8 = 1;
                  }
                  param_3 = uVar6 + uVar8;
                  if ((uint)DAT_00631b00 < uVar6 + uVar8) {
                    param_3 = (uint)DAT_00631b00;
                  }
                  iVar7 = FUN_0048c000(&param_3);
                  FUN_004bf8e0(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 8,iVar7);
                  FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) << 3);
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
            FUN_00475e70();
            FUN_00475e70();
            FUN_00475e70();
            return 1;
          }
          iVar4 = FUN_0047a140(local_18 + 6,local_14,iVar3);
          pcVar9 = s_Number_of_YCtrl_points___d__diff_00635810;
        }
      }
      else {
        iVar4 = FUN_0047a140(local_10 + 6,local_c,iVar3);
        pcVar9 = s_Number_of_XCtrl_points___d__diff_00635860;
      }
      goto LAB_004b080d;
    }
  }
  iVar3 = *param_2 + 6;
  iVar4 = local_1c + 6;
  pcVar9 = s_Could_not_find_setting__s_in_sec_006358b0;
LAB_004b080d:
  uVar2 = FUN_00475330(&param_3,pcVar9,iVar4,iVar3);
  FUN_00475eb0(uVar2);
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  FUN_00475e70();
  return 0;
}


