
/* ==== FUN_004b0560 @ 004b0560 ==== 
 * signature: undefined FUN_004b0560(void)
 * body: 004b0560-004b0591
 */

undefined4 __fastcall FUN_004b0560(int param_1)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(short *)(param_1 + 0x18) != 0) {
    do {
      cVar1 = (**(code **)(**(int **)(*(int *)(param_1 + 0x14) + iVar2 * 4) + 0x2c))();
      if (cVar1 != '\0') {
        return 1;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0x18));
  }
  return 0;
}


