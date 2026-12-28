
/* ==== FUN_0050dca0 @ 0050dca0 ==== 
 * signature: undefined FUN_0050dca0(void)
 * body: 0050dca0-0050dd3e
 */

void __fastcall FUN_0050dca0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x20) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x1c) + iVar2 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x1c) + iVar2 * 4) = 0;
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x20));
  }
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x1c),(uint)*(ushort *)(param_1 + 0x22) << 2);
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_0047bb80(*(undefined4 *)(param_1 + 0xc),(uint)*(ushort *)(param_1 + 0x12) << 2);
  *(undefined2 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x12) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  FUN_0047bb80(*(undefined4 *)(param_1 + 0x14),(uint)*(ushort *)(param_1 + 0x1a) << 2);
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined2 *)(param_1 + 0x1a) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


