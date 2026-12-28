
/* ==== FUN_00491410 @ 00491410 ==== 
 * signature: undefined FUN_00491410(void)
 * body: 00491410-0049148e;00491490-00491524
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00491410(int param_1)

{
  float *pfVar1;
  float fVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  float local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined1 local_64 [48];
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_24 [36];
  
  FUN_00433890(local_64);
  local_84 = local_34;
  *(float *)(param_1 + 0x5c) = local_34;
  local_80 = local_30;
  *(undefined4 *)(param_1 + 0x60) = local_30;
  local_7c = local_2c;
  *(undefined4 *)(param_1 + 100) = local_2c;
  pfVar1 = (float *)(param_1 + 0x8c);
  *pfVar1 = local_34;
  *(undefined4 *)(param_1 + 0x90) = local_30;
  *(undefined4 *)(param_1 + 0x94) = local_2c;
  fVar2 = 1.0 / _DAT_00640a0c;
  *pfVar1 = fVar2 * *pfVar1;
  *(float *)(param_1 + 0x90) = fVar2 * *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x94) = fVar2 * *(float *)(param_1 + 0x94);
  puVar3 = (undefined4 *)FUN_00497280(local_24,local_64);
  puVar5 = (undefined4 *)(param_1 + 0x68);
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar5 = puVar5 + 1;
  }
  local_84 = 0.0;
  local_80 = 0;
  local_7c = 0;
  FUN_00436ed0(&local_84,&local_74);
  *(undefined4 *)(param_1 + 0x98) = local_74;
  *(undefined4 *)(param_1 + 0x9c) = local_70;
  *(undefined4 *)(param_1 + 0xa0) = local_6c;
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0xc0) + 0x84);
  return;
}


