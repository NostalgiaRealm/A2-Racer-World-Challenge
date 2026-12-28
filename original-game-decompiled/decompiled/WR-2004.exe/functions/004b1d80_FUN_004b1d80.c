
/* ==== FUN_004b1d80 @ 004b1d80 ==== 
 * signature: undefined FUN_004b1d80(void)
 * body: 004b1d80-004b1f96
 */

uint __thiscall FUN_004b1d80(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 local_1c [8];
  undefined1 local_14;
  int local_8;
  undefined1 local_4;
  undefined1 local_3;
  
  piVar1 = param_2;
  *(undefined1 *)(param_1 + 0xb) = (undefined1)param_3;
  if (param_1[10] != 0) {
    if (DAT_006560b8 == 0) {
      iVar2 = thunk_FUN_00479a60(0x20);
      if (iVar2 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    FUN_00476780(*piVar1 + 6);
  }
  uVar3 = FUN_00476210(piVar1);
  iVar2 = FUN_00476b80();
  if (iVar2 == 0) {
    uVar3 = FUN_00475330(&param_3,s_Ini_file__s_could_not_be_found___00635b60,*piVar1 + 6);
    FUN_00475eb0(uVar3);
    uVar4 = FUN_00475e70();
    return uVar4 & 0xffffff00;
  }
  uVar4 = FUN_004b19b0(uVar3);
  if ((char)uVar4 != '\0') {
    iVar2 = param_1[5];
    iVar6 = 0;
    if (0 < iVar2) {
      do {
        if (param_1[10] == 0) {
          FUN_004bdac0();
          local_14 = 0;
          FUN_00475cf0();
          FUN_00475cf0();
          uVar4 = (uint)*(ushort *)(param_1 + 1);
          local_8 = 0;
          local_4 = 1;
          local_3 = 0;
          if ((uint)*(ushort *)((int)param_1 + 6) < uVar4 + 1) {
            uVar5 = uVar4;
            if (uVar4 < 2) {
              uVar5 = 1;
            }
            param_2 = (int *)(uVar4 + uVar5);
            if ((int *)(uint)DAT_00631b00 < (int *)(uVar4 + uVar5)) {
              param_2 = (int *)(uint)DAT_00631b00;
            }
            iVar2 = FUN_004b46b0(&param_2);
            FUN_004b46f0(*param_1,(uint)*(ushort *)(param_1 + 1) * 0x1c + *param_1,iVar2);
            FUN_00479a20(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
            *param_1 = iVar2;
            *(undefined2 *)((int)param_1 + 6) = param_2._0_2_;
          }
          if ((uint)*(ushort *)(param_1 + 1) * 0x1c + *param_1 != 0) {
            FUN_004b3dc0(local_1c);
          }
          *(short *)(param_1 + 1) = (short)param_1[1] + 1;
          if ((local_8 != 0) &&
             (iVar2 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar2, iVar2 == 0)) {
            FUN_00401e00();
          }
          FUN_00475e70();
          FUN_00475e70();
          FUN_004b3ab0(1);
        }
        uVar4 = FUN_004b11e0(uVar3,iVar6,param_1[2],param_1[10] != 0,param_3,param_4);
        if ((char)uVar4 == '\0') goto LAB_004b1e2d;
        iVar2 = param_1[5];
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    param_1[10] = 1;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
LAB_004b1e2d:
  return uVar4 & 0xffffff00;
}


