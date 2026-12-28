
/* ==== FUN_004e7d00 @ 004e7d00 ==== 
 * signature: undefined FUN_004e7d00(void)
 * body: 004e7d00-004e7d80
 */

void __thiscall FUN_004e7d00(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 0;
  bVar1 = false;
  if (*(short *)(param_1 + 0xac) != 0) {
    bVar1 = true;
    do {
      FUN_00575dc0(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xac));
  }
  iVar2 = 0;
  if (*(short *)(param_1 + 0xb4) != 0) {
    do {
      FUN_00575dc0(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xb4));
    FUN_00566ed0();
    return;
  }
  if (bVar1) {
    FUN_00566ed0();
  }
  return;
}


