
/* ==== FUN_004d3e40 @ 004d3e40 ==== 
 * signature: undefined FUN_004d3e40(void)
 * body: 004d3e40-004d3ff8
 */

void __thiscall FUN_004d3e40(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (DAT_00636700 == -1) {
    uVar10 = 0;
    pcVar7 = s_EffectHullType_00637aa0;
    pcVar6 = s_General_0062bfa8;
    FUN_00480530(s_General_0062bfa8,s_EffectHullType_00637aa0,0);
    FUN_0047ff00();
    FUN_00477bd0(pcVar6);
    DAT_00636700 = FUN_00478e30(pcVar7,uVar10);
    if ((DAT_00636700 < 0) || (1 < DAT_00636700)) {
      DAT_00636700 = 0;
    }
  }
  if (DAT_00636700 == 1) {
    if (param_2 == 0) {
      FUN_0041b330(0);
    }
    else {
      uVar10 = FUN_00479ca0(local_4);
      FUN_004bf620(uVar10);
      FUN_0053eb80();
      FUN_0041b330(param_2);
      if (param_2 != 0) {
        FUN_00401e10();
      }
    }
    iVar2 = thunk_FUN_00479a60(0x1a4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005997d0();
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_00401960();
    }
    *(int *)(param_1 + 0x20) = iVar2;
    *(undefined1 *)(iVar2 + 0xe4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x16c) = 2;
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x170) = 2;
    FUN_00599ac0();
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x164) = 1;
    pcVar8 = s_e_bonus_repair_tga_00637a8c;
    pcVar7 = s_EffectHullBitmap_00637a78;
    puVar4 = local_8;
    pcVar6 = s_General_0062bfa8;
    FUN_00480530(s_General_0062bfa8,puVar4,s_EffectHullBitmap_00637a78,s_e_bonus_repair_tga_00637a8c
                );
    FUN_0047ff00();
    FUN_00477bd0(pcVar6);
    FUN_00478850(puVar4,pcVar7,pcVar8);
    FUN_00475d20(s_bitmaps_006321d8);
    puVar9 = &param_2;
    puVar4 = local_8;
    puVar5 = local_c;
    FUN_00480530(puVar5,puVar4,puVar9);
    FUN_004804f0(puVar5,puVar4,puVar9);
    FUN_00475e70();
    iVar2 = FUN_004883f0(local_c);
    piVar3 = (int *)(*(int *)(param_1 + 0x20) + 0x160);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    puVar9 = (undefined4 *)*piVar3;
    if (puVar9 != (undefined4 *)0x0) {
      piVar1 = puVar9 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        (**(code **)*puVar9)(1);
      }
    }
    *piVar3 = iVar2;
    FUN_00475e70();
    FUN_00475e70();
  }
  return;
}


