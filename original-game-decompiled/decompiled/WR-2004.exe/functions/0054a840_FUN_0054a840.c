
/* ==== FUN_0054a840 @ 0054a840 ==== 
 * signature: undefined FUN_0054a840(void)
 * body: 0054a840-0054a879
 */

void __thiscall FUN_0054a840(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0x24) != 0) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x20) + iVar1 * 8) + 0x1c))
                (param_2,param_3,param_4);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x24));
  }
  return;
}


