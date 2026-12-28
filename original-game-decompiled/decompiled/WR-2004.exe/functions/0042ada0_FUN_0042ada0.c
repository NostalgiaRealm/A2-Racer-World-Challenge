
/* ==== FUN_0042ada0 @ 0042ada0 ==== 
 * signature: undefined FUN_0042ada0(void)
 * body: 0042ada0-0042ae2c
 */

undefined4 * __thiscall FUN_0042ada0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = param_1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[1] = param_2;
  iVar3 = thunk_FUN_00479a60(0x20);
  if (iVar3 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00432c40(param_2);
  }
  *param_1 = uVar1;
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    FUN_004243b0(0x10);
    *puVar2 = &PTR_FUN_00609220;
  }
  param_1[2] = puVar2;
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_004243b0(0x10);
    *puVar2 = &PTR_FUN_00609214;
    param_1[3] = puVar2;
    return param_1;
  }
  param_1[3] = 0;
  return param_1;
}


