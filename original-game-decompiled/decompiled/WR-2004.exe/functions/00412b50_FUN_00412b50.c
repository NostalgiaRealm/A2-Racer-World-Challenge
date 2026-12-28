
/* ==== FUN_00412b50 @ 00412b50 ==== 
 * signature: undefined FUN_00412b50(void)
 * body: 00412b50-00412c6c
 */

void __fastcall FUN_00412b50(int param_1)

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
  
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)(param_1 + 0x14) + 0x10))();
    iVar9 = *(int *)(param_1 + 0xc);
    if (cVar2 == '\0') goto LAB_00412c62;
    bVar7 = 0;
    bStack_1d = 0;
    if (*(char *)(iVar9 + 0x48) == '\0') {
      uStack_1c = *(undefined4 *)(iVar9 + 0x38);
    }
    else {
      uStack_1c = 0;
    }
    uVar1 = *(undefined4 *)(iVar9 + 0x34);
    uVar4 = thunk_FUN_00480530();
    FUN_004fa7b0(uVar1,uStack_1c,uVar4);
    iVar9 = 0;
    if (*(short *)(param_1 + 0x24) == 0) {
      return;
    }
    do {
      switch(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x20) + iVar9 * 4) + 0xc)) {
      case 0x69:
      case 0x73:
        bVar3 = FUN_00495e70(0x3a83126f);
        bVar7 = bVar7 | bVar3;
        break;
      case 0x6b:
      case 0x75:
        bVar3 = FUN_00495e70(0x3a83126f);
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
            FUN_0054a1b0();
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)*(ushort *)(iVar9 + 0x5c));
      }
    }
    if (bStack_1d == 0) {
      return;
    }
  }
  iVar9 = *(int *)(param_1 + 0xc);
LAB_00412c62:
  *(undefined1 *)(iVar9 + 0xe) = 1;
  return;
}


