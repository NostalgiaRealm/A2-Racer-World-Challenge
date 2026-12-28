
/* ==== FUN_0049c780 @ 0049c780 ==== 
 * signature: undefined FUN_0049c780(void)
 * body: 0049c780-0049c7af
 */

void __thiscall FUN_0049c780(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0x18) == 0) {
    *(undefined4 *)(param_1 + 0x10) = param_2;
    return;
  }
  do {
    *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x14) + iVar1 * 4) + 0x10) = param_2;
    iVar1 = iVar1 + 1;
  } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 0x10) = param_2;
  return;
}


