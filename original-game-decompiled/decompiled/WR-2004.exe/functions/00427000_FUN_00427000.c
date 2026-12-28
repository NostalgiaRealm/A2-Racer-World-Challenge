
/* ==== FUN_00427000 @ 00427000 ==== 
 * signature: undefined FUN_00427000(void)
 * body: 00427000-0042701c
 */

void __thiscall FUN_00427000(int param_1,int param_2,undefined4 param_3)

{
  if (*(int *)(param_1 + 0xc) == param_2) {
    *(undefined4 *)(param_1 + 0xc) = param_3;
    return;
  }
  *(undefined4 *)(param_1 + 0x10) = param_3;
  return;
}


