
/* ==== FUN_004944c0 @ 004944c0 ==== 
 * signature: undefined FUN_004944c0(void)
 * body: 004944c0-004946ae
 */

undefined4 * __thiscall
FUN_004944c0(int param_1,undefined4 *param_2,undefined4 *param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  
  puVar1 = (undefined4 *)thunk_FUN_00479a60(0x20);
  iVar7 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    param_3 = (undefined4 *)0x0;
  }
  else {
    FUN_00431f10(param_3,param_4);
    FUN_00475e60(param_2);
    *puVar1 = &PTR_FUN_0060bf40;
    param_3 = puVar1;
  }
  piVar8 = (int *)(param_1 + 0x54);
  param_2 = param_3;
  param_4 = param_4 & 0xffffff00;
  if (*(ushort *)(param_1 + 0x58) == 0) {
    iVar9 = 0;
  }
  else {
    iVar4 = (uint)(*(int *)(param_1 + 0x5c) != 0) * 2 + -1;
    iVar6 = *(ushort *)(param_1 + 0x58) - 1;
    do {
      iVar9 = (iVar6 + iVar7) / 2;
      iVar2 = (**(code **)(param_1 + 0x60))(*(undefined4 *)(*piVar8 + iVar9 * 4),param_3 + 7);
      if (iVar2 == 0) {
        param_4 = CONCAT31(param_4._1_3_,1);
        goto LAB_0049458c;
      }
      iVar2 = (uint)(-1 < iVar2) * 2 + -1;
      if (iVar2 == iVar4) {
        iVar7 = iVar9 + 1;
      }
      else {
        iVar6 = iVar9 + -1;
      }
    } while (iVar7 <= iVar6);
    if (iVar2 == iVar4) {
      iVar9 = iVar9 + 1;
    }
  }
LAB_0049458c:
  if ((*(char *)(param_1 + 100) == '\0') || ((char)param_4 == '\0')) {
    iVar7 = *piVar8 + iVar9 * 4;
    iVar6 = *piVar8 + (uint)*(ushort *)(param_1 + 0x58) * 4;
    uVar3 = *(ushort *)(param_1 + 0x58) + 1;
    if (*(ushort *)(param_1 + 0x5a) < uVar3) {
      param_4 = FUN_004bf5f0(uVar3);
      iVar4 = FUN_0048be90(&param_4);
      uVar5 = FUN_004796b0(*piVar8,iVar7,iVar4);
      uVar5 = FUN_004b48c0(&param_2,1,uVar5);
      FUN_004796b0(iVar7,iVar6,uVar5);
      FUN_00479a20(*piVar8,(uint)*(ushort *)(param_1 + 0x5a) << 2);
      *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
      *piVar8 = iVar4;
      *(undefined2 *)(param_1 + 0x5a) = (undefined2)param_4;
      return param_3;
    }
    iVar4 = iVar6 - iVar7 >> 2;
    if (iVar4 < 1) {
      FUN_004796b0(iVar7,iVar6,iVar7 + 4);
      FUN_004b48c0(&param_2,1 - iVar4,iVar6);
      FUN_004b48f0(&param_2,iVar4,iVar7);
      *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
      return param_3;
    }
    iVar4 = iVar6 + -4;
    FUN_004796b0(iVar4,iVar6,iVar6);
    if (iVar7 != iVar4) {
      iVar6 = iVar6 - iVar4;
      do {
        puVar1 = (undefined4 *)(iVar4 + -4);
        iVar4 = iVar4 + -4;
        *(undefined4 *)(iVar6 + iVar4) = *puVar1;
      } while (iVar4 != iVar7);
    }
    FUN_004b48f0(&param_2,1,iVar7);
    *(short *)(param_1 + 0x58) = *(short *)(param_1 + 0x58) + 1;
  }
  return param_3;
}


