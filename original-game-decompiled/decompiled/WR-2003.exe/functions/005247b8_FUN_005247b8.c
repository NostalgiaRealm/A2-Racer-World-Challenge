
/* ==== FUN_005247b8 @ 005247b8 ==== 
 * signature: undefined FUN_005247b8(void)
 * body: 005247b8-00524918
 */

undefined4 * __fastcall FUN_005247b8(undefined4 *param_1)

{
  bool bVar1;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined1 local_20 [4];
  int local_1c;
  undefined1 local_18 [4];
  int local_14;
  undefined1 local_10 [4];
  int local_c;
  undefined1 local_8 [4];
  
  FUN_00477f50(s_MovieType_0064bc94);
  FUN_0040e850(local_8);
  FUN_004780a0();
  *param_1 = &PTR_FUN_0061b964;
  local_c = FUN_00423d90(0x10);
  bVar1 = local_c == 0;
  if (bVar1) {
    local_2c = 0;
  }
  else {
    FUN_00477f50(s_CAppStateMenuInitialize__BGM_NON_0064bca0);
    local_2c = FUN_0040e7f0(local_10,0);
  }
  FUN_0040e9a0(local_2c);
  if (!bVar1) {
    FUN_004780a0();
  }
  local_14 = FUN_00423d90(0x10);
  bVar1 = local_14 == 0;
  if (bVar1) {
    local_30 = 0;
  }
  else {
    FUN_00477f50(s_CAppStateMenuInitialize__BGM_FIL_0064bcc4);
    local_30 = FUN_0040e7f0(local_18,1);
  }
  FUN_0040e9a0(local_30);
  if (!bVar1) {
    FUN_004780a0();
  }
  local_1c = FUN_00423d90(0x10);
  bVar1 = local_1c == 0;
  if (bVar1) {
    local_34 = 0;
  }
  else {
    FUN_00477f50(s_CAppStateMenuInitialize__BGM_TRA_0064bce8);
    local_34 = FUN_0040e7f0(local_20,2);
  }
  FUN_0040e9a0(local_34);
  if (!bVar1) {
    FUN_004780a0();
  }
  return param_1;
}


