
/* ==== FUN_005bae20 @ 005bae20 ==== 
 * signature: undefined FUN_005bae20(void)
 * body: 005bae20-005bae59
 */

void __thiscall FUN_005bae20(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_2 + 0x410);
  while( true ) {
    if (iVar1 == 0) {
      iVar1 = thunk_FUN_00479a60(0x18);
      if (iVar1 != 0) {
        FUN_005b7190(param_2,param_1);
      }
      return;
    }
    if (*(int *)(iVar1 + 0xc) == param_1) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  return;
}


