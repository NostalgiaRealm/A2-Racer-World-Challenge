
/* ==== FUN_00496a10 @ 00496a10 ==== 
 * signature: undefined FUN_00496a10(void)
 * body: 00496a10-00496c0a
 */

undefined4 * __thiscall
FUN_00496a10(int param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int local_4;
  
  puVar1 = (undefined4 *)FUN_00423d90(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    FUN_00432d00(param_3,param_4);
    FUN_00478090(param_2);
    *puVar1 = &PTR_FUN_00617f74;
    param_3 = puVar1;
  }
  piVar7 = (int *)(param_1 + 0x54);
  param_2 = param_3;
  if (*(ushort *)(param_1 + 0x58) == 0) {
    iVar8 = 0;
    param_4 = (uint)param_4._1_3_ << 8;
  }
  else {
    iVar6 = (-(uint)(*(int *)(param_1 + 0x5c) != 0) & 2) - 1;
    iVar2 = *(ushort *)(param_1 + 0x58) - 1;
    local_4 = 0;
    param_4 = (uint)param_4._1_3_ << 8;
    do {
      iVar8 = (local_4 + iVar2) / 2;
      iVar4 = (**(code **)(param_1 + 0x60))(*(undefined4 *)(*piVar7 + iVar8 * 4),param_3 + 7);
      if (iVar4 == 0) {
        param_4 = CONCAT31(param_4._1_3_,1);
        goto LAB_00496ae8;
      }
      iVar4 = ((-1 < iVar4) - 1 & 0xfffffffe) + 1;
      if (iVar4 == iVar6) {
        local_4 = iVar8 + 1;
      }
      else {
        iVar2 = iVar8 + -1;
      }
    } while (local_4 <= iVar2);
    if (iVar4 == iVar6) {
      iVar8 = iVar8 + 1;
    }
  }
LAB_00496ae8:
  if ((*(char *)(param_1 + 100) == '\0') || ((char)param_4 == '\0')) {
    iVar2 = *piVar7 + iVar8 * 4;
    iVar6 = *piVar7 + (uint)*(ushort *)(param_1 + 0x58) * 4;
    uVar3 = *(ushort *)(param_1 + 0x58) + 1;
    if (*(ushort *)(param_1 + 0x5a) < uVar3) {
      param_4 = FUN_00558420(uVar3);
      iVar4 = FUN_004e3200(&param_4);
      uVar5 = FUN_0054f320(*piVar7,iVar2,iVar4);
      uVar5 = FUN_004b7c80(&param_2,1,uVar5);
      FUN_0054f320(iVar2,iVar6,uVar5);
      FUN_0047bb80(*piVar7,(uint)*(ushort *)(param_1 + 0x5a) << 2);
      *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
      *piVar7 = iVar4;
      *(undefined2 *)(param_1 + 0x5a) = (undefined2)param_4;
      return param_3;
    }
    iVar4 = iVar6 - iVar2 >> 2;
    if (iVar4 < 1) {
      FUN_0054f320(iVar2,iVar6,iVar2 + 4);
      FUN_004b7c80(&param_2,1 - iVar4,iVar6);
      FUN_004b7cb0(&param_2,iVar4,iVar2);
      *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
      return param_3;
    }
    iVar4 = iVar6 + -4;
    FUN_0054f320(iVar4,iVar6,iVar6);
    if (iVar2 != iVar4) {
      iVar6 = iVar6 - iVar4;
      do {
        puVar1 = (undefined4 *)(iVar4 + -4);
        iVar4 = iVar4 + -4;
        *(undefined4 *)(iVar6 + iVar4) = *puVar1;
      } while (iVar4 != iVar2);
    }
    FUN_004b7cb0(&param_2,1,iVar2);
    *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
  }
  return param_3;
}


