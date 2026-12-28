
/* ==== FUN_004bf840 @ 004bf840 ==== 
 * signature: undefined FUN_004bf840(void)
 * body: 004bf840-004bf948
 */

void __thiscall FUN_004bf840(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  
  iVar3 = param_2;
  iVar1 = *(int *)(param_2 + 0x34);
  param_2 = FUN_004bcfe0(*(int *)(param_2 + 0x6c) + 0x1c,*(undefined4 *)(iVar1 + 8));
  iVar2 = *(int *)(iVar1 + 8);
  if (param_2 != iVar2) {
    if ((-1 < iVar2) && (*(char *)(iVar1 + 0xc) != '\0')) {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + iVar2 * 4);
      iVar7 = 0;
      if (*(short *)(iVar2 + 0x34) != 0) {
        do {
          iVar4 = FUN_004e2020();
          if (iVar4 == iVar3) goto LAB_004bf8af;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(uint)*(ushort *)(iVar2 + 0x34));
      }
      iVar7 = -1;
LAB_004bf8af:
      FUN_004c28a0(iVar7,1);
      *(undefined1 *)(iVar1 + 0xc) = 0;
    }
    *(int *)(iVar1 + 8) = param_2;
    if (-1 < param_2) {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + param_2 * 4);
      iVar7 = 0;
      if (iVar3 != 0) {
        FUN_0047bdb0();
        iVar7 = *(int *)(iVar3 + 4);
      }
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
      uVar5 = *(ushort *)(iVar2 + 0x34) + 1;
      param_2 = iVar7;
      if (*(ushort *)(iVar2 + 0x36) < uVar5) {
        uVar6 = FUN_00558420(uVar5);
        FUN_004af280(uVar6);
      }
      if (*(int *)(iVar2 + 0x30) + (uint)*(ushort *)(iVar2 + 0x34) * 4 != 0) {
        FUN_0050fda0(&param_2);
      }
      *(short *)(iVar2 + 0x34) = *(short *)(iVar2 + 0x34) + 1;
      FUN_004aeff0();
      *(undefined1 *)(iVar2 + 0x1d) = 1;
      *(undefined1 *)(iVar1 + 0xc) = 1;
    }
  }
  return;
}


