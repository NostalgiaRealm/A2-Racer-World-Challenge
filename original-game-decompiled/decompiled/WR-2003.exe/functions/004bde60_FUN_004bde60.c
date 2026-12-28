
/* ==== FUN_004bde60 @ 004bde60 ==== 
 * signature: undefined FUN_004bde60(void)
 * body: 004bde60-004bdf1b
 */

void __fastcall FUN_004bde60(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  
  iVar4 = *(int *)(param_1 + 0x9c);
  iVar5 = 0;
  iVar6 = *(ushort *)(param_1 + 0xc) - 1;
  if (-1 < iVar6) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar6 * 4);
      iVar2 = *(int *)(iVar1 + 0x20);
      if (iVar2 == 0) {
LAB_004bdebc:
        if (iVar5 == 1) {
LAB_004bdec1:
          if (iVar4 == 0) goto LAB_004bdec5;
        }
      }
      else {
        iVar3 = *(int *)(iVar2 + 0x10);
        if (iVar3 < 0) {
          iVar2 = *(int *)(iVar2 + 0xc);
          if (-1 < iVar2) {
            iVar4 = iVar6 - iVar2;
            if (iVar4 < 0) {
              iVar4 = iVar4 + (uint)*(ushort *)(param_1 + 0xc);
            }
            iVar5 = 1;
            goto LAB_004bdec1;
          }
          if ((iVar3 != -1) && (iVar2 != -1)) goto LAB_004bdebc;
LAB_004bdec5:
          iVar4 = *(int *)(param_1 + 0x9c);
          iVar5 = 0;
        }
        else {
          iVar5 = 2;
          iVar4 = iVar3;
        }
      }
      *(int *)(iVar1 + 0x3c) = iVar4;
      if (iVar5 == 1) {
        iVar4 = iVar4 + -1;
      }
      iVar6 = iVar6 + -1;
    } while (-1 < iVar6);
    if (iVar5 != 0) {
      uVar7 = (uint)*(ushort *)(param_1 + 0xc);
      while (uVar7 = uVar7 - 1, -1 < (int)uVar7) {
        iVar6 = *(int *)(*(int *)(param_1 + 8) + uVar7 * 4);
        iVar1 = *(int *)(iVar6 + 0x20);
        if (iVar1 != 0) {
          if (*(int *)(iVar1 + 0x10) != -2) {
            return;
          }
          if (*(int *)(iVar1 + 0xc) != -2) {
            return;
          }
        }
        if ((iVar5 == 1) && (iVar4 == 0)) {
          return;
        }
        *(int *)(iVar6 + 0x3c) = iVar4;
        if (iVar5 == 1) {
          iVar4 = iVar4 + -1;
        }
      }
    }
  }
  return;
}


