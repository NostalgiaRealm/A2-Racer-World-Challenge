
/* ==== FUN_00496970 @ 00496970 ==== 
 * signature: undefined FUN_00496970(void)
 * body: 00496970-004969f3
 */

void __fastcall FUN_00496970(int param_1)

{
  ushort uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  uVar1 = *(ushort *)(param_1 + 0x10);
  iVar4 = 0;
  if (uVar1 != 0) {
    do {
      piVar2 = *(int **)(*(int *)(param_1 + 0xc) + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
        puVar3 = *(undefined4 **)(*(int *)(param_1 + 0xc) + iVar4 * 4);
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)(1);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)uVar1);
  }
  *(undefined2 *)(param_1 + 0x10) = 0;
  uVar1 = *(ushort *)(param_1 + 8);
  iVar4 = 0;
  if (uVar1 != 0) {
    do {
      puVar3 = *(undefined4 **)(*(int *)(param_1 + 4) + 4 + iVar4 * 8);
      if (puVar3 != (undefined4 *)0x0) {
        *puVar3 = &PTR_FUN_0060c0c4;
        FUN_00475e70();
        thunk_FUN_00479b20(puVar3);
      }
      *(undefined4 *)(*(int *)(param_1 + 4) + 4 + iVar4 * 8) = 0;
      *(undefined2 *)(*(int *)(param_1 + 4) + iVar4 * 8) = 0;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)(uint)uVar1);
  }
  *(undefined2 *)(param_1 + 8) = 0;
  return;
}


