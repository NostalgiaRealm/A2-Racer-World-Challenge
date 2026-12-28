
/* ==== FUN_004667e0 @ 004667e0 ==== 
 * signature: undefined FUN_004667e0(void)
 * body: 004667e0-00466874
 */

void __thiscall FUN_004667e0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  FUN_004bf620(param_1 + 0x88);
  FUN_0045dbb0(param_2);
  if (param_1 != 0) {
    FUN_00401e10();
  }
  FUN_0049dd70(param_2);
  iVar1 = 0;
  if (*(short *)(param_1 + 0x3c4) != 0) {
    do {
      FUN_0045dbb0(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x3c4));
  }
  iVar1 = 0;
  if (*(short *)(param_1 + 0x404) != 0) {
    do {
      FUN_0045dbb0(param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 0x404));
  }
  return;
}


