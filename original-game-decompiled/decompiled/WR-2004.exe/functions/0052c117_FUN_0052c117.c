
/* ==== FUN_0052c117 @ 0052c117 ==== 
 * signature: undefined FUN_0052c117(void)
 * body: 0052c117-0052c591
 */

void __fastcall FUN_0052c117(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EAX;
  float10 fVar3;
  undefined1 local_38 [4];
  undefined1 local_34 [4];
  undefined1 local_30 [4];
  undefined1 local_2c [4];
  undefined1 local_28 [4];
  undefined1 local_24 [4];
  undefined1 local_20 [4];
  int local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined1 local_10 [4];
  int local_c;
  int local_8;
  
  local_14 = (_ATL_BASE_MODULE70 *)FUN_00535ae0();
  iVar1 = FUN_00536620();
  if (iVar1 == 1) {
    FUN_005340e0();
    FUN_005351c0();
    iVar1 = FUN_00536620();
    FUN_005340e0(iVar1 + 1);
    iVar1 = FUN_00534f20();
    uVar2 = FUN_005170e7(0xbe6,iVar1 + 1);
    FUN_00475330(local_20,uVar2);
    uVar2 = FUN_004a6880();
    uVar2 = FUN_00536800(uVar2);
    FUN_00517146(uVar2);
    FUN_00475e70();
  }
  else {
    uVar2 = FUN_00536800(&DAT_00657ea8);
    FUN_00517146(uVar2);
  }
  iVar1 = FUN_00536620();
  if (iVar1 == 1) {
    ATL::_ATL_BASE_MODULE70::~_ATL_BASE_MODULE70(local_14);
    iVar1 = FUN_00536490(extraout_EAX);
    uVar2 = FUN_005170e7(0xbe7,iVar1 + 1);
    FUN_00475330(local_24,uVar2);
    uVar2 = FUN_004a6880();
    uVar2 = FUN_00536820(uVar2);
    FUN_00517146(uVar2);
    FUN_00475e70();
  }
  else {
    uVar2 = FUN_00536820(&DAT_00657ea9);
    FUN_00517146(uVar2);
  }
  FUN_005367c0();
  uVar2 = FUN_00536620();
  FUN_0051704f(local_28,uVar2);
  uVar2 = FUN_004a6880();
  uVar2 = FUN_00536840(uVar2);
  FUN_00517146(uVar2);
  FUN_00475e70();
  iVar1 = FUN_00533ac0();
  if (iVar1 == 1) {
    iVar1 = FUN_00536620();
    if (iVar1 == 1) {
      uVar2 = FUN_00535c60(0xbfc);
      FUN_00517103(uVar2);
      uVar2 = FUN_00536410(0xbfb);
      FUN_00517103(uVar2);
    }
    else {
      uVar2 = FUN_00535c60(0xbfc);
      FUN_00517103(uVar2);
      uVar2 = FUN_00536410(0x901);
      FUN_00517103(uVar2);
    }
  }
  else {
    uVar2 = FUN_00535c60(0xbbe);
    FUN_00517103(uVar2);
    uVar2 = FUN_00536410(0xbbf);
    FUN_00517103(uVar2);
  }
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_8 = 4;
  iVar1 = FUN_00536fd0();
  if (iVar1 < 5) {
    local_8 = FUN_00536fd0();
  }
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    local_18 = FUN_005367e0(local_c);
    iVar1 = FUN_00535e10();
    local_1c = iVar1 + -1;
    local_10[iVar1 + -1] = 1;
    uVar2 = FUN_00536620();
    uVar2 = FUN_00537f40(uVar2);
    uVar2 = FUN_00516efc(uVar2);
    FUN_00517103(*(undefined4 *)(param_1 + 0x1d4 + local_1c * 4),uVar2);
    iVar1 = FUN_00533ac0();
    if (iVar1 == 1) {
      fVar3 = (float10)FUN_00535440();
      FUN_00516de5(local_2c,(float)fVar3);
      uVar2 = FUN_004a6880();
      FUN_00517146(*(undefined4 *)(param_1 + 0x1e4 + local_1c * 4),uVar2);
      FUN_00475e70();
      fVar3 = (float10)FUN_00535e30();
      FUN_00516de5(local_30,(float)fVar3);
      uVar2 = FUN_004a6880();
      FUN_00517146(*(undefined4 *)(param_1 + 500 + local_1c * 4),uVar2);
      FUN_00475e70();
    }
    else {
      fVar3 = (float10)FUN_00536fb0();
      FUN_00516de5(local_34,(float)fVar3);
      uVar2 = FUN_004a6880();
      FUN_00517146(*(undefined4 *)(param_1 + 0x1e4 + local_1c * 4),uVar2);
      FUN_00475e70();
      fVar3 = (float10)FUN_00535440();
      FUN_00516de5(local_38,(float)fVar3);
      uVar2 = FUN_004a6880();
      FUN_00517146(*(undefined4 *)(param_1 + 500 + local_1c * 4),uVar2);
      FUN_00475e70();
    }
  }
  for (local_c = local_8; local_c < 4; local_c = local_c + 1) {
    local_10[local_c] = 1;
    FUN_00517146(*(undefined4 *)(param_1 + 0x1d4 + local_c * 4),&DAT_00657eaa);
    FUN_00517146(*(undefined4 *)(param_1 + 0x1e4 + local_c * 4),&DAT_00657eab);
    FUN_00517146(*(undefined4 *)(param_1 + 500 + local_c * 4),&DAT_00657eac);
  }
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
  }
  iVar1 = FUN_00536620();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x7c) = 1;
  }
  else {
    iVar1 = FUN_00533ac0();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x7c) = 2;
    }
    else {
      iVar1 = FUN_00533ac0();
      if (iVar1 == 1) {
        *(undefined4 *)(param_1 + 0x7c) = 3;
      }
    }
  }
  return;
}


