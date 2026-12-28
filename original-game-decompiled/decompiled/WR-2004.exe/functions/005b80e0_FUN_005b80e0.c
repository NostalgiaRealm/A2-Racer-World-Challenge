
/* ==== FUN_005b80e0 @ 005b80e0 ==== 
 * signature: undefined FUN_005b80e0(void)
 * body: 005b80e0-005b80fe
 */

void __thiscall FUN_005b80e0(int param_1,int param_2)

{
  int iVar1;
  
  for (iVar1 = *(int *)(param_1 + 0x20); (iVar1 != 0 && (*(int *)(iVar1 + 0xc) != param_2));
      iVar1 = *(int *)(iVar1 + 4)) {
  }
  return;
}


