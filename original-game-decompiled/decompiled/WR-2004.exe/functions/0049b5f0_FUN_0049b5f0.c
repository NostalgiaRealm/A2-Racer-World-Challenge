
/* ==== FUN_0049b5f0 @ 0049b5f0 ==== 
 * signature: undefined FUN_0049b5f0(void)
 * body: 0049b5f0-0049b74b
 */

void __thiscall FUN_0049b5f0(int param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar3 = param_2 + 8;
  bVar2 = false;
  if (*(ushort *)(param_1 + 0x18) == 0) {
    iVar8 = 0;
  }
  else {
    iVar6 = 0;
    iVar1 = (uint)(*(int *)(param_1 + 0x1c) != 0) * 2 + -1;
    iVar7 = *(ushort *)(param_1 + 0x18) - 1;
    do {
      iVar8 = (iVar6 + iVar7) / 2;
      uVar4 = (**(code **)(param_1 + 0x20))
                        (*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar8 * 4),iVar3);
      iVar5 = FUN_00479690(uVar4);
      if (iVar5 == 0) {
        bVar2 = true;
        goto LAB_0049b677;
      }
      if (iVar5 == iVar1) {
        iVar6 = iVar8 + 1;
      }
      else {
        iVar7 = iVar8 + -1;
      }
    } while (iVar6 <= iVar7);
    if (iVar5 == iVar1) {
      iVar8 = iVar8 + 1;
    }
  }
LAB_0049b677:
  if ((*(char *)(param_1 + 0x24) == '\0') || (!bVar2)) {
    FUN_00495830(iVar8,1,&param_2);
    if (-1 < iVar8) goto LAB_0049b737;
  }
  iVar3 = param_2 + 8;
  if (*(ushort *)(param_1 + 0x18) == 0) {
    *(int *)(param_2 + 0x2c) = param_1;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar6 = 0;
  iVar7 = *(ushort *)(param_1 + 0x18) - 1;
  while( true ) {
    iVar8 = (iVar6 + iVar7) / 2;
    uVar4 = (**(code **)(param_1 + 0x20))
                      (*(undefined4 *)(*(int *)(param_1 + 0x14) + iVar8 * 4),iVar3);
    iVar5 = FUN_00479690(uVar4);
    if (iVar5 == 0) break;
    if (iVar5 == (uint)(iVar1 != 0) * 2 + -1) {
      iVar6 = iVar8 + 1;
    }
    else {
      iVar7 = iVar8 + -1;
    }
    if (iVar7 < iVar6) {
      *(int *)(param_2 + 0x2c) = param_1;
      return;
    }
  }
LAB_0049b737:
  *(int *)(param_2 + 0x2c) = param_1;
  return;
}


