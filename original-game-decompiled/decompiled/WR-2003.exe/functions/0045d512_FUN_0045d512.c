
/* ==== FUN_0045d512 @ 0045d512 ==== 
 * signature: undefined FUN_0045d512(void)
 * body: 0045d512-0045d51f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall FUN_0045d512(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  float fVar3;
  int iVar4;
  int extraout_ECX;
  undefined2 extraout_DX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  (**(code **)*param_1)(1);
  *(undefined4 *)(unaff_EDI + 4) = unaff_ESI;
  in(extraout_DX);
  iVar4 = FUN_00423d90(600);
  if (iVar4 == 0) {
    iVar4 = 0;
  }
  else {
    iVar4 = FUN_00571370();
  }
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = *(undefined4 **)(extraout_ECX + 8);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) && (puVar2 != (undefined4 *)0x0)) {
      (**(code **)*puVar2)(1);
    }
  }
  *(int *)(extraout_ECX + 8) = iVar4;
  fVar3 = 1.0;
  if (1.0 < 1000.0 / _DAT_00651d00) {
    fVar3 = 1000.0 / _DAT_00651d00;
  }
  if (fVar3 < _DAT_00651cfc) {
    fVar3 = _DAT_00651cfc;
  }
  *(float *)(iVar4 + 0x168) = fVar3;
  *(undefined4 *)(iVar4 + 0x158) = 0xbe800000;
  *(undefined4 *)(iVar4 + 0x15c) = 0x3e800000;
  *(undefined4 *)(iVar4 + 0x160) = 0x3e400000;
  *(undefined4 *)(iVar4 + 0x164) = 0xbe400000;
  *(undefined4 *)(iVar4 + 0x16c) = 0x447a0000;
  FUN_005734f0();
  iVar4 = *(int *)(extraout_ECX + 8);
  *(undefined4 *)(iVar4 + 0x170) = 0;
  *(undefined4 *)(iVar4 + 0x174) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x178) = 0x3f800000;
  *(undefined4 *)(iVar4 + 0x17c) = 0;
  return 1;
}


