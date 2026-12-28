
/* ==== FUN_005dc680 @ 005dc680 ==== 
 * signature: undefined FUN_005dc680(void)
 * body: 005dc680-005dc6aa
 */

void FUN_005dc680(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1;
  if (0 < *(short *)(param_1 + 0xc)) {
    do {
      iVar1 = iVar1 + 0x10;
      FUN_005dc4e0(param_1,iVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(short *)(param_1 + 0xc));
  }
  return;
}


