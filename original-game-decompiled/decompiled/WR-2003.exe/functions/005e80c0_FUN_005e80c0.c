
/* ==== FUN_005e80c0 @ 005e80c0 ==== 
 * signature: undefined FUN_005e80c0(void)
 * body: 005e80c0-005e80f0
 */

void FUN_005e80c0(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  iVar1 = param_1;
  if (0 < *(short *)(param_1 + 0xc)) {
    do {
      iVar1 = iVar1 + 0x10;
      FUN_005e7f10(param_1,iVar1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(short *)(param_1 + 0xc));
  }
  return;
}


