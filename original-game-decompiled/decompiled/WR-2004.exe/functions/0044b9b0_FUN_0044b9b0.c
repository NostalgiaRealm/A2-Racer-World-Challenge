
/* ==== FUN_0044b9b0 @ 0044b9b0 ==== 
 * signature: undefined FUN_0044b9b0(void)
 * body: 0044b9b0-0044ba2a
 */

undefined4 * __fastcall FUN_0044b9b0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x50);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0059d1c0();
    puVar4[0x11] = 0;
    *puVar4 = &PTR_FUN_00609a14;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0;
    puVar4[0x10] = 0;
    puVar4[0x12] = 0xffffffff;
    *(undefined1 *)(puVar4 + 0xb) = 0;
  }
  FUN_0059d760(puVar4);
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    puVar3 = (undefined4 *)puVar4[0x11];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    puVar4[0x11] = iVar2;
    puVar4[0xe] = 0;
    puVar4[0x10] = 0;
    puVar4[0xf] = 0;
    FUN_0044b530();
  }
  return puVar4;
}


