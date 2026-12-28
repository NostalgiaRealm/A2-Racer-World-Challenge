
/* ==== FUN_004d7da0 @ 004d7da0 ==== 
 * signature: undefined FUN_004d7da0(void)
 * body: 004d7da0-004d7f5c
 */

void __thiscall FUN_004d7da0(int param_1,int param_2)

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
  
  if (DAT_00644aa8 == -1) {
    uVar10 = 0;
    pcVar7 = s_EffectHullType_00645ebc;
    pcVar6 = s_General_0063a020;
    FUN_004825b0(s_General_0063a020,s_EffectHullType_00645ebc,0);
    FUN_00481f60();
    FUN_00479ef0(pcVar6);
    DAT_00644aa8 = FUN_0047b190(pcVar7,uVar10);
    if ((DAT_00644aa8 < 0) || (1 < DAT_00644aa8)) {
      DAT_00644aa8 = 0;
    }
  }
  if (DAT_00644aa8 == 1) {
    if (param_2 == 0) {
      FUN_0041bb00(0);
    }
    else {
      uVar10 = FUN_0047be10(local_4);
      FUN_0050fda0(uVar10);
      FUN_0041beb0();
      FUN_0041bb00(param_2);
      if (param_2 != 0) {
        FUN_00401e50();
      }
    }
    iVar2 = FUN_00423d90(0x1a4);
    if (iVar2 == 0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_005a0850();
    }
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_004019a0();
    }
    *(int *)(param_1 + 0x20) = iVar2;
    *(undefined1 *)(iVar2 + 0xe4) = 0;
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x16c) = 2;
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x170) = 2;
    FUN_005a0b40();
    *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x164) = 1;
    pcVar8 = s_e_bonus_repair_tga_00645ea8;
    pcVar7 = s_EffectHullBitmap_00645e94;
    puVar4 = local_8;
    pcVar6 = s_General_0063a020;
    FUN_004825b0(s_General_0063a020,puVar4,s_EffectHullBitmap_00645e94,s_e_bonus_repair_tga_00645ea8
                );
    FUN_00481f60();
    FUN_00479ef0(pcVar6);
    FUN_0047abb0(puVar4,pcVar7,pcVar8);
    FUN_00477f50(s_bitmaps_006404d8);
    puVar9 = &param_2;
    puVar4 = local_8;
    puVar5 = local_c;
    FUN_004825b0(puVar5,puVar4,puVar9);
    FUN_00482570(puVar5,puVar4,puVar9);
    FUN_004780a0();
    iVar2 = FUN_0048a460(local_c);
    piVar3 = (int *)(*(int *)(param_1 + 0x20) + 0x160);
    if (iVar2 != 0) {
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
    }
    puVar9 = (undefined4 *)*piVar3;
    if (puVar9 != (undefined4 *)0x0) {
      piVar1 = puVar9 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (puVar9 != (undefined4 *)0x0)) {
        (**(code **)*puVar9)(1);
      }
    }
    *piVar3 = iVar2;
    FUN_004780a0();
    FUN_004780a0();
  }
  return;
}


