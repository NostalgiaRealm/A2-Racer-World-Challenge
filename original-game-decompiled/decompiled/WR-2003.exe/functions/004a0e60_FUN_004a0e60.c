
/* ==== FUN_004a0e60 @ 004a0e60 ==== 
 * signature: undefined FUN_004a0e60(void)
 * body: 004a0e60-004a0e78
 */

undefined4 __thiscall FUN_004a0e60(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)(param_1 + 0x60) + param_2 * 4);
  if (iVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar1 + 8);
}


