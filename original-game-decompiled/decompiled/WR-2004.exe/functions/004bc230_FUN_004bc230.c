
/* ==== FUN_004bc230 @ 004bc230 ==== 
 * signature: undefined FUN_004bc230(void)
 * body: 004bc230-004bc32c
 */

void __thiscall FUN_004bc230(int param_1,int param_2)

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
  param_2 = FUN_004b9a30(*(int *)(param_2 + 0x6c) + 0x1c,*(undefined4 *)(iVar1 + 8));
  iVar2 = *(int *)(iVar1 + 8);
  if (param_2 != iVar2) {
    if ((-1 < iVar2) && (*(char *)(iVar1 + 0xc) != '\0')) {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + iVar2 * 4);
      iVar7 = 0;
      if (*(short *)(iVar2 + 0x34) != 0) {
        do {
          iVar4 = FUN_00514250();
          if (iVar4 == iVar3) goto LAB_004bc29d;
          iVar7 = iVar7 + 1;
        } while (iVar7 < (int)(uint)*(ushort *)(iVar2 + 0x34));
      }
      iVar7 = -1;
LAB_004bc29d:
      FUN_00475010(iVar7,1);
      *(undefined1 *)(iVar1 + 0xc) = 0;
    }
    *(int *)(iVar1 + 8) = param_2;
    if (-1 < param_2) {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x14) + 8) + param_2 * 4);
      FUN_00479c40();
      param_2 = *(int *)(iVar3 + 4);
      if (param_2 != 0) {
        *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
      }
      uVar5 = *(ushort *)(iVar2 + 0x34) + 1;
      if (*(ushort *)(iVar2 + 0x36) < uVar5) {
        uVar6 = FUN_004bf5f0(uVar5);
        FUN_004acc10(uVar6);
      }
      if (*(int *)(iVar2 + 0x30) + (uint)*(ushort *)(iVar2 + 0x34) * 4 != 0) {
        FUN_004bf620(&param_2);
      }
      *(short *)(iVar2 + 0x34) = *(short *)(iVar2 + 0x34) + 1;
      FUN_00474550();
      *(undefined1 *)(iVar2 + 0x1d) = 1;
      *(undefined1 *)(iVar1 + 0xc) = 1;
    }
  }
  return;
}


