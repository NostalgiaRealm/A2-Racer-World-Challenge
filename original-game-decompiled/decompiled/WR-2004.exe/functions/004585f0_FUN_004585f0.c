
/* ==== FUN_004585f0 @ 004585f0 ==== 
 * signature: undefined FUN_004585f0(void)
 * body: 004585f0-0045868d
 */

undefined4 * __fastcall FUN_004585f0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)thunk_FUN_00479a60(0x54);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    FUN_0059d1c0();
    puVar4[0x13] = 0;
    *puVar4 = &PTR_FUN_00609d74;
    *(undefined2 *)(puVar4 + 0x12) = 0;
    puVar4[0xe] = 0;
    puVar4[0x10] = 0;
    puVar4[0xf] = 0;
    puVar4[0x11] = 0;
    *(undefined1 *)(puVar4 + 0x14) = 0;
  }
  FUN_0059d760(puVar4);
  puVar4[0xe] = *(undefined4 *)(param_1 + 0x38);
  puVar4[0x10] = *(undefined4 *)(param_1 + 0x40);
  puVar4[0xf] = *(undefined4 *)(param_1 + 0x3c);
  puVar4[0x11] = *(undefined4 *)(param_1 + 0x44);
  *(undefined2 *)(puVar4 + 0x12) = *(undefined2 *)(param_1 + 0x48);
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 != 0) {
    *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    puVar3 = (undefined4 *)puVar4[0x13];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar3)(1);
      }
    }
    puVar4[0x13] = iVar2;
    puVar4[0xe] = 0;
    puVar4[0x10] = 0;
    puVar4[0xf] = 0;
    puVar4[0x11] = 0;
    FUN_00458230();
  }
  return puVar4;
}


