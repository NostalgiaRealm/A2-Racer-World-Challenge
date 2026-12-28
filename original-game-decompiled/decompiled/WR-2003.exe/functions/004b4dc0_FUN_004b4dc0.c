
/* ==== FUN_004b4dc0 @ 004b4dc0 ==== 
 * signature: undefined FUN_004b4dc0(void)
 * body: 004b4dc0-004b4ffc
 */

uint __thiscall FUN_004b4dc0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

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
    if (DAT_006645ec == 0) {
      iVar2 = FUN_00423d90(0x20);
      if (iVar2 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    FUN_00478a00(*piVar1 + 6);
  }
  uVar3 = FUN_00478450(piVar1);
  iVar2 = FUN_00478e80();
  if (iVar2 == 0) {
    uVar3 = FUN_004774b0(&param_3,s_Ini_file__s_could_not_be_found___00643ec8,*piVar1 + 6);
    FUN_004780e0(uVar3);
    uVar4 = FUN_004780a0();
    return uVar4 & 0xffffff00;
  }
  uVar4 = FUN_004b4990(uVar3);
  if ((char)uVar4 != '\0') {
    iVar2 = param_1[5];
    iVar6 = 0;
    if (0 < iVar2) {
      do {
        if (param_1[10] == 0) {
          FUN_004dcef0();
          local_14 = 0;
          FUN_00477f20();
          FUN_00477f20();
          uVar4 = (uint)*(ushort *)(param_1 + 1);
          local_8 = 0;
          local_4 = 1;
          local_3 = 0;
          if ((uint)*(ushort *)((int)param_1 + 6) < uVar4 + 1) {
            uVar5 = uVar4;
            if (*(ushort *)(param_1 + 1) < 2) {
              uVar5 = 1;
            }
            param_2 = (int *)(uVar5 + uVar4);
            if ((int *)(uint)DAT_0063fdc4 < (int *)(uVar5 + uVar4)) {
              param_2 = (int *)(uint)DAT_0063fdc4;
            }
            iVar2 = FUN_004b7a50(&param_2);
            FUN_004b7aa0(*param_1,*param_1 + (uint)*(ushort *)(param_1 + 1) * 0x1c,iVar2);
            FUN_0047bb80(*param_1,(uint)*(ushort *)((int)param_1 + 6) * 0x1c);
            *param_1 = iVar2;
            *(undefined2 *)((int)param_1 + 6) = param_2._0_2_;
          }
          if (*param_1 + (uint)*(ushort *)(param_1 + 1) * 0x1c != 0) {
            FUN_004b6f60(local_1c);
          }
          *(short *)(param_1 + 1) = (short)param_1[1] + 1;
          if ((local_8 != 0) &&
             (iVar2 = *(int *)(local_8 + 4) + -1, *(int *)(local_8 + 4) = iVar2, iVar2 == 0)) {
            FUN_004f4230();
          }
          FUN_004780a0();
          FUN_004780a0();
          FUN_004b6c20(1);
        }
        uVar4 = FUN_004b4130(uVar3,iVar6,param_1[2],param_1[10] != 0,param_3,param_4);
        if ((char)uVar4 == '\0') goto LAB_004b4e6d;
        iVar2 = param_1[5];
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    param_1[10] = 1;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
LAB_004b4e6d:
  return uVar4 & 0xffffff00;
}


