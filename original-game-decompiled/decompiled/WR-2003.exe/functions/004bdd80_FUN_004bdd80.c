
/* ==== FUN_004bdd80 @ 004bdd80 ==== 
 * signature: undefined FUN_004bdd80(void)
 * body: 004bdd80-004bde50
 */

void __fastcall FUN_004bdd80(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar4 = *(int *)(param_1 + 0x98);
  uVar5 = (uint)*(ushort *)(param_1 + 0xc);
  iVar7 = 0;
  iVar6 = 0;
  if (uVar5 != 0) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar6 * 4);
      iVar2 = *(int *)(iVar1 + 0x20);
      if (iVar2 == 0) {
LAB_004bddde:
        if (iVar7 == 1) {
LAB_004bdde3:
          if (iVar4 == 0) goto LAB_004bdde7;
        }
      }
      else {
        iVar3 = *(int *)(iVar2 + 8);
        if (iVar3 < 0) {
          iVar2 = *(int *)(iVar2 + 4);
          if (-1 < iVar2) {
            iVar4 = iVar2 - iVar6;
            if (iVar4 < 0) {
              iVar4 = iVar4 + uVar5;
            }
            iVar7 = 1;
            goto LAB_004bdde3;
          }
          if ((iVar3 != -1) && (iVar2 != -1)) goto LAB_004bddde;
LAB_004bdde7:
          iVar4 = *(int *)(param_1 + 0x98);
          iVar7 = 0;
        }
        else {
          iVar7 = 2;
          iVar4 = iVar3;
        }
      }
      *(int *)(iVar1 + 0x38) = iVar4;
      if (iVar7 == 1) {
        iVar4 = iVar4 + -1;
      }
      uVar5 = (uint)*(ushort *)(param_1 + 0xc);
      iVar6 = iVar6 + 1;
    } while (iVar6 < (int)uVar5);
    if ((iVar7 != 0) && (iVar6 = 0, *(ushort *)(param_1 + 0xc) != 0)) {
      do {
        iVar1 = *(int *)(*(int *)(param_1 + 8) + iVar6 * 4);
        iVar2 = *(int *)(iVar1 + 0x20);
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 8) != -2) {
            return;
          }
          if (*(int *)(iVar2 + 4) != -2) {
            return;
          }
        }
        if ((iVar7 == 1) && (iVar4 == 0)) {
          return;
        }
        *(int *)(iVar1 + 0x38) = iVar4;
        if (iVar7 == 1) {
          iVar4 = iVar4 + -1;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)(uint)*(ushort *)(param_1 + 0xc));
    }
  }
  return;
}


