
/* ==== FUN_00496630 @ 00496630 ==== 
 * signature: undefined FUN_00496630(void)
 * body: 00496630-0049685e
 */

int __thiscall FUN_00496630(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 uVar10;
  int local_8 [2];
  
  local_8[0] = FUN_00423d90(0x18);
  if (local_8[0] == 0) {
    local_8[0] = 0;
  }
  else {
    FUN_00477f20();
    uVar3 = FUN_00477f50(s__Undefined_00640a0f + 1);
    FUN_004780e0(uVar3);
    FUN_004780a0();
    *(undefined4 *)(local_8[0] + 8) = 0;
    *(undefined4 *)(local_8[0] + 0xc) = 0;
    *(undefined4 *)(local_8[0] + 0x10) = 0;
    *(undefined1 *)(local_8[0] + 0x14) = 0;
  }
  uVar3 = param_3;
  uVar10 = param_4;
  FUN_00478090(param_2);
  FUN_0048f860(param_1,param_3,uVar3,uVar10);
  iVar2 = local_8[0];
  piVar8 = (int *)(param_1 + 0x40);
  if (*(ushort *)(param_1 + 0x44) == 0) {
    iVar9 = 0;
    param_4 = (uint)param_4._1_3_ << 8;
  }
  else {
    iVar6 = (-(uint)(*(int *)(param_1 + 0x48) != 0) & 2) - 1;
    iVar7 = *(ushort *)(param_1 + 0x44) - 1;
    param_3 = 0;
    param_4 = (uint)param_4._1_3_ << 8;
    do {
      iVar9 = (iVar7 + param_3) / 2;
      iVar4 = (**(code **)(param_1 + 0x4c))(*(undefined4 *)(*piVar8 + iVar9 * 4),iVar2);
      if (iVar4 == 0) {
        param_4 = CONCAT31(param_4._1_3_,1);
        goto LAB_00496736;
      }
      iVar4 = ((-1 < iVar4) - 1 & 0xfffffffe) + 1;
      if (iVar4 == iVar6) {
        param_3 = iVar9 + 1;
      }
      else {
        iVar7 = iVar9 + -1;
      }
    } while (param_3 <= iVar7);
    if (iVar4 == iVar6) {
      iVar9 = iVar9 + 1;
    }
  }
LAB_00496736:
  if ((*(char *)(param_1 + 0x50) == '\0') || ((char)param_4 == '\0')) {
    iVar2 = *piVar8 + iVar9 * 4;
    iVar7 = *piVar8 + (uint)*(ushort *)(param_1 + 0x44) * 4;
    uVar5 = *(ushort *)(param_1 + 0x44) + 1;
    if (*(ushort *)(param_1 + 0x46) < uVar5) {
      param_4 = FUN_00558420(uVar5);
      iVar6 = FUN_004e3200(&param_4);
      uVar3 = FUN_0054f320(*piVar8,iVar2,iVar6);
      uVar3 = FUN_004b7c80(local_8,1,uVar3);
      FUN_0054f320(iVar2,iVar7,uVar3);
      FUN_0047bb80(*piVar8,(uint)*(ushort *)(param_1 + 0x46) << 2);
      *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
      *piVar8 = iVar6;
      *(undefined2 *)(param_1 + 0x46) = (undefined2)param_4;
      return local_8[0];
    }
    iVar6 = iVar7 - iVar2 >> 2;
    if (iVar6 < 1) {
      FUN_0054f320(iVar2,iVar7,iVar2 + 4);
      FUN_004b7c80(local_8,1 - iVar6,iVar7);
      FUN_004b7cb0(local_8,iVar6,iVar2);
      *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
      return local_8[0];
    }
    iVar6 = iVar7 + -4;
    FUN_0054f320(iVar6,iVar7,iVar7);
    if (iVar2 != iVar6) {
      iVar7 = iVar7 - iVar6;
      do {
        puVar1 = (undefined4 *)(iVar6 + -4);
        iVar6 = iVar6 + -4;
        *(undefined4 *)(iVar7 + iVar6) = *puVar1;
      } while (iVar6 != iVar2);
    }
    FUN_004b7cb0(local_8,1,iVar2);
    *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
  }
  return local_8[0];
}


