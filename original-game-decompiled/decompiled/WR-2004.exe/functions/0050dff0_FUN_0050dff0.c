
/* ==== FUN_0050dff0 @ 0050dff0 ==== 
 * signature: undefined FUN_0050dff0(void)
 * body: 0050dff0-0050e1c2
 */

void __fastcall FUN_0050dff0(int param_1)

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
    FUN_00475d20(&DAT_0062b508);
    FUN_00475d20(s_bonus_ini_0063c038);
    puVar11 = local_8;
    ppuVar8 = &local_c;
    puVar9 = local_4;
    thunk_FUN_00480530(puVar9,ppuVar8,puVar11);
    FUN_004804f0(puVar9,ppuVar8,puVar11);
    FUN_00475e70();
    FUN_00475e70();
    thunk_FUN_00480530();
    if (DAT_006560b8 == 0) {
      iVar4 = thunk_FUN_00479a60(0x20);
      if (iVar4 == 0) {
        DAT_006560b8 = 0;
      }
      else {
        DAT_006560b8 = FUN_00476280();
      }
    }
    FUN_004766f0(local_4);
    FUN_00477bd0(s_BonusSoundFiles_0063c028);
    FUN_00475cf0();
    FUN_00475cf0();
    iVar4 = 0;
    do {
      switch(iVar4) {
      case 0:
        pcVar12 = s_RepairSoundSmall_0063c014;
        break;
      case 1:
        pcVar12 = s_RepairSoundBig_0063c004;
        break;
      case 2:
        pcVar12 = s_MoneySoundSmall_0063bff4;
        break;
      case 3:
        pcVar12 = s_MoneySoundNormal_0063bfe0;
        break;
      case 4:
        pcVar12 = s_MoneySoundBig_0063bfd0;
        break;
      case 5:
        pcVar12 = s_NitroSoundSmall_0063bfc0;
        break;
      case 6:
        pcVar12 = s_NitroSoundBig_0063bfb0;
        break;
      default:
        goto switchD_0050e0ac_default;
      }
      FUN_00475f00(pcVar12);
switchD_0050e0ac_default:
      uVar5 = FUN_00478850(local_8,local_14 + 6,&DAT_00631468);
      FUN_00475eb0(uVar5);
      FUN_00475e70();
      uVar5 = extraout_ECX;
      FUN_004af780(0);
      uVar10 = 0;
      uVar6 = FUN_004a6880(0,uVar5);
      ppuVar8 = &local_c;
      FUN_0040f290(ppuVar8,uVar6);
      piVar7 = (int *)FUN_004ad5a0(ppuVar8,uVar6,uVar10,uVar5);
      if (*piVar7 != 0) {
        piVar1 = (int *)(*piVar7 + 4);
        *piVar1 = *piVar1 + 1;
      }
      puVar2 = *(undefined4 **)(param_1 + 0x38 + iVar4 * 4);
      if ((puVar2 != (undefined4 *)0x0) &&
         (iVar3 = puVar2[1], puVar2[1] = iVar3 + -1, iVar3 + -1 == 0)) {
        puVar2[1] = 0xffffffff;
        (**(code **)*puVar2)(1);
      }
      *(int *)(param_1 + 0x38 + iVar4 * 4) = *piVar7;
      if (local_c != (undefined4 *)0x0) {
        iVar3 = local_c[1];
        local_c[1] = iVar3 + -1;
        if (iVar3 + -1 == 0) {
          local_c[1] = -1;
          (**(code **)*local_c)(1);
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < 7);
    *(undefined1 *)(param_1 + 0x54) = 1;
    FUN_00475e70();
    FUN_00475e70();
    FUN_00475e70();
  }
  return;
}


