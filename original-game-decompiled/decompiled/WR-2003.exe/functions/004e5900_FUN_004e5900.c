
/* ==== FUN_004e5900 @ 004e5900 ==== 
 * signature: undefined FUN_004e5900(void)
 * body: 004e5900-004e5a16
 */

void __fastcall FUN_004e5900(uint param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint local_4;
  
  iVar7 = 0;
  local_4 = param_1;
  if (*(short *)(param_1 + 0x90) != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x8c) + iVar7 * 4);
      uVar5 = *(undefined4 *)(iVar2 + 0xec);
      iVar3 = FUN_004825b0();
      (**(code **)(**(int **)(iVar3 + 0xc) + 0xe8))(uVar5);
      uVar4 = (uint)*(ushort *)(param_1 + 0x88);
      if ((uint)*(ushort *)(param_1 + 0x8a) < uVar4 + 1) {
        uVar6 = uVar4;
        if (*(ushort *)(param_1 + 0x88) < 2) {
          uVar6 = 1;
        }
        local_4 = uVar6 + uVar4;
        if ((uint)DAT_0063fdc4 < uVar6 + uVar4) {
          local_4 = (uint)DAT_0063fdc4;
        }
        uVar5 = FUN_004e3200(&local_4);
        FUN_0054f320(*(int *)(param_1 + 0x84),
                     *(int *)(param_1 + 0x84) + (uint)*(ushort *)(param_1 + 0x88) * 4,uVar5);
        FUN_0047bb80(*(undefined4 *)(param_1 + 0x84),(uint)*(ushort *)(param_1 + 0x8a) << 2);
        *(undefined4 *)(param_1 + 0x84) = uVar5;
        *(undefined2 *)(param_1 + 0x8a) = (undefined2)local_4;
      }
      piVar1 = (int *)(*(int *)(param_1 + 0x84) + (uint)*(ushort *)(param_1 + 0x88) * 4);
      if (piVar1 != (int *)0x0) {
        *piVar1 = iVar2;
      }
      *(short *)(param_1 + 0x88) = *(short *)(param_1 + 0x88) + 1;
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + -1;
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)(uint)*(ushort *)(param_1 + 0x90));
  }
  *(undefined2 *)(param_1 + 0x90) = 0;
  return;
}


