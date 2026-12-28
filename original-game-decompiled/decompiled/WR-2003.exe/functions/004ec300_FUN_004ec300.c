
/* ==== FUN_004ec300 @ 004ec300 ==== 
 * signature: undefined FUN_004ec300(void)
 * body: 004ec300-004ec37d
 */

void __thiscall FUN_004ec300(int param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = 0;
  bVar1 = false;
  if (*(short *)(param_1 + 0xac) != 0) {
    bVar1 = true;
    do {
      FUN_0057b540(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xac));
  }
  iVar2 = 0;
  if (*(short *)(param_1 + 0xb4) != 0) {
    do {
      FUN_0057b540(param_2);
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)(uint)*(ushort *)(param_1 + 0xb4));
    FUN_0056c5a0();
    return;
  }
  if (bVar1) {
    FUN_0056c5a0();
  }
  return;
}


