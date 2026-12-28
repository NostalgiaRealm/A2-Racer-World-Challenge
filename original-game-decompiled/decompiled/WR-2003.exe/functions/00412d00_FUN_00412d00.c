
/* ==== FUN_00412d00 @ 00412d00 ==== 
 * signature: undefined FUN_00412d00(void)
 * body: 00412d00-00412e1c
 */

void __fastcall FUN_00412d00(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  byte bVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  byte bStack_1d;
  undefined4 uStack_1c;
  
  if ((*(int **)(param_1 + 0x14) != (int *)0x0) &&
     (cVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))(), cVar2 != '\0')) {
    iVar9 = *(int *)(param_1 + 0xc);
    bVar7 = 0;
    bStack_1d = 0;
    if (*(char *)(iVar9 + 0x48) == '\0') {
      uStack_1c = *(undefined4 *)(iVar9 + 0x38);
    }
    else {
      uStack_1c = 0;
    }
    uVar1 = *(undefined4 *)(iVar9 + 0x34);
    uVar4 = thunk_FUN_004825b0();
    FUN_0040e7d0(uVar1,uStack_1c,uVar4);
    iVar9 = 0;
    if (*(short *)(param_1 + 0x24) == 0) {
      return;
    }
    do {
      switch(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x20) + iVar9 * 4) + 0xc)) {
      case 0x69:
      case 0x73:
        bVar3 = FUN_00498210(0x3a83126f);
        bVar7 = bVar7 | bVar3;
        break;
      case 0x6b:
      case 0x75:
        bVar3 = FUN_00498210(0x3a83126f);
        bStack_1d = bStack_1d | bVar3;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < (int)(uint)*(ushort *)(param_1 + 0x24));
    if (bVar7 != 0) {
      iVar9 = *(int *)(param_1 + 0xc);
      iVar8 = 0;
      if (*(short *)(iVar9 + 0x5c) != 0) {
        do {
          iVar6 = *(int *)(*(int *)(*(int *)(iVar9 + 0x58) + iVar8 * 4) + 0xbc);
          iVar5 = 0;
          if (iVar6 != 0) {
            iVar5 = *(int *)(iVar6 + 8);
          }
          iVar6 = 0;
          if (*(int *)(param_1 + 8) != 0) {
            iVar6 = *(int *)(*(int *)(param_1 + 8) + 8);
          }
          if (iVar5 == iVar6) {
            FUN_0054f990();
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(iVar9 + 0x5c));
      }
    }
    if (bStack_1d == 0) {
      return;
    }
  }
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 0xe) = 1;
  return;
}


