
/* ==== FUN_00514030 @ 00514030 ==== 
 * signature: undefined FUN_00514030(void)
 * body: 00514030-00514204
 */

void __fastcall FUN_00514030(int param_1)

{
  undefined4 uVar1;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  undefined1 local_10 [4];
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  FUN_00479ef0(s_BonusFiles_0064a7d8);
  switch(*(undefined4 *)(param_1 + 0xac)) {
  case 1:
    uVar1 = FUN_0047abb0(&stack0x00000004,s_RepairSmall_0064a5cc,s_RepairSmall_nif_0064a7c8);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_00478130(s_Repairsmall_0064a7bc);
    return;
  case 2:
    uVar1 = FUN_0047abb0(local_18,s_RepairBig_0064a5c0,s_RepairBig_nif_0064a7ac);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_00478130(s_Repairbig_0064a7a0);
    return;
  case 4:
    uVar1 = FUN_0047abb0(local_14,s_MoneySmall_0064a5b4,s_MoneySmall_nif_0064a790);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_00478130(s_moneysmall_0064a784);
    return;
  case 8:
    uVar1 = FUN_0047abb0(local_10,s_MoneyNormal_0064a5a8,s_MoneyNormal_nif_0064a774);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_00478130(s_moneynormal_0064a768);
    return;
  case 0x10:
    uVar1 = FUN_0047abb0(local_c,s_MoneyBig_0064a59c,s_MoneyBig_nif_0064a758);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_00478130(s_moneybig_0064a74c);
    return;
  case 0x20:
    uVar1 = FUN_0047abb0(local_8,s_NitroSmall_0064a590,s_NitroSmall_nif_0064a73c);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_00478130(s_nitrosmall_0064a730);
    return;
  case 0x40:
    uVar1 = FUN_0047abb0(local_4,s_NitroBig_0064a584,s_NitroBig_nif_0064a720);
    FUN_004780e0(uVar1);
    FUN_004780a0();
    FUN_00478130(s_nitrobig_0064a714);
  }
  return;
}


