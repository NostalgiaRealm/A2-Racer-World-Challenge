
/* ==== FUN_004b1d80 @ 004b1d80 ==== 
 * signature: undefined FUN_004b1d80(void)
 * body: 004b1d80-004b1e97
 */

undefined1 __fastcall FUN_004b1d80(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined1 local_9;
  uint uStack_8;
  int local_4;
  
  local_9 = 1;
  if ((*(short *)(param_1 + 0x5c) == 0) &&
     (local_4 = *(int *)(*(int *)(param_1 + 0x50) + 0x48), 0 < local_4)) {
    do {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x4c) + 8))(param_1,*(undefined4 *)(param_1 + 0x50))
      ;
      if (iVar2 == 0) {
        uStack_8 = *(uint *)(param_1 + 0x58);
        FUN_0047bb80(uStack_8,(uint)*(ushort *)(param_1 + 0x5e) << 2);
        *(undefined2 *)(param_1 + 0x5c) = 0;
        *(undefined2 *)(param_1 + 0x5e) = 0;
        *(undefined4 *)(param_1 + 0x58) = 0;
        local_9 = 0;
      }
      else {
        uVar3 = (uint)*(ushort *)(param_1 + 0x5c);
        if ((uint)*(ushort *)(param_1 + 0x5e) < uVar3 + 1) {
          uVar5 = uVar3;
          if (*(ushort *)(param_1 + 0x5c) < 2) {
            uVar5 = 1;
          }
          uStack_8 = uVar5 + uVar3;
          if ((uint)DAT_0063fdc4 < uVar5 + uVar3) {
            uStack_8 = (uint)DAT_0063fdc4;
          }
          uVar4 = FUN_004e3200(&uStack_8);
          FUN_0054f320(*(int *)(param_1 + 0x58),
                       *(int *)(param_1 + 0x58) + (uint)*(ushort *)(param_1 + 0x5c) * 4,uVar4);
          FUN_0047bb80(*(undefined4 *)(param_1 + 0x58),(uint)*(ushort *)(param_1 + 0x5e) << 2);
          *(undefined4 *)(param_1 + 0x58) = uVar4;
          *(undefined2 *)(param_1 + 0x5e) = (undefined2)uStack_8;
        }
        piVar1 = (int *)(*(int *)(param_1 + 0x58) + (uint)*(ushort *)(param_1 + 0x5c) * 4);
        if (piVar1 != (int *)0x0) {
          *piVar1 = iVar2;
        }
        *(short *)(param_1 + 0x5c) = *(short *)(param_1 + 0x5c) + 1;
      }
      local_4 = local_4 + -1;
    } while (local_4 != 0);
    return local_9;
  }
  return 1;
}


