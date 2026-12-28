
/* ==== FUN_005c3930 @ 005c3930 ==== 
 * signature: undefined FUN_005c3930(void)
 * body: 005c3930-005c3949
 */

void __thiscall FUN_005c3930(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x14); (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != param_2));
      iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}


