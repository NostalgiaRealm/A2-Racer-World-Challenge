
/* ==== FUN_0047def0 @ 0047def0 ==== 
 * signature: undefined FUN_0047def0(void)
 * body: 0047def0-0047dfb7
 */

int __thiscall FUN_0047def0(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 extraout_ECX;
  int iVar7;
  undefined4 uVar8;
  int local_4;
  
  piVar1 = (int *)(param_1 + 8);
  if (*(ushort *)(param_1 + 0xc) != 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    iVar3 = *(ushort *)(param_1 + 0xc) - 1;
    local_4 = 0;
    do {
      iVar7 = (local_4 + iVar3) / 2;
      uVar8 = param_2;
      uVar4 = FUN_004e1e10(iVar7);
      uVar5 = extraout_ECX;
      FUN_00478090(uVar4);
      uVar5 = (**(code **)(param_1 + 0x14))(uVar5,uVar8);
      iVar6 = FUN_0041c5f0(uVar5);
      if (iVar6 == 0) {
        if (-1 < iVar7) goto LAB_0047dfab;
        break;
      }
      if (iVar6 == (-(uint)(iVar2 != 0) & 2) - 1) {
        local_4 = iVar7 + 1;
      }
      else {
        iVar3 = iVar7 + -1;
      }
    } while (local_4 <= iVar3);
  }
  uVar5 = param_2;
  iVar7 = FUN_0047dfc0(param_2,&param_2);
  if ((*(char *)(param_1 + 0x18) != '\0') && ((char)param_2 != '\0')) {
    return *piVar1 + -4;
  }
  FUN_0047e080(*piVar1 + iVar7 * 4,1,uVar5);
LAB_0047dfab:
  return *piVar1 + iVar7 * 4;
}


