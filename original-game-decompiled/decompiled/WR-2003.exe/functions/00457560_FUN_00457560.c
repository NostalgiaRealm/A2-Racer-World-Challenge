
/* ==== FUN_00457560 @ 00457560 ==== 
 * signature: undefined FUN_00457560(void)
 * body: 00457560-00457704
 */

undefined4 __thiscall FUN_00457560(int param_1,int param_2)

{
  byte bVar1;
  char cVar2;
  byte *pbVar3;
  int iVar4;
  int unaff_EBX;
  byte *pbVar5;
  uint uVar6;
  bool bVar7;
  int unaff_retaddr;
  
  cVar2 = FUN_0058f1d0(param_2);
  if (cVar2 == '\0') {
    return 0;
  }
  pbVar3 = *(byte **)(param_1 + 8);
  if (pbVar3 == (byte *)0x0) {
LAB_00457593:
    if (*(int *)(param_2 + 8) != 0) {
      return 0;
    }
    if (pbVar3 != (byte *)0x0) goto LAB_004575a2;
  }
  else {
    if (*(int *)(param_2 + 8) == 0) {
      return 0;
    }
    if (pbVar3 == (byte *)0x0) goto LAB_00457593;
LAB_004575a2:
    pbVar5 = *(byte **)(param_2 + 8);
    if (pbVar5 != (byte *)0x0) {
      do {
        bVar1 = *pbVar3;
        bVar7 = bVar1 < *pbVar5;
        if (bVar1 != *pbVar5) {
LAB_004575cd:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_004575d2;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar7 = bVar1 < pbVar5[1];
        if (bVar1 != pbVar5[1]) goto LAB_004575cd;
        pbVar3 = pbVar3 + 2;
        pbVar5 = pbVar5 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_004575d2:
      if (iVar4 != 0) {
        return 0;
      }
    }
  }
  pbVar3 = *(byte **)(param_1 + 0xc);
  if (pbVar3 == (byte *)0x0) {
LAB_004575f4:
    if (*(int *)(param_2 + 0xc) != 0) {
      return 0;
    }
    if (pbVar3 == (byte *)0x0) goto LAB_0045763f;
  }
  else {
    if (*(int *)(param_2 + 0xc) == 0) {
      return 0;
    }
    if (pbVar3 == (byte *)0x0) goto LAB_004575f4;
  }
  pbVar5 = *(byte **)(param_2 + 0xc);
  if (pbVar5 != (byte *)0x0) {
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar5;
      if (bVar1 != *pbVar5) {
LAB_0045762e:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00457633;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar5[1];
      if (bVar1 != pbVar5[1]) goto LAB_0045762e;
      pbVar3 = pbVar3 + 2;
      pbVar5 = pbVar5 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00457633:
    if (iVar4 != 0) {
      return 0;
    }
  }
LAB_0045763f:
  if ((((*(int *)(param_1 + 0x10) != *(int *)(param_2 + 0x10)) ||
       (*(int *)(param_1 + 0x6c) != *(int *)(param_2 + 0x6c))) ||
      (cVar2 = (**(code **)(**(int **)(param_1 + 0x68) + 0x1c))(*(undefined4 *)(param_2 + 0x68)),
      cVar2 == '\0')) ||
     ((*(int *)(param_1 + 0x20) != *(int *)(param_2 + 0x20) ||
      (*(int *)(param_1 + 0x38) != *(int *)(param_2 + 0x38))))) {
    return 0;
  }
  uVar6 = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    do {
      pbVar3 = *(byte **)(*(int *)(param_2 + 0x18) + uVar6 * 4);
      pbVar5 = *(byte **)(*(int *)(unaff_EBX + 0x18) + uVar6 * 4);
      do {
        bVar1 = *pbVar5;
        bVar7 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_004576cf:
          iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_004576d4;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar5[1];
        bVar7 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_004576cf;
        pbVar5 = pbVar5 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_004576d4:
      if (iVar4 != 0) {
        return 0;
      }
      cVar2 = (**(code **)(**(int **)(*(int *)(param_1 + 0x30) + uVar6 * 4) + 0x1c))
                        (*(undefined4 *)(*(int *)(param_2 + 0x30) + uVar6 * 4));
      if (cVar2 == '\0') {
        return 0;
      }
      uVar6 = uVar6 + 1;
      param_2 = unaff_retaddr;
      param_1 = unaff_EBX;
    } while (uVar6 < *(uint *)(unaff_EBX + 0x38));
  }
  return 1;
}


