
/* ==== FUN_0050bce0 @ 0050bce0 ==== 
 * signature: undefined FUN_0050bce0(void)
 * body: 0050bce0-0050bd1b
 */

undefined4 __thiscall FUN_0050bce0(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 8) != 0) {
    do {
      cVar1 = FUN_0050b960(param_2);
      if (cVar1 == '\0') {
        return 0;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 8));
  }
  return 1;
}


