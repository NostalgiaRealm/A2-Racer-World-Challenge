
/* ==== FUN_00413390 @ 00413390 ==== 
 * signature: undefined FUN_00413390(void)
 * body: 00413390-004133b4
 */

void __fastcall FUN_00413390(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0x10) != 0) {
    do {
      FUN_00504240();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x10));
  }
  return;
}


