
/* ==== FUN_004131d0 @ 004131d0 ==== 
 * signature: undefined FUN_004131d0(void)
 * body: 004131d0-004131f4
 */

void __fastcall FUN_004131d0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      FUN_004ff770();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return;
}


