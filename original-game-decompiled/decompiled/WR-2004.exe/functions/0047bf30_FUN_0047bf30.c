
/* ==== FUN_0047bf30 @ 0047bf30 ==== 
 * signature: undefined FUN_0047bf30(void)
 * body: 0047bf30-0047bff6
 */

int __thiscall FUN_0047bf30(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 extraout_ECX;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  
  piVar1 = (int *)(param_1 + 8);
  if (*(ushort *)(param_1 + 0xc) != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar7 = 0;
    iVar6 = *(ushort *)(param_1 + 0xc) - 1;
    do {
      iVar8 = (iVar6 + iVar7) / 2;
      uVar9 = param_2;
      uVar3 = FUN_0047c0c0(iVar8);
      uVar4 = extraout_ECX;
      FUN_00475e60(uVar3);
      uVar4 = (**(code **)(param_1 + 0x14))(uVar4,uVar9);
      iVar5 = FUN_00479690(uVar4);
      if (iVar5 == 0) {
        if (-1 < iVar8) goto LAB_0047bfea;
        break;
      }
      if (iVar5 == (uint)(iVar2 != 0) * 2 + -1) {
        iVar7 = iVar8 + 1;
      }
      else {
        iVar6 = iVar8 + -1;
      }
    } while (iVar7 <= iVar6);
  }
  uVar4 = param_2;
  iVar8 = FUN_0047c000(param_2,&param_2);
  if ((*(char *)(param_1 + 0x18) != '\0') && ((char)param_2 != '\0')) {
    return *piVar1 + -4;
  }
  FUN_0047c0d0(*piVar1 + iVar8 * 4,1,uVar4);
LAB_0047bfea:
  return *piVar1 + iVar8 * 4;
}


