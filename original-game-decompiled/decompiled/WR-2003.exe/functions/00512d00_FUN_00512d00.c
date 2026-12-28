
/* ==== FUN_00512d00 @ 00512d00 ==== 
 * signature: undefined FUN_00512d00(void)
 * body: 00512d00-00512eda
 */

void __fastcall FUN_00512d00(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 extraout_ECX;
  undefined4 **ppuVar8;
  undefined1 *puVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  char *pcVar12;
  int local_14;
  undefined4 *local_c;
  undefined1 local_8 [4];
  undefined1 local_4 [4];
  
  if (*(char *)(param_1 + 0x54) == '\0') {
    FUN_00477f50(&DAT_0063953c);
    FUN_00477f50(s_bonus_ini_0064a578);
    puVar11 = local_8;
    ppuVar8 = &local_c;
    puVar9 = local_4;
    thunk_FUN_004825b0(puVar9,ppuVar8,puVar11);
    FUN_00482570(puVar9,ppuVar8,puVar11);
    FUN_004780a0();
    FUN_004780a0();
    thunk_FUN_004825b0();
    if (DAT_006645ec == 0) {
      iVar4 = FUN_00423d90(0x20);
      if (iVar4 == 0) {
        DAT_006645ec = 0;
      }
      else {
        DAT_006645ec = FUN_004784c0();
      }
    }
    FUN_00478970(local_4);
    FUN_00479ef0(s_BonusSoundFiles_0064a568);
    FUN_00477f20();
    FUN_00477f20();
    iVar4 = 0;
    do {
      switch(iVar4) {
      case 0:
        pcVar12 = s_RepairSoundSmall_0064a554;
        break;
      case 1:
        pcVar12 = s_RepairSoundBig_0064a544;
        break;
      case 2:
        pcVar12 = s_MoneySoundSmall_0064a534;
        break;
      case 3:
        pcVar12 = s_MoneySoundNormal_0064a520;
        break;
      case 4:
        pcVar12 = s_MoneySoundBig_0064a510;
        break;
      case 5:
        pcVar12 = s_NitroSoundSmall_0064a500;
        break;
      case 6:
        pcVar12 = s_NitroSoundBig_0064a4f0;
        break;
      default:
        goto switchD_00512dbc_default;
      }
      FUN_00478130(pcVar12);
switchD_00512dbc_default:
      uVar5 = FUN_0047abb0(local_8,local_14 + 6,&DAT_0063f704);
      FUN_004780e0(uVar5);
      FUN_004780a0();
      uVar5 = extraout_ECX;
      FUN_004b23a0(0);
      uVar10 = 0;
      uVar6 = FUN_004a8f30(0,uVar5);
      ppuVar8 = &local_c;
      FUN_0040f4b0(ppuVar8,uVar6);
      piVar7 = (int *)FUN_004b00e0(ppuVar8,uVar6,uVar10,uVar5);
      if (*piVar7 != 0) {
        piVar1 = (int *)(*piVar7 + 4);
        *piVar1 = *piVar1 + 1;
      }
      puVar2 = *(undefined4 **)(param_1 + 0x38 + iVar4 * 4);
      if (((puVar2 != (undefined4 *)0x0) &&
          (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) &&
         (puVar2[1] = 0xffffffff, puVar2 != (undefined4 *)0x0)) {
        (**(code **)*puVar2)(1);
      }
      *(int *)(param_1 + 0x38 + iVar4 * 4) = *piVar7;
      if (local_c != (undefined4 *)0x0) {
        iVar3 = local_c[1];
        local_c[1] = iVar3 + -1;
        if ((iVar3 + -1 == 0) && (local_c[1] = -1, local_c != (undefined4 *)0x0)) {
          (**(code **)*local_c)(1);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 7);
    *(undefined1 *)(param_1 + 0x54) = 1;
    FUN_004780a0();
    FUN_004780a0();
    FUN_004780a0();
  }
  return;
}


