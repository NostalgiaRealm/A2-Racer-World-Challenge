
/* ==== FUN_004166d0 @ 004166d0 ==== 
 * signature: undefined FUN_004166d0(void)
 * body: 004166d0-0041675f
 */

void __fastcall FUN_004166d0(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x3c);
  if ((iVar3 != 0) && (iVar2 = *(int *)(iVar3 + 4) + -1, *(int *)(iVar3 + 4) = iVar2, iVar2 == 0)) {
    FUN_004f4230();
  }
  *(undefined4 *)(param_1 + 0x3c) = 0;
  iVar3 = 0;
  if (*(short *)(param_1 + 0x24) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x20) + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
        *(undefined4 *)(*(int *)(param_1 + 0x20) + iVar3 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x24));
  }
  iVar3 = 0;
  if (*(short *)(param_1 + 0x2c) != 0) {
    do {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x28) + iVar3 * 4);
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)(1);
        *(undefined4 *)(*(int *)(param_1 + 0x28) + iVar3 * 4) = 0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)(uint)*(ushort *)(param_1 + 0x2c));
  }
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)(param_1 + 0x2c) = 0;
  *(undefined1 *)(param_1 + 0x30) = 0;
  return;
}


