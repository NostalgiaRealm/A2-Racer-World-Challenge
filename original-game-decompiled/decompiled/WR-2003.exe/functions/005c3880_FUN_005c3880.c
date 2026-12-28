
/* ==== FUN_005c3880 @ 005c3880 ==== 
 * signature: undefined FUN_005c3880(void)
 * body: 005c3880-005c3899
 */

void __thiscall FUN_005c3880(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x20); (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != param_2));
      iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}


