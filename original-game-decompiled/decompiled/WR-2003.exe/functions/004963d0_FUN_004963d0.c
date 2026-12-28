
/* ==== FUN_004963d0 @ 004963d0 ==== 
 * signature: undefined FUN_004963d0(void)
 * body: 004963d0-00496599;0049659b-0049662b
 */

int __thiscall
FUN_004963d0(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
            undefined4 param_6,int param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  int local_8 [2];
  
  local_8[0] = FUN_00423d90(0x18);
  if (local_8[0] == 0) {
    local_8[0] = 0;
  }
  else {
    FUN_00477f20();
    uVar2 = FUN_00477f50(s__Undefined_00640a0f + 1);
    FUN_004780e0(uVar2);
    FUN_004780a0();
    *(undefined4 *)(local_8[0] + 8) = 0;
    *(undefined4 *)(local_8[0] + 0xc) = 0;
    *(undefined4 *)(local_8[0] + 0x10) = 0;
    *(undefined1 *)(local_8[0] + 0x14) = 0;
  }
  uVar2 = param_3;
  uVar9 = param_3;
  uVar10 = param_4;
  uVar11 = param_5;
  uVar12 = param_6;
  uVar13 = param_7;
  uVar14 = param_8;
  uVar15 = param_9;
  FUN_00478090(param_2);
  FUN_0048f7e0(param_1,uVar2,uVar9,uVar10,uVar11,uVar12,uVar13,uVar14,uVar15);
  piVar7 = (int *)(param_1 + 0x40);
  param_7 = local_8[0];
  if (*(ushort *)(param_1 + 0x44) == 0) {
    iVar8 = 0;
    param_3 = (uint)param_3._1_3_ << 8;
  }
  else {
    iVar6 = (-(uint)(*(int *)(param_1 + 0x48) != 0) & 2) - 1;
    iVar3 = *(ushort *)(param_1 + 0x44) - 1;
    param_2 = 0;
    param_3 = (uint)param_3._1_3_ << 8;
    do {
      iVar8 = (iVar3 + param_2) / 2;
      iVar5 = (**(code **)(param_1 + 0x4c))(*(undefined4 *)(*piVar7 + iVar8 * 4),param_7);
      if (iVar5 == 0) {
        param_3 = CONCAT31(param_3._1_3_,1);
        goto LAB_00496503;
      }
      iVar5 = ((-1 < iVar5) - 1 & 0xfffffffe) + 1;
      if (iVar5 == iVar6) {
        param_2 = iVar8 + 1;
      }
      else {
        iVar3 = iVar8 + -1;
      }
    } while (param_2 <= iVar3);
    if (iVar5 == iVar6) {
      iVar8 = iVar8 + 1;
    }
  }
LAB_00496503:
  if ((*(char *)(param_1 + 0x50) == '\0') || ((char)param_3 == '\0')) {
    iVar3 = *piVar7 + iVar8 * 4;
    iVar6 = *piVar7 + (uint)*(ushort *)(param_1 + 0x44) * 4;
    uVar4 = *(ushort *)(param_1 + 0x44) + 1;
    if (*(ushort *)(param_1 + 0x46) < uVar4) {
      param_3 = FUN_00558420(uVar4);
      iVar5 = FUN_004e3200(&param_3);
      uVar2 = FUN_0054f320(*piVar7,iVar3,iVar5);
      uVar2 = FUN_004b7c80(local_8,1,uVar2);
      FUN_0054f320(iVar3,iVar6,uVar2);
      FUN_0047bb80(*piVar7,(uint)*(ushort *)(param_1 + 0x46) << 2);
      *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
      *piVar7 = iVar5;
      *(undefined2 *)(param_1 + 0x46) = (undefined2)param_3;
      return local_8[0];
    }
    iVar5 = iVar6 - iVar3 >> 2;
    if (iVar5 < 1) {
      FUN_0054f320(iVar3,iVar6,iVar3 + 4);
      FUN_004b7c80(local_8,1 - iVar5,iVar6);
      FUN_004b7cb0(local_8,iVar5,iVar3);
      *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
      return local_8[0];
    }
    iVar5 = iVar6 + -4;
    FUN_0054f320(iVar5,iVar6,iVar6);
    if (iVar3 != iVar5) {
      iVar6 = iVar6 - iVar5;
      do {
        puVar1 = (undefined4 *)(iVar5 + -4);
        iVar5 = iVar5 + -4;
        *(undefined4 *)(iVar6 + iVar5) = *puVar1;
      } while (iVar5 != iVar3);
    }
    FUN_004b7cb0(local_8,1,iVar3);
    *(short *)(param_1 + 0x44) = *(short *)(param_1 + 0x44) + 1;
  }
  return local_8[0];
}


