
/* ==== FUN_00413200 @ 00413200 ==== 
 * signature: undefined FUN_00413200(void)
 * body: 00413200-00413224
 */

void __fastcall FUN_00413200(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      FUN_004ff780();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return;
}


