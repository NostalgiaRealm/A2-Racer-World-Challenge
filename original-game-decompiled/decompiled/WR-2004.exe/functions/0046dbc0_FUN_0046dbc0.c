
/* ==== FUN_0046dbc0 @ 0046dbc0 ==== 
 * signature: undefined FUN_0046dbc0(void)
 * body: 0046dbc0-0046dcd5
 */

void __fastcall FUN_0046dbc0(int *param_1)

{
  int iVar1;
  int iVar2;
  int unaff_EBX;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_4 = 0.0;
  iVar1 = FUN_004791a0();
  if (0 < iVar1) {
    iVar2 = FUN_00479170(0);
    local_10 = (float)iVar2 * 0.003921569;
  }
  if (1 < iVar1) {
    iVar2 = FUN_00479170(1);
    local_c = (float)iVar2 * 0.003921569;
  }
  if (2 < iVar1) {
    iVar2 = FUN_00479170(2);
    local_8 = (float)iVar2 * 0.003921569;
  }
  if (3 < iVar1) {
    iVar1 = FUN_00479170(3);
    local_4 = (float)iVar1 * 0.003921569;
  }
  (**(code **)(*param_1 + 0x14))(local_10,local_c,local_8,local_4);
  param_1[0x11] = (int)local_10;
  param_1[0x12] = (int)local_c;
  param_1[9] = (int)local_10;
  param_1[0xd] = (int)local_10;
  param_1[0x13] = (int)local_8;
  param_1[10] = (int)local_c;
  param_1[0xe] = (int)local_c;
  param_1[0x14] = unaff_EBX;
  param_1[0xb] = (int)local_8;
  param_1[0xf] = (int)local_8;
  param_1[0xc] = unaff_EBX;
  param_1[0x10] = unaff_EBX;
  return;
}


