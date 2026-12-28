
/* ==== FUN_0055cfcc @ 0055cfcc ==== 
 * signature: undefined FUN_0055cfcc(void)
 * body: 0055cfcc-0055d028
 */

undefined4 FUN_0055cfcc(int param_1)

{
  int iVar1;
  
  DAT_0067fbe4 = HeapCreate((uint)(param_1 == 0),0x1000,0);
  if (DAT_0067fbe4 != (HANDLE)0x0) {
    DAT_0067fbe8 = FUN_0055ce84();
    if (DAT_0067fbe8 == 3) {
      iVar1 = FUN_005605d6(0x3f8);
    }
    else {
      if (DAT_0067fbe8 != 2) {
        return 1;
      }
      iVar1 = FUN_0056111d();
    }
    if (iVar1 != 0) {
      return 1;
    }
    HeapDestroy(DAT_0067fbe4);
  }
  return 0;
}


