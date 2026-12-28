
/* ==== FUN_00478500 @ 00478500 ==== 
 * signature: undefined FUN_00478500(void)
 * body: 00478500-00478519;0047851b-00478538;0047853a-00478588
 */

void __fastcall FUN_00478500(int param_1)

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


