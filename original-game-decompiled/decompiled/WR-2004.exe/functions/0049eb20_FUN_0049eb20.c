
/* ==== FUN_0049eb20 @ 0049eb20 ==== 
 * signature: undefined FUN_0049eb20(void)
 * body: 0049eb20-0049eb38
 */

undefined4 __thiscall FUN_0049eb20(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + param_2 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 8);
}


