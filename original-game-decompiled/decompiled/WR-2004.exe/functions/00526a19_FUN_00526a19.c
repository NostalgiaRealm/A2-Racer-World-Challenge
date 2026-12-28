
/* ==== FUN_00526a19 @ 00526a19 ==== 
 * signature: undefined FUN_00526a19(void)
 * body: 00526a19-00526ddb
 */

void __fastcall FUN_00526a19(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EAX;
  undefined4 *puVar3;
  int extraout_EAX_00;
  undefined1 local_5c [4];
  undefined1 local_58 [4];
  undefined1 local_54 [4];
  undefined4 local_50;
  undefined1 local_4c [4];
  undefined1 local_48 [4];
  undefined1 local_44 [4];
  undefined4 local_40;
  int local_3c;
  int local_38;
  undefined4 local_34;
  int local_30 [4];
  _ATL_BASE_MODULE70 *local_20;
  int local_1c;
  
  local_20 = (_ATL_BASE_MODULE70 *)FUN_00535ae0();
  FUN_005340e0();
  FUN_005351c0();
  iVar1 = FUN_00536620();
  FUN_005340e0(iVar1 + 1);
  iVar1 = FUN_00534f20();
  uVar2 = FUN_005170e7(0xbe6,iVar1 + 1);
  FUN_00475330(local_44,uVar2);
  uVar2 = FUN_004a6880();
  uVar2 = FUN_00536800(uVar2);
  FUN_00517146(uVar2);
  FUN_00475e70();
  ATL::_ATL_BASE_MODULE70::~_ATL_BASE_MODULE70(local_20);
  iVar1 = FUN_00536490(extraout_EAX);
  uVar2 = FUN_005170e7(0xbe7,iVar1 + 1);
  FUN_00475330(local_48,uVar2);
  uVar2 = FUN_004a6880();
  uVar2 = FUN_00536820(uVar2);
  FUN_00517146(uVar2);
  FUN_00475e70();
  FUN_005367c0();
  uVar2 = FUN_00536620();
  FUN_0051704f(local_4c,uVar2);
  uVar2 = FUN_004a6880();
  uVar2 = FUN_00536840(uVar2);
  FUN_00517146(uVar2);
  FUN_00475e70();
  local_30[0] = 4;
  local_30[1] = 3;
  local_30[2] = 2;
  local_30[3] = 1;
  FUN_00538fa0(FUN_00526532,0,0);
  local_1c = 0;
  do {
    if (3 < local_1c) {
      for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
        puVar3 = (undefined4 *)FUN_00538160(local_1c);
        local_40 = *puVar3;
        uVar2 = FUN_00536620();
        uVar2 = FUN_00537f40(uVar2);
        uVar2 = FUN_00516efc(uVar2);
        FUN_00517103(*(undefined4 *)(param_1 + 0x1fc + local_1c * 4),uVar2);
        uVar2 = FUN_00536760();
        FUN_00517032(local_54,uVar2);
        uVar2 = FUN_004a6880();
        FUN_00517146(*(undefined4 *)(param_1 + 0x20c + local_1c * 4),uVar2);
        FUN_00475e70();
        uVar2 = FUN_00536780();
        FUN_00517032(local_58,uVar2);
        uVar2 = FUN_004a6880();
        FUN_00517146(*(undefined4 *)(param_1 + 0x21c + local_1c * 4),uVar2);
        FUN_00475e70();
        uVar2 = FUN_00536640();
        FUN_00517032(local_5c,uVar2);
        uVar2 = FUN_004a6880();
        FUN_00517146(*(undefined4 *)(param_1 + 0x22c + local_1c * 4),uVar2);
        FUN_00475e70();
        FUN_00535a60(local_1c + 1);
      }
      iVar1 = FUN_00536490();
      ATL::_ATL_BASE_MODULE70::~_ATL_BASE_MODULE70(local_20);
      if (iVar1 == extraout_EAX_00 + -1) {
        *(undefined4 *)(param_1 + 0x7c) = 2;
        uVar2 = FUN_00536490();
        FUN_005370e0(uVar2);
      }
      else {
        *(undefined4 *)(param_1 + 0x7c) = 1;
        uVar2 = FUN_00536490();
        FUN_005370e0(uVar2);
        iVar1 = FUN_00536490();
        FUN_00535080(iVar1 + 1);
      }
      FUN_00536860();
      return;
    }
    local_34 = FUN_005367e0(local_1c);
    iVar1 = FUN_00537490();
    if (iVar1 == 0) {
      local_3c = FUN_00535e10();
      local_3c = local_3c + -1;
      uVar2 = FUN_00536640();
      FUN_00534e00(uVar2);
      FUN_00534e20(local_30[local_3c]);
      iVar1 = FUN_00536640();
      FUN_00534e40(iVar1 + local_30[local_3c]);
    }
    else {
      uVar2 = FUN_00536640();
      FUN_00534e00(uVar2);
      FUN_00534e20(0);
      uVar2 = FUN_00536640();
      FUN_00534e40(uVar2);
    }
    local_38 = FUN_00536640();
    local_38 = local_38 << 1;
    iVar1 = FUN_00536620();
    if (iVar1 == 1) {
LAB_00526c23:
      local_38 = local_38 + 1;
    }
    else {
      iVar1 = FUN_00536620();
      if (iVar1 == 2) goto LAB_00526c23;
    }
    local_50 = local_34;
    FUN_00538fe0(&local_50,&local_38);
    local_1c = local_1c + 1;
  } while( true );
}


