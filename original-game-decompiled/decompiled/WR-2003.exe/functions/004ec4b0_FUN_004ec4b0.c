
/* ==== FUN_004ec4b0 @ 004ec4b0 ==== 
 * signature: undefined FUN_004ec4b0(void)
 * body: 004ec4b0-004ec504
 */

void __fastcall FUN_004ec4b0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0xac) != 0) {
    do {
      FUN_0057b750();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xac));
  }
  iVar1 = 0;
  if (*(short *)(param_1 + 0xb4) != 0) {
    do {
      FUN_0057b750();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xb4));
  }
  return;
}


