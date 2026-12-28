
/* ==== FUN_004502d0 @ 004502d0 ==== 
 * signature: undefined FUN_004502d0(void)
 * body: 004502d0-00450339
 */

undefined4 * __fastcall FUN_004502d0(int param_1)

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
    *(byte *)(puVar3 + 2) = *(byte *)(puVar3 + 2) & 0x8f;
    *puVar3 = &PTR_FUN_00609bfc;
    puVar3[0xe] = 0;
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


