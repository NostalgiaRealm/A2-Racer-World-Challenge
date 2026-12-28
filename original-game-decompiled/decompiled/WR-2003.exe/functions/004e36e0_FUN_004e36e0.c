
/* ==== FUN_004e36e0 @ 004e36e0 ==== 
 * signature: undefined FUN_004e36e0(void)
 * body: 004e36e0-004e3839
 */

undefined4 * __thiscall FUN_004e36e0(undefined4 *param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *local_4;
  
  local_4 = param_1;
  FUN_00477f50(s_ParticleSystem_00645cac);
  FUN_004a6c20(&local_4);
  FUN_004780a0();
  FUN_004bac80();
  *(undefined1 *)(param_1 + 0x12) = 1;
  param_1[0x13] = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = &PTR_FUN_00619ca4;
  param_1[0x1d] = 0x25;
  param_1[0x1c] = 0;
  puVar1 = (undefined4 *)FUN_00423d90(0x94);
  param_1[0x1e] = puVar1;
  for (uVar2 = param_1[0x1d] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
  }
  for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined1 *)puVar1 = 0;
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  param_1[0x1f] = 0;
  *(undefined2 *)(param_1 + 0x20) = 0;
  *(undefined2 *)((int)param_1 + 0x82) = 0;
  param_1[0x21] = 0;
  *(undefined2 *)(param_1 + 0x22) = 0;
  *(undefined2 *)((int)param_1 + 0x8a) = 0;
  param_1[0x23] = 0;
  *(undefined2 *)(param_1 + 0x24) = 0;
  *(undefined2 *)((int)param_1 + 0x92) = 0;
  param_1[0x25] = 0;
  *(undefined2 *)(param_1 + 0x26) = 0;
  *(undefined2 *)((int)param_1 + 0x9a) = 0;
  param_1[0x2a] = 0xbf800000;
  param_1[0x2b] = 0xbf800000;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *param_1 = &PTR_FUN_00619c70;
  if (param_1[0x13] == 0) {
    puVar1 = (undefined4 *)FUN_00423d90(0x10);
    if (puVar1 == (undefined4 *)0x0) {
      puVar1 = (undefined4 *)0x0;
    }
    else {
      FUN_004012b0();
      FUN_004dcef0();
      *puVar1 = &PTR_FUN_0061476c;
    }
    FUN_0041bb00(puVar1);
  }
  FUN_004a6dc0(1);
  return param_1;
}


