
/* ==== FUN_0051fb37 @ 0051fb37 ==== 
 * signature: undefined FUN_0051fb37(void)
 * body: 0051fb37-0051fc97
 */

undefined4 * __fastcall FUN_0051fb37(undefined4 *param_1)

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
  
  FUN_00475d20(s_MovieType_0063d720);
  FUN_0040e630(local_8);
  FUN_00475e70();
  *param_1 = &PTR_FUN_0060f9b8;
  local_c = thunk_FUN_00479a60(0x10);
  bVar1 = local_c == 0;
  if (bVar1) {
    local_2c = 0;
  }
  else {
    FUN_00475d20(s_CAppStateMenuInitialize__BGM_NON_0063d72c);
    local_2c = FUN_0040e5d0(local_10,0);
  }
  FUN_0040e780(local_2c);
  if (!bVar1) {
    FUN_00475e70();
  }
  local_14 = thunk_FUN_00479a60(0x10);
  bVar1 = local_14 == 0;
  if (bVar1) {
    local_30 = 0;
  }
  else {
    FUN_00475d20(s_CAppStateMenuInitialize__BGM_FIL_0063d750);
    local_30 = FUN_0040e5d0(local_18,1);
  }
  FUN_0040e780(local_30);
  if (!bVar1) {
    FUN_00475e70();
  }
  local_1c = thunk_FUN_00479a60(0x10);
  bVar1 = local_1c == 0;
  if (bVar1) {
    local_34 = 0;
  }
  else {
    FUN_00475d20(s_CAppStateMenuInitialize__BGM_TRA_0063d774);
    local_34 = FUN_0040e5d0(local_20,2);
  }
  FUN_0040e780(local_34);
  if (!bVar1) {
    FUN_00475e70();
  }
  return param_1;
}


