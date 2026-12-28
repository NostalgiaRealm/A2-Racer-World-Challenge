
/* ==== FUN_0049f680 @ 0049f680 ==== 
 * signature: undefined FUN_0049f680(void)
 * body: 0049f680-0049f7cc
 */

void __fastcall FUN_0049f680(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 local_c [4];
  int local_8;
  int local_4;
  
  local_8 = 0;
  local_4 = param_1;
  if (*(short *)(param_1 + 0x2c) == 0) {
    return;
  }
LAB_0049f69d:
  iVar6 = *(int *)(*(int *)(param_1 + 0x28) + local_8 * 4);
  if (iVar6 != 0) {
    if (*(int *)(iVar6 + 8) == 0) {
      iVar5 = 0;
    }
    else {
      iVar5 = *(int *)(*(int *)(iVar6 + 8) + 8);
    }
    if (iVar5 != 0) {
      for (iVar6 = *(int *)(iVar6 + 0xc); iVar6 != 0; iVar6 = *(int *)(iVar6 + 0xc)) {
        if (*(int *)(iVar6 + 8) == 0) {
          iVar4 = 0;
        }
        else {
          iVar4 = *(int *)(*(int *)(iVar6 + 8) + 8);
        }
        if (iVar4 != 0) {
          if (*(int *)(iVar5 + 0x68) == 0) {
            iVar6 = 0;
          }
          else {
            iVar6 = *(int *)(*(int *)(iVar5 + 0x68) + 8);
          }
          if ((iVar6 == 0) || (iVar7 = 0, *(short *)(iVar6 + 100) == 0)) goto LAB_0049f737;
          goto LAB_0049f704;
        }
      }
    }
  }
  goto LAB_0049f7b2;
  while (iVar7 = iVar7 + 1, iVar7 < (int)(uint)*(ushort *)(iVar6 + 100)) {
LAB_0049f704:
    iVar1 = FUN_004e2020();
    if (iVar1 == iVar5) {
      FUN_004af0b0(0);
      FUN_004af0b0(0);
      break;
    }
  }
LAB_0049f737:
  FUN_0047bdb0();
  FUN_0041b670(*(undefined4 *)(iVar5 + 4));
  uVar2 = *(ushort *)(iVar4 + 100) + 1;
  if (*(ushort *)(iVar4 + 0x66) < uVar2) {
    uVar3 = FUN_00558420(uVar2);
    FUN_004af280(uVar3);
  }
  if (*(int *)(iVar4 + 0x60) + (uint)*(ushort *)(iVar4 + 100) * 4 != 0) {
    FUN_0050fda0(local_c);
  }
  *(short *)(iVar4 + 100) = *(short *)(iVar4 + 100) + 1;
  FUN_004aeff0();
  FUN_004af0b0(iVar4);
  FUN_004a0490(iVar4);
  param_1 = local_4;
LAB_0049f7b2:
  local_8 = local_8 + 1;
  if ((int)(uint)*(ushort *)(param_1 + 0x2c) <= local_8) {
    return;
  }
  goto LAB_0049f69d;
}


