
/* ==== FUN_00575bf0 @ 00575bf0 ==== 
 * signature: undefined FUN_00575bf0(void)
 * body: 00575bf0-00575c8d
 */

void __fastcall FUN_00575bf0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 4) + 0x84;
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 8)) {
    do {
      iVar2 = *(int *)(param_1 + 0x10);
      iVar5 = (int)*(short *)(*(int *)(iVar2 + 0x14) + iVar4 * 2);
      if (1 < iVar5) {
        if (iVar5 == 2) {
          iVar2 = FUN_00575c90(*(undefined4 *)(*(int *)(iVar2 + 0x10) + iVar4 * 4),
                               *(undefined4 *)(*(int *)(iVar2 + 0x10) + 4 + iVar4 * 4),iVar3);
          if (iVar2 == 1) {
            iVar2 = *(int *)(*(int *)(param_1 + 0x10) + 0x10);
            uVar1 = *(undefined4 *)(iVar2 + iVar4 * 4);
            *(undefined4 *)(iVar2 + iVar4 * 4) = *(undefined4 *)(iVar2 + 4 + iVar4 * 4);
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10) + 0x10) + 4 + iVar4 * 4) = uVar1;
          }
        }
        else {
          iVar2 = *(int *)(iVar2 + 0x10) + iVar4 * 4;
          FUN_005b3a20(iVar2,iVar5,FUN_00575c90,iVar3);
          FUN_005b3c70(iVar2,iVar5);
        }
      }
      iVar4 = iVar4 + iVar5;
    } while (iVar4 < *(int *)(param_1 + 8));
  }
  return;
}


