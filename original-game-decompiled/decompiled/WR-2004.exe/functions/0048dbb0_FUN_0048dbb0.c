
/* ==== FUN_0048dbb0 @ 0048dbb0 ==== 
 * signature: undefined FUN_0048dbb0(void)
 * body: 0048dbb0-0048dd72
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall FUN_0048dbb0(int param_1,float *param_2,float *param_3,float *param_4)

{
  int iVar1;
  ushort local_44;
  ushort local_42;
  float *local_40;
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
  
  local_10 = *param_2 * _DAT_006326f8;
  local_c = _DAT_006326f8 * param_2[1];
  local_8 = _DAT_006326f8 * param_2[2];
  local_20 = *param_3 * _DAT_006326f8;
  local_44 = 0;
  local_1c = param_3[1] * _DAT_006326f8;
  local_42 = 0;
  local_40 = (float *)0x0;
  local_18 = _DAT_006326f8 * param_3[2];
  local_3c = *param_4 * _DAT_006326f8;
  local_38 = param_4[1] * _DAT_006326f8;
  local_34 = _DAT_006326f8 * param_4[2];
  local_2c = local_3c;
  local_28 = local_38;
  local_24 = local_34;
  FUN_00428ee0();
  local_40[local_42] = (float)&local_10;
  local_42 = local_42 + 1;
  if (local_44 <= local_42) {
    FUN_00428ee0();
  }
  local_40[local_42] = (float)&local_20;
  local_42 = local_42 + 1;
  if (local_44 <= local_42) {
    FUN_00428ee0();
  }
  local_40[local_42] = (float)&local_3c;
  local_42 = local_42 + 1;
  if (*(char *)(param_1 + 0x14) != '\0') {
    iVar1 = FUN_005ce470(&local_44);
    if (iVar1 != 0) {
      FUN_005ce6e0(iVar1);
    }
  }
  if ((local_40 != &local_3c) && (local_40 != (float *)0x0)) {
    thunk_FUN_00479b20(local_40);
  }
  return;
}


