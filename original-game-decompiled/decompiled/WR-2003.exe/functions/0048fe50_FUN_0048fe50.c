
/* ==== FUN_0048fe50 @ 0048fe50 ==== 
 * signature: undefined FUN_0048fe50(void)
 * body: 0048fe50-0049001c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048fe50(int param_1,float *param_2,float *param_3,float *param_4)

{
  float *pfVar1;
  int iVar2;
  ushort local_44;
  ushort local_42;
  undefined2 uStack_40;
  undefined2 uStack_3e;
  float local_3c;
  float local_38;
  float local_34;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_10;
  float local_c;
  float local_8;
  
  local_10 = _DAT_00640a0c * *param_2;
  local_c = _DAT_00640a0c * param_2[1];
  local_8 = _DAT_00640a0c * param_2[2];
  local_20 = _DAT_00640a0c * *param_3;
  local_44 = 0;
  local_42 = 0;
  local_1c = _DAT_00640a0c * param_3[1];
  uStack_40 = 0;
  uStack_3e = 0;
  local_18 = _DAT_00640a0c * param_3[2];
  local_3c = _DAT_00640a0c * *param_4;
  local_38 = _DAT_00640a0c * param_4[1];
  local_34 = _DAT_00640a0c * param_4[2];
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  FUN_00429870();
  *(float **)(CONCAT22(uStack_3e,uStack_40) + (uint)local_42 * 4) = &local_10;
  local_42 = local_42 + 1;
  if (local_44 <= local_42) {
    FUN_00429870();
  }
  *(float **)(CONCAT22(uStack_3e,uStack_40) + (uint)local_42 * 4) = &local_20;
  local_42 = local_42 + 1;
  if (local_44 <= local_42) {
    FUN_00429870();
  }
  *(float **)(CONCAT22(uStack_3e,uStack_40) + (uint)local_42 * 4) = &local_3c;
  local_42 = local_42 + 1;
  if (*(char *)(param_1 + 0x14) != '\0') {
    iVar2 = FUN_005d9d10(&local_44);
    if (iVar2 != 0) {
      FUN_005d9f90(iVar2);
    }
  }
  pfVar1 = (float *)CONCAT22(uStack_3e,uStack_40);
  if ((pfVar1 != &local_3c) && (pfVar1 != (float *)0x0)) {
    FUN_00423dd0(pfVar1);
  }
  return;
}


