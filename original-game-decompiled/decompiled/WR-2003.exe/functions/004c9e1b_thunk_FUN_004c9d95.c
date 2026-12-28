
/* ==== thunk_FUN_004c9d95 @ 004c9e1b ==== 
 * signature: undefined thunk_FUN_004c9d95(void)
 * body: 004c9e1b-004c9e1f
 * thunk to: FUN_004c9d95
 */

/* WARNING: Unable to track spacebase fully for stack */

uint * __fastcall thunk_FUN_004c9d95(int param_1)

{
  byte *pbVar1;
  int iVar2;
  byte extraout_CH;
  uint *unaff_ESI;
  bool bVar3;
  
  pbVar1 = (byte *)(param_1 + -0x7ca1f3bf);
  *pbVar1 = *pbVar1 | (byte)param_1;
  bVar3 = *pbVar1 == 0;
  iVar2 = (**(code **)((int)unaff_ESI + -0x75))();
  if (!bVar3) {
    *(byte *)(iVar2 + -0x5c) = *(byte *)(iVar2 + -0x5c) | extraout_CH;
    *(undefined4 *)(((uint)&stack0x00000000 ^ *unaff_ESI) - 4) = 0x4c9d71;
    FUN_00477f50();
    return unaff_ESI;
  }
  return (uint *)0x1;
}


