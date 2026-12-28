
/* ==== FUN_0055747c @ 0055747c ==== 
 * signature: undefined FUN_0055747c(void)
 * body: 0055747c-005574d8
 */

undefined4 FUN_0055747c(int param_1)

{
  int iVar1;
  
  DAT_00671524 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_00671524 != (HANDLE)0x0) {
    DAT_00671528 = FUN_00557334();
    if (DAT_00671528 == 3) {
      iVar1 = FUN_0055aaa6(0x3f8);
    }
    else {
      if (DAT_00671528 != 2) {
        return 1;
      }
      iVar1 = FUN_0055b5ed();
    }
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_00671524);
  }
  return 0;
}


