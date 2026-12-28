
/* ==== FUN_0045b8b0 @ 0045b8b0 ==== 
 * signature: undefined FUN_0045b8b0(void)
 * body: 0045b8b0-0045b9bd
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0045b8b0(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  
  iVar4 = thunk_FUN_00479a60(600);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_0056bef0();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 8);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(param_1 + 8) = iVar4;
  fVar3 = 1.0;
  if (1.0 < 1000.0 / _DAT_006436ec) {
    fVar3 = 1000.0 / _DAT_006436ec;
  }
  if (fVar3 < _DAT_006436e8) {
    fVar3 = _DAT_006436e8;
  }
  *(float *)(iVar4 + 0x168) = fVar3;
  *(undefined4 *)(iVar4 + 0x158) = 0xbe800000;
  *(undefined4 *)(iVar4 + 0x15c) = 0x3e800000;
  *(undefined4 *)(iVar4 + 0x160) = 0x3e400000;
  *(undefined4 *)(iVar4 + 0x164) = 0xbe400000;
  *(undefined4 *)(iVar4 + 0x16c) = 0x447a0000;
  FUN_0056df90();
  iVar4 = *(int *)(param_1 + 8);
  *(undefined4 *)(iVar4 + 0x170) = 0;
  *(undefined4 *)(iVar4 + 0x174) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x178) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x17c) = 0;
  return 1;
}


