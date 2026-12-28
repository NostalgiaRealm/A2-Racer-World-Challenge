
/* ==== FUN_004e7ed0 @ 004e7ed0 ==== 
 * signature: undefined FUN_004e7ed0(void)
 * body: 004e7ed0-004e7f21
 */

void __fastcall FUN_004e7ed0(int param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if (*(short *)(param_1 + 0xac) != 0) {
    do {
      FUN_00575fa0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xac));
  }
  iVar1 = 0;
  if (*(short *)(param_1 + 0xb4) != 0) {
    do {
      FUN_00575fa0();
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0xb4));
  }
  return;
}


