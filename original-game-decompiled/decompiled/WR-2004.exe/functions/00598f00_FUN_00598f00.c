
/* ==== FUN_00598f00 @ 00598f00 ==== 
 * signature: undefined FUN_00598f00(void)
 * body: 00598f00-00598f3b
 */

void __thiscall FUN_00598f00(int param_1,undefined1 *param_2)

{
  int iVar1;
  
  iVar1 = 8;
  do {
    *param_2 = *(undefined1 *)(param_1 + 0x10 + (uint)**(byte **)(param_1 + 8) * 2);
    param_2[4] = *(undefined1 *)(param_1 + 0x11 + (uint)**(byte **)(param_1 + 8) * 2);
    param_2 = param_2 + 8;
    iVar1 = iVar1 + -1;
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  } while (iVar1 != 0);
  return;
}


