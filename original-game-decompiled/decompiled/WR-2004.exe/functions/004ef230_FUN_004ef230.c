
/* ==== FUN_004ef230 @ 004ef230 ==== 
 * signature: undefined FUN_004ef230(void)
 * body: 004ef230-004ef2b8
 */

undefined4 * __fastcall FUN_004ef230(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00475d20(s_EffectParticleSystem_00639a58);
  FUN_004a46f0(&local_4);
  FUN_00475e70();
  iVar1 = thunk_FUN_00479a60(0x68);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004ee660(0);
  }
  param_1[0xc] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  puVar2 = (undefined4 *)thunk_FUN_00479a60(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_0060e4d8;
  }
  param_1[0xd] = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  *param_1 = &PTR_FUN_0060e4a4;
  FUN_004a4870(1);
  return param_1;
}


