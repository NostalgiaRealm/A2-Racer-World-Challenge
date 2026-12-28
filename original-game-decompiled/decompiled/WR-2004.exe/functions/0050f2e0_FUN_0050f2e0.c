
/* ==== FUN_0050f2e0 @ 0050f2e0 ==== 
 * signature: undefined FUN_0050f2e0(void)
 * body: 0050f2e0-0050f4b4
 */

void __fastcall FUN_0050f2e0(int param_1)

{
  undefined4 uVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00477bd0(s_BonusFiles_0063c294);
  switch(*(undefined4 *)(param_1 + 0xac)) {
  case 1:
    uVar1 = FUN_00478850(&stack0x00000004,s_RepairSmall_0063c08c,s_RepairSmall_nif_0063c284);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475f00(s_Repairsmall_0063c278);
    return;
  case 2:
    uVar1 = FUN_00478850(local_18,s_RepairBig_0063c080,s_RepairBig_nif_0063c268);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475f00(s_Repairbig_0063c25c);
    return;
  case 4:
    uVar1 = FUN_00478850(local_14,s_MoneySmall_0063c074,s_MoneySmall_nif_0063c24c);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475f00(s_moneysmall_0063c240);
    return;
  case 8:
    uVar1 = FUN_00478850(local_10,s_MoneyNormal_0063c068,s_MoneyNormal_nif_0063c230);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475f00(s_moneynormal_0063c224);
    return;
  case 0x10:
    uVar1 = FUN_00478850(local_c,s_MoneyBig_0063c05c,s_MoneyBig_nif_0063c214);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475f00(s_moneybig_0063c208);
    return;
  case 0x20:
    uVar1 = FUN_00478850(local_8,s_NitroSmall_0063c050,s_NitroSmall_nif_0063c1f8);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475f00(s_nitrosmall_0063c1ec);
    return;
  case 0x40:
    uVar1 = FUN_00478850(local_4,s_NitroBig_0063c044,s_NitroBig_nif_0063c1dc);
    FUN_00475eb0(uVar1);
    FUN_00475e70();
    FUN_00475f00(s_nitrobig_0063c1d0);
  }
  return;
}


