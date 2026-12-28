
/* ==== FUN_00447620 @ 00447620 ==== 
 * signature: undefined FUN_00447620(void)
 * body: 00447620-00447685
 */

undefined4 * __fastcall FUN_00447620(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar3 = (undefined4 *)thunk_FUN_00479a60(0x40);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    FUN_0059d1c0();
    puVar3[0xf] = 0;
    puVar3[0xe] = 0;
    *puVar3 = &PTR_FUN_006097e4;
  }
  FUN_0059d760(puVar3);
  iVar4 = (**(code **)(**(int **)(param_1 + 0x3c) + 8))();
  if (iVar4 != 0) {
    *(int *)(iVar4 + 4) = *(int *)(iVar4 + 4) + 1;
  }
  puVar2 = (undefined4 *)puVar3[0xf];
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)*puVar2)(1);
    }
  }
  puVar3[0xf] = iVar4;
  return puVar3;
}


