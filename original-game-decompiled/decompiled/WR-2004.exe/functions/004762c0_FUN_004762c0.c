
/* ==== FUN_004762c0 @ 004762c0 ==== 
 * signature: undefined FUN_004762c0(void)
 * body: 004762c0-0047632d
 */

void __fastcall FUN_004762c0(int param_1)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar5 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x14) + iVar5 * 4);
      if (*(int *)(iVar2 + 4) < 1) {
        *(undefined4 *)(iVar2 + 8) = 0;
        puVar4 = *(undefined4 **)(*(int *)(param_1 + 0x14) + iVar5 * 4);
        if (puVar4 != (undefined4 *)0x0) {
          (**(code **)*puVar4)(1);
        }
        iVar2 = *(int *)(param_1 + 0x14);
        uVar1 = *(ushort *)(param_1 + 0x18);
        puVar4 = (undefined4 *)(iVar2 + iVar5 * 4);
        for (puVar3 = (undefined4 *)(iVar2 + 4 + iVar5 * 4);
            puVar3 != (undefined4 *)(iVar2 + (uint)uVar1 * 4); puVar3 = puVar3 + 1) {
          *puVar4 = *puVar3;
          puVar4 = puVar4 + 1;
        }
        *(short *)(param_1 + 0x18) = *(short *)(param_1 + 0x18) + -1;
      }
      else {
        iVar5 = iVar5 + 1;
      }
    } while (iVar5 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  return;
}


