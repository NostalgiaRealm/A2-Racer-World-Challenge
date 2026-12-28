
/* ==== FUN_004f3950 @ 004f3950 ==== 
 * signature: undefined FUN_004f3950(void)
 * body: 004f3950-004f39d8
 */

undefined4 * __fastcall FUN_004f3950(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_EffectParticleSystem_00647ebc);
  FUN_004a6c20(&local_4);
  FUN_004780a0();
  iVar1 = FUN_00423d90(0x68);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_004f2dd0(0);
  }
  param_1[0xc] = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  puVar2 = (undefined4 *)FUN_00423d90(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[1] = 0;
    *puVar2 = &PTR_FUN_0061a4bc;
  }
  param_1[0xd] = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[1] = puVar2[1] + 1;
  }
  *param_1 = &PTR_FUN_0061a488;
  FUN_004a6dc0(1);
  return param_1;
}


