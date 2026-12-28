
/* ==== FUN_00530d9c @ 00530d9c ==== 
 * signature: undefined FUN_00530d9c(void)
 * body: 00530d9c-00531216
 */

void __fastcall FUN_00530d9c(int param_1)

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
  
  local_14 = (_ATL_BASE_MODULE70 *)FUN_0053a930();
  iVar1 = FUN_0053a400();
  if (iVar1 == 1) {
    FUN_00538e10();
    FUN_00539f30();
    iVar1 = FUN_0053a400();
    FUN_00538e10(iVar1 + 1);
    iVar1 = FUN_0053a260();
    uVar2 = FUN_0051bd7a(0xbe6,iVar1 + 1);
    FUN_004774b0(local_20,uVar2);
    uVar2 = FUN_004a8f30();
    uVar2 = FUN_0053b560(uVar2);
    FUN_0051bdd9(uVar2);
    FUN_004780a0();
  }
  else {
    uVar2 = FUN_0053b560(&DAT_006664c4);
    FUN_0051bdd9(uVar2);
  }
  iVar1 = FUN_0053a400();
  if (iVar1 == 1) {
    ATL::_ATL_BASE_MODULE70::~_ATL_BASE_MODULE70(local_14);
    iVar1 = FUN_0053b500(extraout_EAX);
    uVar2 = FUN_0051bd7a(0xbe7,iVar1 + 1);
    FUN_004774b0(local_24,uVar2);
    uVar2 = FUN_004a8f30();
    uVar2 = FUN_0053d1f0(uVar2);
    FUN_0051bdd9(uVar2);
    FUN_004780a0();
  }
  else {
    uVar2 = FUN_0053d1f0(&DAT_006664c8);
    FUN_0051bdd9(uVar2);
  }
  FUN_0053b910();
  uVar2 = FUN_0053a400();
  FUN_0051bce2(local_28,uVar2);
  uVar2 = FUN_004a8f30();
  uVar2 = FUN_0053d210(uVar2);
  FUN_0051bdd9(uVar2);
  FUN_004780a0();
  iVar1 = FUN_00538740();
  if (iVar1 == 1) {
    iVar1 = FUN_0053a400();
    if (iVar1 == 1) {
      uVar2 = FUN_0053aca0(0xbfc);
      FUN_0051bd96(uVar2);
      uVar2 = FUN_0053acc0(0xbfb);
      FUN_0051bd96(uVar2);
    }
    else {
      uVar2 = FUN_0053aca0(0xbfc);
      FUN_0051bd96(uVar2);
      uVar2 = FUN_0053acc0(0x901);
      FUN_0051bd96(uVar2);
    }
  }
  else {
    uVar2 = FUN_0053aca0(0xbbe);
    FUN_0051bd96(uVar2);
    uVar2 = FUN_0053acc0(0xbbf);
    FUN_0051bd96(uVar2);
  }
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  local_10[3] = 0;
  local_8 = 4;
  iVar1 = FUN_0053c200();
  if (iVar1 < 5) {
    local_8 = FUN_0053c200();
  }
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    local_18 = FUN_0053b930(local_c);
    iVar1 = FUN_0053b520();
    local_1c = iVar1 + -1;
    local_10[iVar1 + -1] = 1;
    uVar2 = FUN_0053a400();
    uVar2 = FUN_0053d870(uVar2);
    uVar2 = FUN_0051bb8f(uVar2);
    FUN_0051bd96(*(undefined4 *)(param_1 + 0x1d4 + local_1c * 4),uVar2);
    iVar1 = FUN_00538740();
    if (iVar1 == 1) {
      fVar3 = (float10)FUN_0053a240();
      FUN_0051ba78(local_2c,(float)fVar3);
      uVar2 = FUN_004a8f30();
      FUN_0051bdd9(*(undefined4 *)(param_1 + 0x1e4 + local_1c * 4),uVar2);
      FUN_004780a0();
      fVar3 = (float10)FUN_0053ace0();
      FUN_0051ba78(local_30,(float)fVar3);
      uVar2 = FUN_004a8f30();
      FUN_0051bdd9(*(undefined4 *)(param_1 + 500 + local_1c * 4),uVar2);
      FUN_004780a0();
    }
    else {
      fVar3 = (float10)FUN_0053c1e0();
      FUN_0051ba78(local_34,(float)fVar3);
      uVar2 = FUN_004a8f30();
      FUN_0051bdd9(*(undefined4 *)(param_1 + 0x1e4 + local_1c * 4),uVar2);
      FUN_004780a0();
      fVar3 = (float10)FUN_0053a240();
      FUN_0051ba78(local_38,(float)fVar3);
      uVar2 = FUN_004a8f30();
      FUN_0051bdd9(*(undefined4 *)(param_1 + 500 + local_1c * 4),uVar2);
      FUN_004780a0();
    }
  }
  for (local_c = local_8; local_c < 4; local_c = local_c + 1) {
    local_10[local_c] = 1;
    FUN_0051bdd9(*(undefined4 *)(param_1 + 0x1d4 + local_c * 4),&DAT_006664cc);
    FUN_0051bdd9(*(undefined4 *)(param_1 + 0x1e4 + local_c * 4),&DAT_006664d0);
    FUN_0051bdd9(*(undefined4 *)(param_1 + 500 + local_c * 4),&DAT_006664d4);
  }
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
  }
  iVar1 = FUN_0053a400();
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0x7c) = 1;
  }
  else {
    iVar1 = FUN_00538740();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x7c) = 2;
    }
    else {
      iVar1 = FUN_00538740();
      if (iVar1 == 1) {
        *(undefined4 *)(param_1 + 0x7c) = 3;
      }
    }
  }
  return;
}


