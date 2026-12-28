
/* ==== FUN_004133c0 @ 004133c0 ==== 
 * signature: undefined FUN_004133c0(void)
 * body: 004133c0-004133e4
 */

void __fastcall FUN_004133c0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      FUN_00504250();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return;
}


