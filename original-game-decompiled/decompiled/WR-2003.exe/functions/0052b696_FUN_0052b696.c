
/* ==== FUN_0052b696 @ 0052b696 ==== 
 * signature: undefined FUN_0052b696(void)
 * body: 0052b696-0052ba58
 */

void __fastcall FUN_0052b696(int param_1)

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
  
  local_20 = (_ATL_BASE_MODULE70 *)FUN_0053a930();
  FUN_00538e10();
  FUN_00539f30();
  iVar1 = FUN_0053a400();
  FUN_00538e10(iVar1 + 1);
  iVar1 = FUN_0053a260();
  uVar2 = FUN_0051bd7a(0xbe6,iVar1 + 1);
  FUN_004774b0(local_44,uVar2);
  uVar2 = FUN_004a8f30();
  uVar2 = FUN_0053b560(uVar2);
  FUN_0051bdd9(uVar2);
  FUN_004780a0();
  ATL::_ATL_BASE_MODULE70::~_ATL_BASE_MODULE70(local_20);
  iVar1 = FUN_0053b500(extraout_EAX);
  uVar2 = FUN_0051bd7a(0xbe7,iVar1 + 1);
  FUN_004774b0(local_48,uVar2);
  uVar2 = FUN_004a8f30();
  uVar2 = FUN_0053d1f0(uVar2);
  FUN_0051bdd9(uVar2);
  FUN_004780a0();
  FUN_0053b910();
  uVar2 = FUN_0053a400();
  FUN_0051bce2(local_4c,uVar2);
  uVar2 = FUN_004a8f30();
  uVar2 = FUN_0053d210(uVar2);
  FUN_0051bdd9(uVar2);
  FUN_004780a0();
  local_30[0] = 4;
  local_30[1] = 3;
  local_30[2] = 2;
  local_30[3] = 1;
  FUN_0053e3a0(FUN_0052b1af,0,0);
  local_1c = 0;
  do {
    if (3 < local_1c) {
      for (local_1c = 0; local_1c < 4; local_1c = local_1c + 1) {
        puVar3 = (undefined4 *)FUN_0053d3f0(local_1c);
        local_40 = *puVar3;
        uVar2 = FUN_0053a400();
        uVar2 = FUN_0053d870(uVar2);
        uVar2 = FUN_0051bb8f(uVar2);
        FUN_0051bd96(*(undefined4 *)(param_1 + 0x1fc + local_1c * 4),uVar2);
        uVar2 = FUN_0053b8b0();
        FUN_0051bcc5(local_54,uVar2);
        uVar2 = FUN_004a8f30();
        FUN_0051bdd9(*(undefined4 *)(param_1 + 0x20c + local_1c * 4),uVar2);
        FUN_004780a0();
        uVar2 = FUN_0053b8d0();
        FUN_0051bcc5(local_58,uVar2);
        uVar2 = FUN_004a8f30();
        FUN_0051bdd9(*(undefined4 *)(param_1 + 0x21c + local_1c * 4),uVar2);
        FUN_004780a0();
        uVar2 = FUN_0053b6d0();
        FUN_0051bcc5(local_5c,uVar2);
        uVar2 = FUN_004a8f30();
        FUN_0051bdd9(*(undefined4 *)(param_1 + 0x22c + local_1c * 4),uVar2);
        FUN_004780a0();
        FUN_00539c10(local_1c + 1);
      }
      iVar1 = FUN_0053b500();
      ATL::_ATL_BASE_MODULE70::~_ATL_BASE_MODULE70(local_20);
      if (iVar1 == extraout_EAX_00 + -1) {
        *(undefined4 *)(param_1 + 0x7c) = 2;
        uVar2 = FUN_0053b500();
        FUN_00539df0(uVar2);
      }
      else {
        *(undefined4 *)(param_1 + 0x7c) = 1;
        uVar2 = FUN_0053b500();
        FUN_00539df0(uVar2);
        iVar1 = FUN_0053b500();
        FUN_0053c790(iVar1 + 1);
      }
      FUN_0053b950();
      return;
    }
    local_34 = FUN_0053b930(local_1c);
    iVar1 = FUN_00538c00();
    if (iVar1 == 0) {
      local_3c = FUN_0053b520();
      local_3c = local_3c + -1;
      uVar2 = FUN_0053b6d0();
      FUN_00539bb0(uVar2);
      FUN_00539bd0(local_30[local_3c]);
      iVar1 = FUN_0053b6d0();
      FUN_00539bf0(iVar1 + local_30[local_3c]);
    }
    else {
      uVar2 = FUN_0053b6d0();
      FUN_00539bb0(uVar2);
      FUN_00539bd0(0);
      uVar2 = FUN_0053b6d0();
      FUN_00539bf0(uVar2);
    }
    local_38 = FUN_0053b6d0();
    local_38 = local_38 << 1;
    iVar1 = FUN_0053a400();
    if (iVar1 == 1) {
LAB_0052b8a0:
      local_38 = local_38 + 1;
    }
    else {
      iVar1 = FUN_0053a400();
      if (iVar1 == 2) goto LAB_0052b8a0;
    }
    local_50 = local_34;
    FUN_0053e3e0(&local_50,&local_38);
    local_1c = local_1c + 1;
  } while( true );
}


