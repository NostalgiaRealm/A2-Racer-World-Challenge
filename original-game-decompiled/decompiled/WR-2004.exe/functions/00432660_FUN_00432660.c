
/* ==== FUN_00432660 @ 00432660 ==== 
 * signature: undefined FUN_00432660(void)
 * body: 00432660-004327df
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00432660(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  bool bVar4;
  undefined4 uStack_8;
  undefined4 *puStack_4;
  
  iVar3 = param_1[7];
  *param_1 = &PTR_FUN_006094ec;
  if (iVar3 != 0) {
    FUN_0043b010();
    thunk_FUN_00479b20(iVar3);
  }
  param_1[7] = 0;
  FUN_00424300();
  iVar3 = 0;
  while (iVar1 = param_1[0x1f], iVar1 != 0) {
    FUN_00434190(param_1);
    bVar4 = iVar1 == iVar3;
    iVar3 = iVar1;
    if (bVar4) {
      _DAT_00000000 = 0;
    }
  }
  FUN_004328a0(1);
  while (iVar3 = param_1[8], iVar3 != 0) {
    piVar2 = (int *)(*(short *)(iVar3 + 0x18) + iVar3);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))(1);
    }
  }
  uStack_8 = param_1[6];
  puStack_4 = param_1;
  FUN_00425a70(&uStack_8);
  if ((param_1[0x1e] & 0x2000) != 0) {
    FUN_0042b070(param_1);
  }
  if ((param_1[0x1e] & 0x1000) != 0) {
    uStack_8 = param_1[6];
    puStack_4 = param_1;
    FUN_0042ae70(&uStack_8);
  }
  FUN_0042b9e0(param_1);
  if (param_1[0x10] != 0) {
    FUN_00421b10(param_1);
  }
  FUN_00436720(param_1);
  if (param_1[0x28] != param_1[0x26]) {
    FUN_00436720(param_1);
  }
  if ((param_1[0x27] != param_1[0x28]) && (param_1[0x27] != param_1[0x26])) {
    FUN_00436720(param_1);
  }
  thunk_FUN_00479b20(param_1[0xb]);
  param_1[0xb] = 0;
  FUN_004242f0();
  *param_1 = &PTR_FUN_00609504;
  if (param_1[4] != 0) {
    if (param_1[3] == 0) {
      *(undefined4 *)(param_1[4] + 0x1c) = param_1[2];
    }
    else {
      *(undefined4 *)(param_1[3] + 8) = param_1[2];
    }
    if (param_1[2] != 0) {
      *(undefined4 *)(param_1[2] + 0xc) = param_1[3];
    }
  }
  if (param_1[5] != 0) {
    thunk_FUN_00479b20(param_1[5]);
    param_1[5] = 0;
  }
  param_1[6] = 0;
  return;
}


