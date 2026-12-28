
/* ==== FUN_0043d240 @ 0043d240 ==== 
 * signature: undefined __register FUN_0043d240(int param_1, int param_2)
 * body: 0043d240-0043d271
 */

void FUN_0043d240(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0043d22c(param_1);
  if (((param_2 != iVar1) && ((param_2 == 0 || (0x23 < param_2)))) &&
     (((*(byte *)(param_1 + 0x20) & 1) == 0 || (*(int *)(param_1 + 0x244) != 0)))) {
    *(int *)(param_1 + 0x244) = param_2;
  }
  return;
}


