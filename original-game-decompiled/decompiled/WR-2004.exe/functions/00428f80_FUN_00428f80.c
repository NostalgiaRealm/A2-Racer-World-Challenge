
/* ==== FUN_00428f80 @ 00428f80 ==== 
 * signature: undefined FUN_00428f80(void)
 * body: 00428f80-00428fd3
 */

void __fastcall FUN_00428f80(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xc) + iVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)*puVar2;
        thunk_FUN_00479b20(puVar2);
        puVar2 = puVar1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    thunk_FUN_00479b20(*(int *)(param_1 + 0xc));
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  return;
}


